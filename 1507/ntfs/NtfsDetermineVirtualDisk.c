/*
 * XREFs of NtfsDetermineVirtualDisk @ 0x1C0124464
 * Callers:
 *     NtfsInitializeDevice @ 0x1C01241A0 (NtfsInitializeDevice.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsForEachVcb @ 0x1C009E3B0 (NtfsForEachVcb.c)
 *     NtfsDeviceIoControl @ 0x1C00DA7A4 (NtfsDeviceIoControl.c)
 */

int *__fastcall NtfsDetermineVirtualDisk(__int64 a1, unsigned __int8 a2, int *a3)
{
  __int64 v5; // rax
  _DWORD *v6; // rdi
  ULONG v7; // r15d
  _DEVICE_OBJECT *v8; // r12
  int v9; // ecx
  int v10; // eax
  _DWORD *PoolWithTag; // rax
  int v12; // eax
  int v13; // r14d
  unsigned int v14; // r14d
  unsigned __int64 v15; // rcx
  int *result; // rax
  int v17; // [rsp+50h] [rbp-A8h]
  ULONG NestingLevel; // [rsp+54h] [rbp-A4h] BYREF
  int VirtualDiskNestingLevel; // [rsp+58h] [rbp-A0h]
  _DWORD *v20; // [rsp+60h] [rbp-98h]
  ULONG_PTR v21; // [rsp+68h] [rbp-90h] BYREF
  ULONG NestingFlags; // [rsp+70h] [rbp-88h] BYREF
  unsigned int v23; // [rsp+74h] [rbp-84h] BYREF
  _DWORD v24[2]; // [rsp+78h] [rbp-80h] BYREF
  int v25; // [rsp+80h] [rbp-78h] BYREF
  __int64 v26; // [rsp+88h] [rbp-70h]
  int v27; // [rsp+90h] [rbp-68h]
  ULONG v28; // [rsp+94h] [rbp-64h]
  _WORD v29[4]; // [rsp+98h] [rbp-60h] BYREF
  char *v30; // [rsp+A0h] [rbp-58h]
  int *v31; // [rsp+A8h] [rbp-50h]
  _QWORD v32[2]; // [rsp+B0h] [rbp-48h] BYREF
  int v33; // [rsp+C0h] [rbp-38h]

  v26 = a1;
  v31 = a3;
  v17 = 0;
  v5 = *(_QWORD *)(a1 + 72);
  v6 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  NestingLevel = 0;
  NestingFlags = 0;
  v7 = 512;
  v23 = 0;
  v8 = *(_DEVICE_OBJECT **)(*(_QWORD *)(v5 + 184) + 16LL);
  VirtualDiskNestingLevel = FsRtlGetVirtualDiskNestingLevel(v8, &NestingLevel, &NestingFlags);
  if ( VirtualDiskNestingLevel < 0 )
    goto LABEL_11;
  if ( NestingLevel )
  {
    v9 = 1;
    if ( (NestingFlags & 1) == 0 )
      v9 = 5;
    v17 = v9;
  }
  if ( NestingLevel )
  {
LABEL_11:
    if ( a2 )
    {
      v32[0] = 0LL;
      v32[1] = 0LL;
      v33 = 0;
      v24[0] = 1;
      v24[1] = a2;
      VirtualDiskNestingLevel = NtfsDeviceIoControl(a1, v8, 0x2D1190u, 0, v24, 8u, v32, 0x14u, &v21);
      if ( VirtualDiskNestingLevel >= 0 && v21 >= 0x14 && LODWORD(v32[0]) == 1 )
      {
        v10 = 3;
        if ( BYTE4(v32[0]) )
          v10 = 7;
        v17 = v10;
        v21 = 0LL;
        while ( 1 )
        {
          if ( v6 )
          {
            ExFreePoolWithTag(v6, 0);
            v20 = 0LL;
          }
          v7 *= 2;
          v28 = v7;
          PoolWithTag = ExAllocatePoolWithTag(PagedPool, v7, 0x3066744Eu);
          v6 = PoolWithTag;
          v20 = PoolWithTag;
          if ( !PoolWithTag )
            break;
          v25 = 2;
          v21 = 0LL;
          memset(PoolWithTag, 0, v7);
          v12 = NtfsDeviceIoControl(a1, v8, 0x2D118Cu, 0, &v25, 4u, v6, v7, &v21);
          v13 = v12;
          VirtualDiskNestingLevel = v12;
          if ( v12 != -1073741789 && v12 != -2147483643 )
            goto LABEL_24;
        }
        v13 = -1073741670;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741670, 3670335);
        VirtualDiskNestingLevel = -1073741670;
        v6 = v20;
LABEL_24:
        if ( v13 >= 0 && v6 && *v6 == 2 && v21 >= 0x48 )
        {
          v14 = 0;
          v27 = 0;
          while ( v14 < v6[1] )
          {
            v15 = (unsigned __int64)v14 << 6;
            v29[0] = *(_WORD *)((char *)v6 + v15 + 64);
            v29[1] = v29[0];
            v30 = (char *)v6 + *(unsigned int *)((char *)v6 + v15 + 60);
            NtfsForEachVcb(
              a1,
              (__int64)NtfsFilterVcbByFilePath,
              (__int64)v29,
              (__int64)NtfsDisallowDismountOnVcb,
              (__int64)&v23,
              0,
              0);
            v27 = ++v14;
          }
          if ( v23 < v6[1] )
            v17 |= 0x10u;
        }
        else
        {
          NtfsForEachVcb(a1, 0LL, 0LL, (__int64)NtfsDisallowDismountOnVcb, 0LL, 0, 0);
        }
      }
    }
  }
  if ( v6 )
    ExFreePoolWithTag(v6, 0);
  *(_DWORD *)(*(_QWORD *)(a1 + 64) + 7960LL) = NestingLevel;
  result = v31;
  *v31 = v17;
  return result;
}
