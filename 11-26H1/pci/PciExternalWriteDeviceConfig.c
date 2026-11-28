/*
 * XREFs of PciExternalWriteDeviceConfig @ 0x140001800
 * Callers:
 *     PciWriteDeviceSpace @ 0x140001490 (PciWriteDeviceSpace.c)
 *     PciBusInterface_SetBusData @ 0x140001570 (PciBusInterface_SetBusData.c)
 * Callees:
 *     PciVerifierRetrieveFailureData @ 0x140001DA8 (PciVerifierRetrieveFailureData.c)
 *     WPP_RECORDER_SF_qDD @ 0x1400024E0 (WPP_RECORDER_SF_qDD.c)
 *     WPP_RECORDER_SF_DDDDDD @ 0x14002058C (WPP_RECORDER_SF_DDDDDD_ea_14002058C.c)
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 *     memmove @ 0x14003E280 (memmove.c)
 */

__int64 __fastcall PciExternalWriteDeviceConfig(__int64 a1, __int64 a2, char *a3, unsigned int a4, unsigned int Size)
{
  unsigned int v5; // r12d
  ULONG_PTR v6; // rbx
  __int64 v8; // r9
  unsigned int v9; // eax
  int v11; // r10d
  __int64 v12; // rcx
  unsigned int v13; // eax
  KIRQL CurrentIrql; // bp
  char *v15; // r14
  bool v16; // cc
  unsigned int v18; // ecx
  __int64 v19; // rax
  int Default; // eax
  int v21; // edx
  int v22; // edx
  unsigned __int16 v23; // [rsp+98h] [rbp+10h]

  v23 = a2;
  v5 = 4096;
  v6 = a4;
  v8 = *(_QWORD *)(a1 + 1712);
  v9 = 4096;
  if ( (v8 & 0x10000) == 0 )
    v9 = 256;
  v11 = v6 + Size;
  if ( (unsigned int)v6 + Size > v9 )
    return 3221225488LL;
  if ( *(_DWORD *)(a1 + 1420) == 3 && *(_DWORD *)(a1 + 1368) == 4 )
  {
    v19 = *(_QWORD *)(a1 + 144);
    if ( *(_QWORD *)(v19 + 176) )
    {
      if ( (*(_DWORD *)(v19 + 1112) & 0x100LL) == 0 )
        goto LABEL_45;
    }
    else if ( (v8 & 0x20000000) != 0 )
    {
      goto LABEL_45;
    }
  }
  v12 = *(_QWORD *)(a1 + 144);
  if ( (*(_DWORD *)(v12 + 1112) & 0x20000000) != 0 || (v8 & 0x2000000000000LL) != 0 )
  {
LABEL_45:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_qDD(
        *(_QWORD *)(*(_QWORD *)(a1 + 144) + 1248LL),
        a2,
        6,
        21,
        (__int64)&WPP_bad75ca7d8053b49b470b9931584bc17_Traceguids,
        a1,
        v6,
        Size);
    }
    return 3221225488LL;
  }
  while ( v12 )
  {
    if ( _bittest64((const signed __int64 *)(v12 + 1112), 0x24u) )
      goto LABEL_45;
    v12 = *(_QWORD *)(v12 + 136);
  }
  LOBYTE(a2) = 0;
  if ( *(_BYTE *)(a1 + 52) )
  {
    if ( *(_BYTE *)(a1 + 52) != 1 )
    {
      if ( *(_BYTE *)(a1 + 52) != 2 )
        goto LABEL_15;
      if ( (unsigned int)v6 >= 0x10 )
      {
        if ( (unsigned int)v6 < 0x14 )
          goto LABEL_35;
        if ( (unsigned int)v6 >= 0x18 )
          goto LABEL_60;
      }
      else if ( (unsigned int)(v11 - 1) >= 0x10 )
      {
        goto LABEL_35;
      }
      if ( (unsigned int)(v11 - 1) < 0x18 )
      {
LABEL_62:
        if ( (unsigned int)v6 + Size - 1 < 0x1C )
          goto LABEL_15;
LABEL_63:
        if ( (unsigned int)v6 > 0x3B )
          goto LABEL_15;
        goto LABEL_35;
      }
LABEL_60:
      if ( (unsigned int)v6 < 0x1B )
        goto LABEL_35;
      if ( (unsigned int)v6 >= 0x1C )
        goto LABEL_63;
      goto LABEL_62;
    }
    if ( (unsigned int)v6 >= 0x10 )
    {
      if ( (unsigned int)v6 < 0x1B )
        goto LABEL_35;
      if ( (unsigned int)v6 >= 0x1C )
        goto LABEL_71;
    }
    else if ( (unsigned int)v6 + Size - 1 >= 0x10 )
    {
      goto LABEL_35;
    }
    if ( (unsigned int)v6 + Size - 1 < 0x1C )
    {
LABEL_73:
      if ( (unsigned int)v6 + Size - 1 < 0x20 )
      {
LABEL_76:
        if ( (unsigned int)v6 + Size - 1 < 0x38 )
        {
LABEL_79:
          if ( (unsigned int)v6 + Size - 1 < 0x3E )
            goto LABEL_15;
LABEL_80:
          if ( (unsigned int)v6 > 0x3F )
            goto LABEL_15;
          goto LABEL_35;
        }
LABEL_77:
        if ( (unsigned int)v6 < 0x3C )
          goto LABEL_35;
        if ( (unsigned int)v6 >= 0x3E )
          goto LABEL_80;
        goto LABEL_79;
      }
LABEL_74:
      if ( (unsigned int)v6 < 0x34 )
        goto LABEL_35;
      if ( (unsigned int)v6 >= 0x38 )
        goto LABEL_77;
      goto LABEL_76;
    }
LABEL_71:
    if ( (unsigned int)v6 < 0x1E )
      goto LABEL_35;
    if ( (unsigned int)v6 >= 0x20 )
      goto LABEL_74;
    goto LABEL_73;
  }
  if ( (unsigned int)v6 < 0x10 )
  {
    if ( (unsigned int)v6 + Size - 1 < 0x10 )
      goto LABEL_51;
LABEL_35:
    LOBYTE(a2) = 1;
    goto LABEL_15;
  }
  if ( (unsigned int)v6 < 0x28 )
    goto LABEL_35;
  if ( (unsigned int)v6 >= 0x30 )
    goto LABEL_14;
