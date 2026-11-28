/*
 * XREFs of NtfsDetermineVirtualDisk @ 0x1401D6C78
 * Callers:
 *     NtfsInitializeDevice @ 0x1401D68F4 (NtfsInitializeDevice.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsForEachVcb @ 0x1401BDD70 (NtfsForEachVcb.c)
 *     NtfsDeviceIoControl @ 0x1401D7D50 (NtfsDeviceIoControl.c)
 */

int *__fastcall NtfsDetermineVirtualDisk(__int64 a1, unsigned __int8 a2, int *a3)
{
  int v5; // edi
  _DWORD *v6; // rsi
  unsigned int v7; // r12d
  _DEVICE_OBJECT *v8; // r13
  _DWORD *PoolWithTag; // rax
  int v10; // eax
  int v11; // r15d
  unsigned int v12; // r15d
  unsigned int v13; // eax
  unsigned __int64 v14; // rcx
  int *result; // rax
  ULONG NestingLevel; // [rsp+54h] [rbp-C4h] BYREF
  NTSTATUS VirtualDiskNestingLevel; // [rsp+58h] [rbp-C0h]
  unsigned __int64 v18; // [rsp+60h] [rbp-B8h] BYREF
  ULONG NestingFlags; // [rsp+68h] [rbp-B0h] BYREF
  int v20; // [rsp+6Ch] [rbp-ACh] BYREF
  unsigned int v21; // [rsp+70h] [rbp-A8h] BYREF
  __int64 v22; // [rsp+78h] [rbp-A0h] BYREF
  _DWORD *v23; // [rsp+80h] [rbp-98h]
  unsigned int i; // [rsp+88h] [rbp-90h]
  __int64 v25; // [rsp+90h] [rbp-88h]
  __int128 v26; // [rsp+98h] [rbp-80h] BYREF
  unsigned int v27; // [rsp+A8h] [rbp-70h]
  int *v28; // [rsp+B0h] [rbp-68h]
  __int128 v29; // [rsp+B8h] [rbp-60h] BYREF
  int v30; // [rsp+C8h] [rbp-50h]

  v25 = a1;
  v28 = a3;
  v5 = 0;
  v22 = 0LL;
  v29 = 0LL;
  v30 = 0;
  v20 = 0;
  v6 = 0LL;
  v23 = 0LL;
  v18 = 0LL;
  NestingLevel = 0;
  NestingFlags = 0;
  v7 = 512;
  v21 = 0;
  v8 = *(_DEVICE_OBJECT **)(*(_QWORD *)(*(_QWORD *)(a1 + 112) + 184LL) + 16LL);
  VirtualDiskNestingLevel = FsRtlGetVirtualDiskNestingLevel(v8, &NestingLevel, &NestingFlags);
  if ( VirtualDiskNestingLevel < 0 )
    goto LABEL_7;
  if ( NestingLevel )
  {
    v5 = 1;
    if ( (NestingFlags & 1) == 0 )
      v5 = 5;
  }
  if ( NestingLevel )
  {
LABEL_7:
    if ( a2 )
    {
      LODWORD(v22) = 1;
      HIDWORD(v22) = a2;
      VirtualDiskNestingLevel = NtfsDeviceIoControl(a1, v8, 2953616LL, 0LL, &v22, 8, &v29, 20, &v18);
      if ( VirtualDiskNestingLevel >= 0 && v18 >= 0x14 && (_DWORD)v29 == 1 )
      {
        v5 = 3;
        if ( BYTE4(v29) )
          v5 = 7;
        v18 = 0LL;
        while ( 1 )
        {
          if ( v6 )
          {
            ExFreePoolWithTag(v6, 0);
            v23 = 0LL;
          }
          v7 *= 2;
          v27 = v7;
          PoolWithTag = ExAllocatePoolWithTag(PoolType, v7, 0x3066744Eu);
          v6 = PoolWithTag;
          v23 = PoolWithTag;
          if ( !PoolWithTag )
            break;
          v20 = 2;
          v18 = 0LL;
          memset(PoolWithTag, 0, v7);
          v10 = NtfsDeviceIoControl(a1, v8, 2953612LL, 0LL, &v20, 4, v6, v7, &v18);
          v11 = v10;
          VirtualDiskNestingLevel = v10;
          if ( v10 != -1073741789 && v10 != -2147483643 )
            goto LABEL_23;
        }
        v11 = -1073741670;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x380128u);
        VirtualDiskNestingLevel = -1073741670;
LABEL_23:
        if ( v11 >= 0 && v6 && *v6 == 2 && v18 >= 0x48 )
        {
          v12 = 0;
          for ( i = 0; ; i = v12 )
          {
            v13 = v6[1];
            if ( v12 >= v13 )
              break;
            v26 = 0LL;
            v14 = (unsigned __int64)v12 << 6;
            LOWORD(v26) = *(_WORD *)((char *)v6 + v14 + 64);
            WORD1(v26) = v26;
            *((_QWORD *)&v26 + 1) = (char *)v6 + *(unsigned int *)((char *)v6 + v14 + 60);
            NtfsForEachVcb(
              a1,
              (unsigned __int8 (__fastcall *)(__int64, __int64 *, __int64))NtfsFilterVcbByFilePath,
              (__int64)&v26,
              (void (__fastcall *)(__int64, __int64, __int64))NtfsDisallowDismountOnVcb,
              (__int64)&v21,
              0);
            ++v12;
          }
          if ( v21 < v13 )
            v5 |= 0x10u;
        }
        else
        {
          NtfsForEachVcb(
            a1,
            0LL,
            0LL,
            (void (__fastcall *)(__int64, __int64, __int64))NtfsDisallowDismountOnVcb,
            0LL,
            0);
        }
      }
    }
  }
  if ( v6 )
    ExFreePoolWithTag(v6, 0);
  *(_DWORD *)(*(_QWORD *)(a1 + 104) + 8000LL) = NestingLevel;
  result = v28;
  *v28 = v5;
  return result;
}
