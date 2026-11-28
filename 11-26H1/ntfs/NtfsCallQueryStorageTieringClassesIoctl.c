/*
 * XREFs of NtfsCallQueryStorageTieringClassesIoctl @ 0x14017670C
 * Callers:
 *     NtfsUpdateTieringInfo @ 0x140176AE4 (NtfsUpdateTieringInfo.c)
 *     NtfsQueryStorageClasses @ 0x14028773C (NtfsQueryStorageClasses.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     NtfsDeviceIoControl @ 0x1401D7D50 (NtfsDeviceIoControl.c)
 */

__int64 __fastcall NtfsCallQueryStorageTieringClassesIoctl(__int64 a1, unsigned int a2, unsigned int **a3, _QWORD *a4)
{
  unsigned int v4; // r15d
  unsigned int v6; // ebx
  unsigned int *PoolWithTag; // r14
  int v8; // r12d
  char v9; // si
  unsigned __int64 v11; // rcx
  unsigned int v12; // r8d
  char v13; // [rsp+51h] [rbp-A7h]
  unsigned int **v14; // [rsp+68h] [rbp-90h]
  _QWORD v16[5]; // [rsp+78h] [rbp-80h] BYREF
  __int64 v17; // [rsp+A0h] [rbp-58h] BYREF
  int v18; // [rsp+A8h] [rbp-50h]

  v14 = a3;
  v4 = a2;
  v16[1] = a1;
  v16[2] = a3;
  v16[3] = a4;
  v6 = 0;
  v13 = 0;
  v18 = 0;
  PoolWithTag = 0LL;
  v8 = 0;
  v16[0] = 0LL;
  if ( !*a3 )
  {
    v4 = 4280;
    v9 = 1;
LABEL_8:
    v17 = 18LL;
    while ( 1 )
    {
      if ( v6 == -2147483643 && v9 )
      {
        v9 = 0;
        v4 = v8;
      }
      if ( !*a3 )
      {
        PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)512, v4, 0x6646744Eu);
        if ( !PoolWithTag )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x129CC4u);
          return 3221225626LL;
        }
        v13 = 1;
      }
      v6 = NtfsDeviceIoControl(
             a1,
             *(_QWORD *)(*(_QWORD *)(a1 + 104) + 224LL),
             2954240LL,
             0LL,
             &v17,
             12,
             PoolWithTag,
             v4,
             v16);
      if ( NtfsStatusDebugFlags
        && v6 != 294
        && v6
        && v6 - 298 > 1
        && v6 < 0xFFFFFFED
        && v6 != -1073741608
        && v6 != -1073741802
        && v6 != -1073741807
        && v6 + 2147483643 > 1
        && v6 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v6, 0x129CE4u);
      }
      if ( (int)(v6 + 0x80000000) < 0 || v6 == -2147483643 )
        break;
LABEL_40:
      if ( v6 != -2147483643 )
        v9 = 0;
      if ( (v9 || (v6 & 0x80000000) != 0) && v13 )
      {
        ExFreePoolWithTag(PoolWithTag, 0);
        PoolWithTag = 0LL;
        v13 = 0;
      }
      if ( v6 != -2147483643 || !v9 )
      {
        if ( a4 )
          *a4 = v16[0];
        *v14 = PoolWithTag;
        return v6;
      }
      a3 = v14;
    }
    v11 = 1064LL * PoolWithTag[3];
    v16[4] = v11;
    if ( v11 > 0xFFFFFFFF )
    {
      v8 = -1;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_39:
        v6 = -1073741675;
        goto LABEL_40;
      }
      v12 = 1219845;
    }
    else
    {
      v8 = v11 + 24;
      if ( (int)v11 + 24 >= (unsigned int)v11 )
        goto LABEL_40;
      v8 = -1;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_39;
      v12 = 1219857;
    }
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000095, v12);
    goto LABEL_39;
  }
  if ( a2 >= 0x18 )
  {
    PoolWithTag = *a3;
    v9 = 0;
    goto LABEL_8;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x129C99u);
  return 3221225507LL;
}
