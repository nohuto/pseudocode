/*
 * XREFs of MiSelectImageMapAddress
 * Callers:
 *     MiMapViewOfImageSection
 * Callees:
 *     ExGenRandom
 *     MiIsVaRangeAvailable
 *     MiLocateLockedVadEvent
 *     MiReadVadFlags
 *     MiSelectUserAddress
 */

__int64 __fastcall MiSelectImageMapAddress(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // r11
  unsigned __int64 v4; // rsi
  __int64 v5; // r9
  unsigned __int64 v6; // r14
  __int64 v7; // rcx
  unsigned __int64 *v8; // r15
  unsigned int VadFlags; // eax
  unsigned __int64 *v10; // rdx
  unsigned __int64 v11; // r8
  __int64 result; // rax
  __int16 v13; // ax
  unsigned int v14; // eax
  unsigned int v15; // eax
  unsigned __int64 LockedVadEvent; // rax
  __int64 v17; // r8
  char v18; // r9
  unsigned __int64 v19; // [rsp+90h] [rbp+8h]
  __int64 v20; // [rsp+98h] [rbp+10h]

  v1 = *(_QWORD *)(a1 + 8);
  v3 = *(_QWORD *)(v1 + 88);
  if ( (*(_DWORD *)(v3 + 500) & 0x20) != 0 )
  {
    return 3221225738LL;
  }
  v4 = *(_QWORD *)(a1 + 64);
  if ( (*(_DWORD *)(v1 + 56) & 1) != 0 && *(_QWORD *)(a1 + 88) != 0x200000LL )
  {
    if ( !MiIsVaRangeAvailable(
            *(_QWORD *)(v1 + 88),
            *(_QWORD *)(a1 + 72),
            *(_QWORD *)(a1 + 64),
            *(_QWORD *)v1,
            *(_QWORD *)(v1 + 8)) )
    {
      return 3221225496LL;
    }
    return 0LL;
  }
  if ( v4 > 0x7FFFFFFF0000LL )
  {
    return 3221225495LL;
  }
  if ( (*(_DWORD *)(a1 + 56) & 1) == 0
    && MiIsVaRangeAvailable(
         *(_QWORD *)(v1 + 88),
         *(_QWORD *)(a1 + 72),
         *(_QWORD *)(a1 + 64),
         *(_QWORD *)v1,
         *(_QWORD *)(v1 + 8)) )
  {
    return 0LL;
  }
  v5 = *(_QWORD *)a1;
  v6 = *(_QWORD *)(v1 + 8);
  v20 = *(_QWORD *)a1;
  v7 = **(_QWORD **)(a1 + 32);
  v19 = 0LL;
  if ( *(_QWORD *)(v7 + 32) < 0x100000000uLL && v6 >= 0x100000000LL && (*(_WORD *)(v7 + 12) & 0x4000) == 0 )
  {
    v6 = 0xFFFFFFFFLL;
  }
  if ( *(__int16 *)(v7 + 12) < 0 )
  {
    if ( !*(_QWORD *)(v3 + 784) || (v13 = *(_WORD *)(v3 + 1772), v13 != 332) && v13 != 452 )
    {
      v19 = 0x100000000LL;
    }
  }
  v8 = (unsigned __int64 *)(a1 + 88);
  if ( *(_QWORD *)v1 >= v6 )
  {
    result = 3221225495LL;
  }
  else
  {
    VadFlags = MiReadVadFlags(v5);
    result = MiSelectUserAddress(
               *(unsigned int *)(v1 + 40),
               *(_QWORD *)v1,
               v6,
               v4,
               *v8,
               v11,
               (VadFlags >> 5) & 0x1F,
               0,
               (unsigned __int64 **)(a1 + 112),
               v10);
    if ( (int)result >= 0 )
    {
      goto LABEL_10;
    }
    v5 = v20;
  }
  if ( v6 != *(_QWORD *)(v1 + 8) )
  {
    v15 = MiReadVadFlags(v5);
    result = MiSelectUserAddress(
               *(unsigned int *)(v1 + 40),
               *(_QWORD *)v1,
               *(_QWORD *)(v1 + 8),
               v4,
               *v8,
               v19,
               (v15 >> 5) & 0x1F,
               0,
               (unsigned __int64 **)(a1 + 112),
               (unsigned __int64 *)(a1 + 72));
    if ( (int)result >= 0 )
    {
LABEL_10:
      if ( *v8 == 0x200000 )
      {
        if ( v4 - *(_QWORD *)(v1 + 24) >= 0x10000 )
        {
          v14 = ExGenRandom(1);
          *(_QWORD *)(a1 + 104) = v14;
          *(_QWORD *)(a1 + 104) = v14 % ((v4 - *(_QWORD *)(v1 + 24)) >> 16);
        }
        LockedVadEvent = MiLocateLockedVadEvent(v20, 0x10u);
        *(_QWORD *)(LockedVadEvent + 32) = v17;
        *(_BYTE *)(LockedVadEvent + 24) = v18;
      }
      return 0LL;
    }
  }
  return result;
}
