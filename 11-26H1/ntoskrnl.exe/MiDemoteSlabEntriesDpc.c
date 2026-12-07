/*
 * XREFs of MiDemoteSlabEntriesDpc
 * Callers:
 *     <none>
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeCanUseHaltOnAddress
 *     KeShouldYieldProcessor
 *     KeWakeAddressAll
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiHaltOnAddress
 *     MiCheckMdlSlabFragmentation
 *     MiDemoteSlabEntry
 *     MiEnumerateSlabAllocatorsEx
 *     MiGatherSlabDemoteCandidates
 *     MiPageToNode
 */

__int64 __fastcall MiDemoteSlabEntriesDpc(__int64 a1, __int64 *a2, volatile signed __int32 *a3, unsigned __int64 a4)
{
  volatile signed __int32 *v5; // r12
  signed __int32 v7; // eax
  unsigned int v8; // edi
  volatile signed __int32 v9; // eax
  unsigned int v10; // r14d
  char v11; // r15
  _DWORD *v12; // rsi
  __int64 result; // rax
  unsigned int v14; // edi
  unsigned int v15; // r14d
  char v16; // r15
  signed __int32 v17; // edx
  volatile signed __int32 v18; // ecx
  int v19; // esi
  signed __int32 v20; // edx
  volatile signed __int32 v21; // ecx
  int v22; // esi
  _DWORD *v23; // r14
  __int64 v24; // r13
  ULONG_PTR v25; // rcx
  int v26; // eax
  __int64 v27; // rdx
  __int64 *v28; // rax
  __int64 *i; // rdi
  __int64 v30; // r12
  __int64 v31; // rax
  unsigned __int64 v32; // rcx
  __int64 v33; // rax
  unsigned int v34; // eax
  __int128 v35; // [rsp+30h] [rbp-40h] BYREF
  __int128 v36; // [rsp+40h] [rbp-30h]
  __int128 v37; // [rsp+50h] [rbp-20h]
  __int64 v38; // [rsp+60h] [rbp-10h]
  unsigned __int64 v39; // [rsp+B8h] [rbp+48h] BYREF
  volatile signed __int32 *v40; // [rsp+C0h] [rbp+50h]
  __int64 *v41; // [rsp+C8h] [rbp+58h]

  v40 = a3;
  v38 = 0LL;
  v5 = a3;
  v35 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  v7 = _InterlockedDecrement((volatile signed __int32 *)a4);
  v8 = ~v7 & 0x80000000;
  if ( (v7 & 0x3FFFFFFF) == 0 )
  {
    v23 = (_DWORD *)(a4 + 4);
    if ( (_InterlockedExchange((volatile __int32 *)a4, *(_DWORD *)(a4 + 4) | v8) & 0x40000000) != 0 )
    {
      KeWakeAddressAll(a4);
    }
    v24 = *a2;
    v39 = 0LL;
    while ( 1 )
    {
      v25 = a2[12];
      v26 = 0;
      v38 = 0LL;
      v35 = 0LL;
      v36 = 0LL;
      v37 = 0LL;
      if ( v25 == -1LL )
      {
        v27 = a2[11];
        if ( v27 )
        {
          LOBYTE(v26) = *(_DWORD *)(v27 + 128) <= 4u;
          LODWORD(v38) = v26;
          MiGatherSlabDemoteCandidates(v24, v27, (unsigned __int64)&v35);
        }
        else
        {
          MiEnumerateSlabAllocatorsEx(v24, (__int64)MiGatherSlabDemoteCandidates, (__int64)&v35, 0xFFFFFFFF, 9u);
          if ( *((_QWORD *)&v37 + 1) < 0x420uLL )
          {
            LODWORD(v38) = 1;
            MiEnumerateSlabAllocatorsEx(v24, (__int64)MiGatherSlabDemoteCandidates, (__int64)&v35, 0xFFFFFFFF, 9u);
          }
        }
      }
      else
      {
        *((_QWORD *)&v37 + 1) = v25;
        v34 = MiPageToNode(v25);
        MiEnumerateSlabAllocatorsEx(v24, (__int64)MiFindSlabEntryForDemoteByPage, (__int64)&v35, v34, 9u);
        v12 = v23;
        if ( !(_QWORD)v35 || (*(_DWORD *)(v35 + 92) & 3) != 0 )
        {
LABEL_54:
          v5 = v40;
          goto LABEL_8;
        }
      }
      v12 = v23;
      if ( !(_QWORD)v37 )
      {
        goto LABEL_54;
      }
      v28 = (__int64 *)&v35 + v37;
      v41 = v28;
      for ( i = (__int64 *)&v35; i < v28; ++i )
      {
        v30 = *(_QWORD *)(*i + 56);
        v31 = MiDemoteSlabEntry(v24, v30, *i);
        ++a2[10];
        v12 = v23;
        ++a2[*(int *)(v30 + 128) + 1];
        if ( a2[12] != -1 )
        {
          goto LABEL_54;
        }
        v32 = v31 + v39;
        v33 = a2[11];
        v39 = v32;
        if ( v33 && *(_DWORD *)(v33 + 128) == 7 )
        {
          if ( !(unsigned int)MiCheckMdlSlabFragmentation(v30, 1) )
          {
            goto LABEL_54;
          }
        }
        else if ( v32 >= 0x420 )
        {
          goto LABEL_54;
        }
        if ( (unsigned __int64)a2[10] >= 0x40 )
        {
          v12 = v23;
          if ( KeShouldYieldProcessor() )
          {
            goto LABEL_54;
          }
        }
        v28 = v41;
      }
    }
  }
  v9 = *(_DWORD *)a4;
  v10 = 0;
  v11 = 0;
  while ( (v9 & 0x80000000) != v8 )
  {
    if ( (++v10 & HvlLongSpinCountMask) == 0
      && (HvlEnlightenments & 0x40) != 0
      && KiCheckVpBackingLongSpinWaitHypercall() )
    {
      ++v11;
      if ( KeCanUseHaltOnAddress() && (KiVelocityFlags & 0x20000) != 0 && (v11 & 7) == 0 )
      {
        v17 = *(_DWORD *)a4;
        if ( (*(_DWORD *)a4 & 0x80000000) != v8 )
        {
          v18 = *(_DWORD *)a4;
          do
          {
            v19 = v17 | 0x40000000;
            v17 = _InterlockedCompareExchange((volatile signed __int32 *)a4, v17 | 0x40000000, v17);
            if ( v17 == v18 )
            {
              do
              {
                LODWORD(v39) = v19;
                KiHaltOnAddress(a4, &v39, 4LL);
                v17 = *(_DWORD *)a4;
              }
              while ( *(_DWORD *)a4 == v19 );
            }
            v18 = v17;
          }
          while ( (v17 & 0x80000000) != v8 );
        }
      }
      else
      {
        HvlNotifyLongSpinWait(v10);
      }
    }
    else
    {
      _mm_pause();
    }
    v9 = *(_DWORD *)a4;
  }
  v12 = (_DWORD *)(a4 + 4);
LABEL_8:
  result = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)a4);
  v14 = ~(_DWORD)result & 0x80000000;
  if ( (result & 0x3FFFFFFF) != 0 )
  {
    v15 = 0;
    v16 = 0;
    while ( 1 )
    {
      result = *(_DWORD *)a4 & 0x80000000;
      if ( (_DWORD)result == v14 )
      {
        break;
      }
      if ( (++v15 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        ++v16;
        if ( KeCanUseHaltOnAddress() && (KiVelocityFlags & 0x20000) != 0 && (v16 & 7) == 0 )
        {
          v20 = *(_DWORD *)a4;
          if ( (*(_DWORD *)a4 & 0x80000000) != v14 )
          {
            v21 = *(_DWORD *)a4;
            do
            {
              v22 = v20 | 0x40000000;
              v20 = _InterlockedCompareExchange((volatile signed __int32 *)a4, v20 | 0x40000000, v20);
              if ( v20 == v21 )
              {
                do
                {
                  LODWORD(v39) = v22;
                  KiHaltOnAddress(a4, &v39, 4LL);
                  v20 = *(_DWORD *)a4;
                }
                while ( *(_DWORD *)a4 == v22 );
              }
              v21 = v20;
            }
            while ( (v20 & 0x80000000) != v14 );
          }
        }
        else
        {
          HvlNotifyLongSpinWait(v15);
        }
      }
      else
      {
        _mm_pause();
      }
    }
  }
  else if ( (_InterlockedExchange((volatile __int32 *)a4, *v12 | v14) & 0x40000000) != 0 )
  {
    result = KeWakeAddressAll(a4);
  }
  _InterlockedDecrement(v5);
  return result;
}
