/*
 * XREFs of MiDeleteSubsectionLargePages
 * Callers:
 *     MiPurgeSubsection
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiConvertSmallPageRangeToLarge
 *     MiFreeLargePages
 *     MiGetLeafPfnBuddy
 *     MiInsertPageInFreeOrZeroedList
 *     MiReleaseNonPagedResources
 *     MiSetPfnTbFlushStamp
 *     MiUpdateLargePageBitMap
 */

__int64 __fastcall MiDeleteSubsectionLargePages(__int64 *a1, unsigned __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // rbx
  __int64 *v4; // rax
  __int64 v5; // r14
  __int64 v6; // rdi
  unsigned __int64 v7; // r15
  __int64 v8; // rbp
  char v9; // r9
  unsigned __int64 v10; // r13
  __int64 v11; // r8
  __int64 v12; // rdx
  unsigned __int64 v13; // r12
  unsigned __int8 CurrentIrql; // si
  volatile signed __int32 *v15; // rdi
  int v16; // ecx
  unsigned __int8 v17; // cl
  __int64 v18; // rbx
  int v19; // eax
  signed __int32 v21[8]; // [rsp+0h] [rbp-88h] BYREF
  __int64 v22; // [rsp+30h] [rbp-58h]
  unsigned __int64 LeafPfnBuddy; // [rsp+38h] [rbp-50h]
  unsigned int v25; // [rsp+98h] [rbp+10h] BYREF
  __int64 v26; // [rsp+A0h] [rbp+18h]
  __int64 v27; // [rsp+A8h] [rbp+20h] BYREF

  v26 = a3;
  v3 = a2;
  v27 = 0LL;
  v4 = a1;
  v22 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  if ( a2 )
  {
    do
    {
      v8 = (__int64)(v3 + 0x220000000000LL) / 48;
      LeafPfnBuddy = MiGetLeafPfnBuddy((_QWORD *)v3, 0LL);
      v10 = LeafPfnBuddy;
      if ( v11 )
      {
        MiUpdateLargePageBitMap(
          *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v3 + 40) >> 43) & 0x3FFLL)),
          (__int64)(v3 + 0x220000000000LL) / 48,
          0x200uLL,
          v9);
        v13 = v3 + 24576;
        CurrentIrql = KeGetCurrentIrql();
        if ( CurrentIrql != 2 )
        {
          __writecr8(2uLL);
        }
        if ( KiIrqlFlags )
        {
          LOBYTE(v12) = 2;
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v12);
        }
        if ( v3 < v13 )
        {
          v15 = (volatile signed __int32 *)(v3 + 24);
          do
          {
            v25 = 0;
            while ( _interlockedbittestandset64(v15, 0x3FuLL) )
            {
              do
              {
                KeYieldProcessorEx(&v25);
              }
              while ( *(__int64 *)(v3 + 24) < 0 );
            }
            *(_QWORD *)v15 &= 0xC000000000000000uLL;
            v16 = *(_DWORD *)(v3 + 32);
            *(_DWORD *)(v3 + 32) = v16 ^ (unsigned __int16)(v16 ^ (v16 - 2));
            if ( (_WORD)v16 == 2 )
            {
              _InterlockedOr(v21, 0);
              MiSetPfnTbFlushStamp(v3, (unsigned int)KiTbFlushTimeStamp, 1);
              MiInsertPageInFreeOrZeroedList(v8, 2LL);
              ++v7;
            }
            else
            {
              if ( (*(_QWORD *)v15 & 0x4000000000000000LL) == 0 )
              {
                *(_QWORD *)v15 |= 0x4000000000000000uLL;
              }
              *(_DWORD *)(v3 + 32) |= 0x70000u;
            }
            _InterlockedAnd64((volatile signed __int64 *)v15, 0x7FFFFFFFFFFFFFFFuLL);
            ++v5;
            if ( (++v8 & 0x3F) == 0 )
            {
              if ( KiIrqlFlags )
              {
                LOBYTE(v12) = CurrentIrql;
                KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v12);
              }
              __writecr8(CurrentIrql);
              v17 = KeGetCurrentIrql();
              if ( v17 != 2 )
              {
                __writecr8(2uLL);
              }
              if ( KiIrqlFlags )
              {
                LOBYTE(v12) = 2;
                KiRaiseIrqlProcessIrqlFlags(v17, v12);
              }
            }
            v3 += 48LL;
            v15 += 12;
          }
          while ( v3 < v13 );
          v10 = LeafPfnBuddy;
          v6 = v22;
        }
        if ( KiIrqlFlags )
        {
          LOBYTE(v12) = CurrentIrql;
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v12);
        }
        __writecr8(CurrentIrql);
      }
      else
      {
        MiConvertSmallPageRangeToLarge((__int64)(v3 + 0x220000000000LL) / 48, 1);
        v6 += MiFreeLargePages(
                *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v3 + 40) >> 43) & 0x3FFLL)),
                v3,
                &v27,
                &v27,
                3);
        v22 = v6;
        v5 += 512LL;
      }
      v3 = v10;
    }
    while ( v10 );
    v4 = a1;
  }
  v18 = *v4;
  v19 = *(_DWORD *)(*v4 + 60);
  if ( v7 )
  {
    MiReleaseNonPagedResources(*((_QWORD *)qword_140E2EF88 + (v19 & 0x3FF)), v7);
  }
  *(_QWORD *)(v18 + 120) = (*(_QWORD *)(v18 + 120) - v5) ^ ((*(_QWORD *)(v18 + 120) - v5) ^ *(_QWORD *)(v18 + 120)) & 0xFFFFFFF000000000uLL;
  _InterlockedAdd64(
    (volatile signed __int64 *)(*((_QWORD *)qword_140E2EF88 + (*(_DWORD *)(v18 + 60) & 0x3FF)) + 23480LL),
    -v5);
  return v6;
}