LABEL_51:
  if ( (unsigned int)v6 + Size - 1 >= 0x30 )
  {
LABEL_14:
    if ( (unsigned int)v6 > 0x33 )
      goto LABEL_15;
    goto LABEL_35;
  }
LABEL_15:
  v13 = *(unsigned __int8 *)(a1 + 55);
  if ( (_BYTE)v13 && (unsigned int)v6 <= v13 + 7 && (unsigned int)v6 + Size > v13 || (_BYTE)a2 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control, a2);
      LOBYTE(v21) = 2;
      WPP_RECORDER_SF_qDD(Default, v21, 7, 22, (__int64)&WPP_bad75ca7d8053b49b470b9931584bc17_Traceguids, a1, v6, Size);
    }
    if ( !PciVerifierRetrieveFailureData(3LL) )
      return 3221225626LL;
    if ( PciVerifierRoutines )
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(PciVerifierRoutines + 8))(*(_QWORD *)(a1 + 128), 246LL, v18);
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql < 2u )
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&PciConfigDoubleBufferLock, Executive, 0, 0, 0LL);
    v15 = (char *)&PciConfigDoubleBuffer + v6;
    memmove((char *)&PciConfigDoubleBuffer + v6, a3, Size);
  }
  else
  {
    v15 = a3;
  }
  if ( *(_BYTE *)(a1 + 53) )
  {
    v16 = (unsigned int)v6 <= 0x3C;
    if ( (unsigned int)v6 < 0x3C )
    {
      if ( (unsigned int)v6 + Size - 1 < 0x3C )
        goto LABEL_24;
      v16 = (unsigned int)v6 <= 0x3C;
    }
    if ( v16 )
      v15[(unsigned int)(60 - v6)] = *(_BYTE *)(a1 + 1356);
  }
LABEL_24:
  if ( (*(_DWORD *)(a1 + 1712) & 0x10000) == 0 )
    v5 = 256;
  if ( (unsigned int)v6 + Size > v5 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      v22 = *(_DWORD *)(a1 + 36) & 0x1F;
      LOBYTE(v22) = 2;
      WPP_RECORDER_SF_DDDDDD(
        *(_QWORD *)(*(_QWORD *)(a1 + 144) + 1248LL),
        v22,
        7,
        14,
        (__int64)&WPP_bad75ca7d8053b49b470b9931584bc17_Traceguids,
        *(_DWORD *)(a1 + 32),
        *(_DWORD *)(a1 + 36) & 0x1F,
        (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5,
        v6,
        Size,
        v5);
    }
  }
  else if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, char *, _DWORD, unsigned int))(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL)
                                                                                                 + 40LL))(
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
              (unsigned __int16)((v23
                                + ((*(_DWORD *)(a1 + 36) >> 5) & 7 | (8
                                                                    * (*(_DWORD *)(a1 + 36) & 0x1F | (32 * (unsigned int)*(unsigned __int16 *)(a1 + 32)))))) >> 8),
              (32
             * (((_BYTE)v23
               + ((*(_DWORD *)(a1 + 36) >> 5) & 7 | (unsigned __int8)(8
                                                                    * (*(_BYTE *)(a1 + 36) & 0x1F | (32 * *(_WORD *)(a1 + 32)))))) & 7)) | ((v23 + ((*(_DWORD *)(a1 + 36) >> 5) & 7 | (8 * (*(_DWORD *)(a1 + 36) & 0x1F | (32 * (unsigned int)*(unsigned __int16 *)(a1 + 32)))))) >> 3) & 0x1F,
              v15,
              v6,
              Size) != Size )
  {
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 32), *(unsigned int *)(a1 + 36), v6, 0LL);
  }
  if ( CurrentIrql < 2u )
  {
    KeSetEvent(&PciConfigDoubleBufferLock, 0, 0);
    KeLeaveCriticalRegion();
  }
  return 0LL;
}
