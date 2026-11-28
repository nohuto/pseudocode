/*
 * XREFs of PciExternalReadDeviceConfig @ 0x1C0006470
 * Callers:
 *     PciBusInterface_GetBusData @ 0x1C0006390 (PciBusInterface_GetBusData.c)
 *     PciReadDeviceSpace @ 0x1C000F3CC (PciReadDeviceSpace.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008090 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00080C0 (memmove.c)
 *     memset @ 0x1C0008400 (memset.c)
 *     WPP_RECORDER_SF_qDD @ 0x1C000F1F4 (WPP_RECORDER_SF_qDD.c)
 *     WPP_RECORDER_SF_DDDDDD @ 0x1C000F5D8 (WPP_RECORDER_SF_DDDDDD.c)
 */

__int64 __fastcall PciExternalReadDeviceConfig(
        __int64 a1,
        unsigned __int16 a2,
        char *a3,
        unsigned int a4,
        unsigned int Size)
{
  ULONG_PTR v6; // rsi
  unsigned int v7; // r14d
  __int64 v8; // r9
  int v9; // edx
  unsigned int v10; // ecx
  unsigned int v12; // r15d
  unsigned __int8 CurrentIrql; // di
  char *v14; // r12
  int v15; // edx
  unsigned int v16; // r8d
  unsigned int v17; // r10d
  __int64 v18; // r8
  bool v19; // cc
  __int64 v21; // rcx

  v6 = a4;
  v7 = 256;
  v8 = *(_QWORD *)(a1 + 1424);
  v9 = 4096;
  v10 = 256;
  v12 = v6 + Size;
  if ( (v8 & 0x10000) != 0 )
    v10 = 4096;
  if ( v12 > v10 )
    return 3221225488LL;
  if ( *(_DWORD *)(a1 + 1196) != 3 || *(_DWORD *)(a1 + 1024) != 4 )
    goto LABEL_5;
  v21 = *(_QWORD *)(a1 + 80);
  if ( *(_QWORD *)(v21 + 96) )
  {
    if ( (*(_DWORD *)(v21 + 608) & 0x100) != 0 )
      goto LABEL_5;
    goto LABEL_27;
  }
  if ( (v8 & 0x20000000) != 0 )
  {
LABEL_27:
    LOBYTE(v9) = 2;
    WPP_RECORDER_SF_qDD(
      *(_QWORD *)(v21 + 720),
      v9,
      6,
      14,
      (__int64)&WPP_5b7e0624c7a5e6e29c335d4e8b2975a3_Traceguids,
      a1,
      v6,
      Size);
    memset(a3, 255, Size);
    return 3221225488LL;
  }
LABEL_5:
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql < 2u )
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&PciConfigDoubleBufferLock, Executive, 0, 0, 0LL);
    v14 = (char *)&WPP_MAIN_CB.Reserved + v6;
  }
  else
  {
    v14 = a3;
  }
  v15 = (*(_DWORD *)(a1 + 28) >> 5) & 7;
  v16 = a2 + (v15 | (8 * (*(_DWORD *)(a1 + 28) & 0x1F | (32 * *(unsigned __int16 *)(a1 + 24)))));
  v17 = (unsigned __int16)(v16 >> 8);
  v18 = (32
       * (((_BYTE)a2
         + ((*(_DWORD *)(a1 + 28) >> 5) & 7 | (unsigned __int8)(8
                                                              * (*(_BYTE *)(a1 + 28) & 0x1F | (32 * *(_WORD *)(a1 + 24)))))) & 7)) | (unsigned int)((unsigned __int8)v16 >> 3);
  if ( (*(_DWORD *)(a1 + 1424) & 0x10000) != 0 )
    v7 = 4096;
  if ( v12 > v7 )
  {
    WPP_RECORDER_SF_DDDDDD(*(_QWORD *)(*(_QWORD *)(a1 + 80) + 720LL), v15, v18, 10);
    memset(v14, 255, Size);
  }
  else if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, __int64, char *, _DWORD, unsigned int))(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL)
                                                                                                  + 32LL))(
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 8LL),
              v17,
              v18,
              v14,
              v6,
              Size) != Size )
  {
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), v6, 1uLL);
  }
  if ( !*(_BYTE *)(a1 + 45) )
    goto LABEL_14;
  v19 = (unsigned int)v6 <= 0x3C;
  if ( (unsigned int)v6 >= 0x3C )
    goto LABEL_18;
  if ( v12 - 1 >= 0x3C )
  {
    v19 = (unsigned int)v6 <= 0x3C;
LABEL_18:
    if ( v19 )
      v14[(unsigned int)(60 - v6)] = *(_BYTE *)(a1 + 844);
  }
LABEL_14:
  if ( CurrentIrql < 2u )
  {
    memmove(a3, (char *)&WPP_MAIN_CB.Reserved + v6, Size);
    KeSetEvent(&PciConfigDoubleBufferLock, 0, 0);
    KeLeaveCriticalRegion();
  }
  return 0LL;
}
