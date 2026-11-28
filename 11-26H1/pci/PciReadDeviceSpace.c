/*
 * XREFs of PciReadDeviceSpace @ 0x140001040
 * Callers:
 *     PciVirtualization_GetFunctionData @ 0x14003C580 (PciVirtualization_GetFunctionData.c)
 *     PciDevice_ReadConfig @ 0x14009ABE0 (PciDevice_ReadConfig.c)
 * Callees:
 *     PciVerifierRetrieveFailureData @ 0x140001DA8 (PciVerifierRetrieveFailureData.c)
 *     WPP_RECORDER_SF_qDD @ 0x1400024E0 (WPP_RECORDER_SF_qDD.c)
 *     WPP_RECORDER_SF_DDDDDD @ 0x14002058C (WPP_RECORDER_SF_DDDDDD_ea_14002058C.c)
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 *     memmove @ 0x14003E280 (memmove.c)
 *     memset @ 0x14003E580 (memset.c)
 *     PciReadRomImage @ 0x1400AB9FC (PciReadRomImage.c)
 */

__int64 __fastcall PciReadDeviceSpace(
        __int64 a1,
        int a2,
        int a3,
        char *a4,
        unsigned int a5,
        unsigned int Size,
        unsigned int *a7)
{
  unsigned int v8; // ebx
  unsigned int v10; // ebp
  __int64 v11; // rdx
  unsigned int v12; // r15d
  unsigned int v13; // eax
  __int64 v14; // rax
  KIRQL CurrentIrql; // r14
  char *v17; // r13
  unsigned int v18; // ecx
  size_t v19; // r15
  bool v20; // cc
  int v21; // ecx
  __int64 v22; // rax
  unsigned int v23; // ecx
  int v24; // edx
  unsigned __int16 v25; // [rsp+A8h] [rbp+10h]

  v25 = a2;
  v8 = Size;
  v10 = a5 + Size;
  if ( a5 + Size < a5 )
    return 3221225621LL;
  if ( !a3 )
    goto LABEL_3;
  if ( a3 != 1382638416 )
  {
    if ( !PciVerifierRetrieveFailureData(4LL) )
      return 3221225626LL;
    if ( PciVerifierRoutines )
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(PciVerifierRoutines + 8))(*(_QWORD *)(a1 + 128), 246LL, v23);
LABEL_3:
    v11 = *(_QWORD *)(a1 + 1712);
    v12 = 4096;
    v13 = 4096;
    if ( (v11 & 0x10000) == 0 )
      v13 = 256;
    if ( v10 > v13 )
      goto LABEL_34;
    if ( *(_DWORD *)(a1 + 1420) == 3 && *(_DWORD *)(a1 + 1368) == 4 )
    {
      v22 = *(_QWORD *)(a1 + 144);
      if ( *(_QWORD *)(v22 + 176) )
      {
        if ( (*(_DWORD *)(v22 + 1112) & 0x100LL) == 0 )
          goto LABEL_32;
      }
      else if ( (v11 & 0x20000000) != 0 )
      {
LABEL_32:
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
        {
          LOBYTE(v11) = 2;
          WPP_RECORDER_SF_qDD(
            *(_QWORD *)(*(_QWORD *)(a1 + 144) + 1248LL),
            v11,
            6,
            20,
            (__int64)&WPP_bad75ca7d8053b49b470b9931584bc17_Traceguids,
            a1,
            a5,
            Size);
        }
        memset(a4, 255, Size);
LABEL_34:
        v21 = -1073741808;
LABEL_26:
        if ( v21 < 0 )
          v8 = 0;
        *a7 = v8;
        return (unsigned int)v21;
      }
    }
    v14 = *(_QWORD *)(a1 + 144);
    if ( (*(_DWORD *)(v14 + 1112) & 0x20000000) != 0 || (v11 & 0x2000000000000LL) != 0 )
      goto LABEL_32;
    while ( v14 )
    {
      if ( _bittest64((const signed __int64 *)(v14 + 1112), 0x24u) )
        goto LABEL_32;
      v14 = *(_QWORD *)(v14 + 136);
    }
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql < 2u )
    {
      KeEnterCriticalRegion();
      KeWaitForSingleObject(&PciConfigDoubleBufferLock, Executive, 0, 0, 0LL);
      v17 = (char *)&PciConfigDoubleBuffer + a5;
    }
    else
    {
      v17 = a4;
    }
    if ( (*(_DWORD *)(a1 + 1712) & 0x10000) == 0 )
      v12 = 256;
    if ( v10 > v12 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
      {
        v24 = *(_DWORD *)(a1 + 36) & 0x1F;
        LOBYTE(v24) = 2;
        WPP_RECORDER_SF_DDDDDD(
          *(_QWORD *)(*(_QWORD *)(a1 + 144) + 1248LL),
          v24,
          7,
          10,
          (__int64)&WPP_bad75ca7d8053b49b470b9931584bc17_Traceguids,
          *(_DWORD *)(a1 + 32),
          *(_DWORD *)(a1 + 36) & 0x1F,
          (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5,
          a5,
          Size,
          v12);
      }
      v19 = Size;
      memset(v17, 255, Size);
    }
    else
    {
      v18 = v25
          + ((*(_DWORD *)(a1 + 36) >> 5) & 7 | (8 * (*(_DWORD *)(a1 + 36) & 0x1F | (32 * *(unsigned __int16 *)(a1 + 32)))));
      if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, char *, unsigned int, unsigned int))(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 32LL))(
             *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
             (unsigned __int16)(v18 >> 8),
             (32 * (v18 & 7)) | ((unsigned __int8)v18 >> 3),
             v17,
             a5,
             Size) != Size )
        KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 32), *(unsigned int *)(a1 + 36), a5, 1uLL);
      v19 = Size;
    }
    if ( *(_BYTE *)(a1 + 53) )
    {
      v20 = a5 <= 0x3C;
      if ( a5 < 0x3C )
      {
        if ( v10 - 1 < 0x3C )
          goto LABEL_23;
        v20 = a5 <= 0x3C;
      }
      if ( v20 )
        v17[60 - a5] = *(_BYTE *)(a1 + 1180);
    }
LABEL_23:
    if ( CurrentIrql < 2u )
    {
      memmove(a4, (char *)&PciConfigDoubleBuffer + a5, v19);
      KeSetEvent(&PciConfigDoubleBufferLock, 0, 0);
      KeLeaveCriticalRegion();
    }
    v21 = 0;
    goto LABEL_26;
  }
  *a7 = Size;
  return (unsigned int)PciReadRomImage(a1, a2, (_DWORD)a4, (_DWORD)a4, (__int64)a7);
}
