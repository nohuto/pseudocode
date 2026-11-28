/*
 * XREFs of NtfsInitializeDevice @ 0x1401D68F4
 * Callers:
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     SetFlagInterlocked @ 0x140015190 (SetFlagInterlocked.c)
 *     NtfsAllocateRequiredReservedStacks @ 0x140032D74 (NtfsAllocateRequiredReservedStacks.c)
 *     NtfsDetermineUsbUasState @ 0x1401D6BAC (NtfsDetermineUsbUasState.c)
 *     NtfsDetermineVirtualDisk @ 0x1401D6C78 (NtfsDetermineVirtualDisk.c)
 *     NtfsApplyVirtualDiskPolicy @ 0x1401D713C (NtfsApplyVirtualDiskPolicy.c)
 *     NtfsGetDiskGeometry @ 0x1401D71B0 (NtfsGetDiskGeometry.c)
 *     NtfsGetDiskProperties @ 0x1401D731C (NtfsGetDiskProperties.c)
 *     NtfsInitializeRemovableDevice @ 0x1401D7FF0 (NtfsInitializeRemovableDevice.c)
 *     NtfsInitializeVcb @ 0x1401D815C (NtfsInitializeVcb.c)
 */

NTSTATUS __fastcall NtfsInitializeDevice(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4, PDEVICE_OBJECT *a5)
{
  PDEVICE_OBJECT *v5; // r14
  int v6; // esi
  NTSTATUS result; // eax
  unsigned int v12; // eax
  __int64 v13; // rbx
  PDEVICE_OBJECT v14; // rax
  int v15; // eax
  __int64 v16; // rax
  __int64 v17; // rdx
  signed int v18; // eax
  unsigned int v19; // edi
  __int64 v20; // rcx
  __int128 v21; // rax
  unsigned int v22; // ecx
  int v23; // eax
  __int16 v24; // ax
  __int64 v25; // [rsp+40h] [rbp-38h] BYREF
  unsigned int v26; // [rsp+98h] [rbp+20h] BYREF

  v5 = a5;
  v6 = 0;
  *a4 = 0;
  v25 = 0LL;
  v26 = 0;
  result = IoCreateDevice(DriverObject, 0x3270u, 0LL, 8u, 0, 0, v5);
  if ( result >= 0 )
  {
    v12 = *(_DWORD *)(a3 + 152);
    if ( v12 > *((_DWORD *)*v5 + 38) )
      *((_DWORD *)*v5 + 38) = v12;
    *((_BYTE *)*v5 + 76) = *(_BYTE *)(a3 + 76) + 1;
    v13 = (__int64)*v5 + 384;
    *((_QWORD *)*v5 + 8) = v13;
    *(_QWORD *)(a1 + 104) = v13;
    if ( v13 && (*(_DWORD *)(v13 + 24) & 0x20000) != 0 )
      *(_QWORD *)(a1 + 16) |= 0x100000uLL;
    else
      *(_QWORD *)(a1 + 16) &= ~0x100000uLL;
    NtfsInitializeVcb(a1, v13, a3, a2, a4);
    v14 = *v5;
    *(_QWORD *)(a2 + 8) = *v5;
    *((_DWORD *)v14 + 12) |= 0x8000000u;
    if ( (unsigned __int8)NtfsGetDiskGeometry(a1, a3, v13 + 364, &v25)
      || (dword_1400998B8 & 0x10) != 0 && (*(_DWORD *)(*(_QWORD *)(a2 + 16) + 48LL) & 0x600100) == 0 )
    {
      SetFlagInterlocked((unsigned int *)(v13 + 4), 0x2000000u);
    }
    v15 = 4096;
    if ( *(_DWORD *)(v13 + 368) < 0x1000u )
      v15 = *(_DWORD *)(v13 + 368);
    *(_DWORD *)(v13 + 376) = v15;
    NtfsInitializeRemovableDevice(a1, v13, a3);
    NtfsGetDiskProperties(a1, a3);
    NtfsDetermineUsbUasState(a1, v13, a3);
    v16 = *(_QWORD *)(a2 + 16);
    v17 = *(_DWORD *)(v16 + 48) >> 8;
    LOBYTE(v17) = BYTE1(*(_DWORD *)(v16 + 48)) & 1;
    NtfsDetermineVirtualDisk(a1, v17, &v26);
    v18 = NtfsApplyVirtualDiskPolicy(a1, v26);
    v19 = v18;
    if ( v18 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v18 < 0xFFFFFFED
        && v18 != -1073741802
        && v18 != -1073741807
        && (unsigned int)(v18 + 2147483643) > 1
        && v18 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v18, 0x46020Eu);
      }
      NtfsRaiseStatusInternal(a1, v19, 0LL, 0LL, 4588046LL);
    }
    NtfsAllocateRequiredReservedStacks(a1);
    v20 = *(unsigned int *)(v13 + 364);
    v21 = v25;
    *(_DWORD *)(v13 + 356) = v20;
    *(_QWORD *)&v21 = v21 / v20;
    *(_QWORD *)(v13 + 432) = v21;
    *(_QWORD *)&v21 = v21 - 1;
    *(_QWORD *)(v13 + 424) = v21;
    if ( (__int64)v21 <= 16 || (unsigned int)v20 > 0x1000 )
    {
      v19 = -1073741489;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000014F, 0x460236u);
    }
    v22 = *(_DWORD *)(v13 + 356);
    *(_DWORD *)(v13 + 488) = 0;
    *(_DWORD *)(v13 + 480) = v22 - 1;
    *(_DWORD *)(v13 + 484) = ~(v22 - 1);
    if ( v22 > 1 )
    {
      do
      {
        v22 >>= 1;
        v23 = ++v6;
      }
      while ( v22 > 1 );
      *(_DWORD *)(v13 + 488) = v23;
    }
    v24 = *(_WORD *)(v13 + 364);
    *(_DWORD *)(v13 + 404) = 4096 >> *(_DWORD *)(*(_QWORD *)(a1 + 104) + 488LL);
    *((_WORD *)*v5 + 152) = v24;
    *((_DWORD *)*v5 + 12) |= 0x20000u;
    if ( (dword_1400998B8 & 0x1000000) == 0 )
      *((_DWORD *)*v5 + 12) |= 0x40000u;
    *((_DWORD *)*v5 + 12) &= ~0x80u;
    return v19;
  }
  return result;
}
