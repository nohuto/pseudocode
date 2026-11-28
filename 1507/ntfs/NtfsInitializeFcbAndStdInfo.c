/*
 * XREFs of NtfsInitializeFcbAndStdInfo @ 0x1C00AFA6C
 * Callers:
 *     NtfsCreateNewFile @ 0x1C00ACC38 (NtfsCreateNewFile.c)
 *     NtfsInitializeFileInDirectory @ 0x1C010FA64 (NtfsInitializeFileInDirectory.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00B1468 (NtfsCreateAttributeWithValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsSetTunneledData @ 0x1C00ED298 (NtfsSetTunneledData.c)
 */

__int64 __fastcall NtfsInitializeFcbAndStdInfo(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        int a5,
        int a6,
        _DWORD *a7,
        int a8,
        __int64 a9)
{
  int v13; // eax
  int v14; // eax
  __int64 v15; // rax
  __int64 v16; // rcx
  _BYTE v18[96]; // [rsp+50h] [rbp-E8h] BYREF
  __int64 v19[10]; // [rsp+B0h] [rbp-88h] BYREF

  memset(v18, 0, 0x58uLL);
  v13 = a6;
  if ( !a3 )
    v13 = a6 | 0x20;
  v14 = v13 & 0x23127;
  if ( a3 )
    v14 |= 0x10000000u;
  if ( a4 )
    v14 |= 0x20000000u;
  if ( a5 )
    v14 |= 0x800u;
  *(_DWORD *)(a2 + 160) = v14;
  if ( a9 )
  {
    NtfsSetTunneledData(a1, a2, a9);
    v15 = MEMORY[0xFFFFF78000000014];
  }
  else
  {
    v15 = MEMORY[0xFFFFF78000000014];
    *(_QWORD *)(a2 + 112) = MEMORY[0xFFFFF78000000014];
  }
  *(_QWORD *)(a2 + 120) = v15;
  *(_QWORD *)(a2 + 128) = v15;
  *(_QWORD *)(a2 + 136) = v15;
  *(_QWORD *)(a2 + 176) = v15;
  *(_QWORD *)(a2 + 144) = 0LL;
  *(_QWORD *)(a2 + 152) = 0LL;
  if ( a7 )
    *(_BYTE *)(a2 + 36) = (*a7 >> 4) & 3;
  memset(v19, 0, 0x48uLL);
  v19[0] = *(_QWORD *)(a2 + 112);
  v19[1] = *(_QWORD *)(a2 + 120);
  v19[2] = *(_QWORD *)(a2 + 128);
  v19[3] = *(_QWORD *)(a2 + 136);
  LODWORD(v19[4]) = *(_DWORD *)(a2 + 160);
  LODWORD(v19[6]) = *(_DWORD *)(a2 + 240);
  HIDWORD(v19[6]) = *(_DWORD *)(a2 + 248);
  v19[8] = *(_QWORD *)(a2 + 256);
  *(_DWORD *)(a2 + 4) |= 0x800u;
  NtfsCreateAttributeWithValue(a1, a2, 16, 0, (__int64)v19, 72, 0, 0LL, 0, v18);
  *(_DWORD *)(a2 + 172) = 65537;
  *(_DWORD *)(a2 + 4) |= 8u;
  return NtfsCleanupAttributeContext(v16, v18);
}
