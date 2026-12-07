/*
 * XREFs of MiSpecialPurposeMemoryCacheUpdateDpc
 * Callers:
 *     <none>
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeCanUseHaltOnAddress
 *     KeWakeAddressAll
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiHaltOnAddress
 */

__int64 __fastcall MiSpecialPurposeMemoryCacheUpdateDpc(
        __int64 a1,
        __int64 *a2,
        volatile signed __int32 *a3,
        unsigned __int64 a4)
{
  __int64 v4; // rbp
  signed __int32 v8; // eax
  unsigned int v9; // edi
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rdx
  _QWORD *v14; // rcx
  volatile signed __int32 v15; // eax
  unsigned int v16; // ebp
  char v17; // r14
  signed __int32 v18; // edx
  volatile signed __int32 v19; // ecx
  int v20; // esi
  __int64 result; // rax
  unsigned int v22; // edi
  unsigned int v23; // ebp
  char v24; // r14
  signed __int32 v25; // edx
  volatile signed __int32 v26; // ecx
  int v27; // esi
  __int64 v28; // [rsp+58h] [rbp+10h] BYREF

  v4 = *a2;
  v8 = _InterlockedDecrement((volatile signed __int32 *)a4);
  v9 = ~v8 & 0x80000000;
  if ( (v8 & 0x3FFFFFFF) != 0 )
  {
    v15 = *(_DWORD *)a4;
    v16 = 0;
    v17 = 0;
    while ( (v15 & 0x80000000) != v9 )
    {
      if ( (++v16 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        ++v17;
        if ( KeCanUseHaltOnAddress() && (KiVelocityFlags & 0x20000) != 0 && (v17 & 7) == 0 )
        {
          v18 = *(_DWORD *)a4;
          if ( (*(_DWORD *)a4 & 0x80000000) != v9 )
          {
            v19 = *(_DWORD *)a4;
            do
            {
              v20 = v18 | 0x40000000;
              v18 = _InterlockedCompareExchange((volatile signed __int32 *)a4, v18 | 0x40000000, v18);
              if ( v18 == v19 )
              {
                do
                {
                  LODWORD(v28) = v20;
                  KiHaltOnAddress(a4, &v28, 4LL);
                  v18 = *(_DWORD *)a4;
                }
                while ( *(_DWORD *)a4 == v20 );
              }
              v19 = v18;
            }
            while ( (v18 & 0x80000000) != v9 );
          }
        }
        else
        {
          HvlNotifyLongSpinWait(v16);
        }
      }
      else
      {
        _mm_pause();
      }
      v15 = *(_DWORD *)a4;
    }
  }
  else
  {
    if ( (_InterlockedExchange((volatile __int32 *)a4, *(_DWORD *)(a4 + 4) | v9) & 0x40000000) != 0 )
    {
      KeWakeAddressAll(a4);
    }
    if ( *((_DWORD *)a2 + 4) )
    {
      v10 = a2[1] + 21416;
      v11 = *(_QWORD *)v10;
      if ( *(_QWORD *)(*(_QWORD *)v10 + 8LL) == v10 )
      {
        *(_QWORD *)(v4 + 80) = v10;
        *(_QWORD *)(v4 + 72) = v11;
        *(_QWORD *)(v11 + 8) = v4 + 72;
        *(_QWORD *)v10 = v4 + 72;
        goto LABEL_28;
      }
LABEL_10:
      __fastfail(3u);
    }
    v12 = *a2 + 72;
    v13 = *(_QWORD *)v12;
    if ( *(_QWORD *)(*(_QWORD *)v12 + 8LL) != v12 )
    {
      goto LABEL_10;
    }
    v14 = *(_QWORD **)(*a2 + 80);
    if ( *v14 != v12 )
    {
      goto LABEL_10;
    }
    *v14 = v13;
    *(_QWORD *)(v13 + 8) = v14;
    *(_QWORD *)(*a2 + 72) = 0LL;
  }
LABEL_28:
  result = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)a4);
  v22 = ~(_DWORD)result & 0x80000000;
  if ( (result & 0x3FFFFFFF) != 0 )
  {
    v23 = 0;
    v24 = 0;
    while ( 1 )
    {
      result = *(_DWORD *)a4 & 0x80000000;
      if ( (_DWORD)result == v22 )
      {
        break;
      }
      if ( (++v23 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        ++v24;
        if ( KeCanUseHaltOnAddress() && (KiVelocityFlags & 0x20000) != 0 && (v24 & 7) == 0 )
        {
          v25 = *(_DWORD *)a4;
          if ( (*(_DWORD *)a4 & 0x80000000) != v22 )
          {
            v26 = *(_DWORD *)a4;
            do
            {
              v27 = v25 | 0x40000000;
              v25 = _InterlockedCompareExchange((volatile signed __int32 *)a4, v25 | 0x40000000, v25);
              if ( v25 == v26 )
              {
                do
                {
                  LODWORD(v28) = v27;
                  KiHaltOnAddress(a4, &v28, 4LL);
                  v25 = *(_DWORD *)a4;
                }
                while ( *(_DWORD *)a4 == v27 );
              }
              v26 = v25;
            }
            while ( (v25 & 0x80000000) != v22 );
          }
        }
        else
        {
          HvlNotifyLongSpinWait(v23);
        }
      }
      else
      {
        _mm_pause();
      }
    }
  }
  else if ( (_InterlockedExchange((volatile __int32 *)a4, *(_DWORD *)(a4 + 4) | v22) & 0x40000000) != 0 )
  {
    result = KeWakeAddressAll(a4);
  }
  _InterlockedDecrement(a3);
  return result;
}
