/*
 * XREFs of PciExternalWriteDeviceConfig
 * Callers:
 *     PciBusInterface_SetBusData
 *     PciWriteDeviceSpace
 * Callees:
 *     _guard_dispatch_icall
 *     memmove
 *     PciVerifierRetrieveFailureData
 *     WPP_RECORDER_SF_DDDDDD
 *     WPP_RECORDER_SF_qDD
 */

__int64 __fastcall PciExternalWriteDeviceConfig(
        __int64 a1,
        unsigned __int16 a2,
        char *a3,
        unsigned int a4,
        size_t Size)
{
  unsigned int v5; // r12d
  ULONG_PTR v6; // rbx
  __int64 v8; // r9
  unsigned int v9; // eax
  int v11; // r10d
  __int64 v12; // rcx
  char v13; // dl
  unsigned int v14; // eax
  KIRQL CurrentIrql; // bp
  char *v16; // r14
  bool v17; // cc
  unsigned int v19; // ecx
  __int64 v20; // rax
  RECORDER_LOG Default; // rax
  int v22; // eax
  __int64 v23; // [rsp+38h] [rbp-50h]

  v5 = 4096;
  v6 = a4;
  v8 = *(_QWORD *)(a1 + 1712);
  v9 = 4096;
  if ( (v8 & 0x10000) == 0 )
  {
    v9 = 256;
  }
  v11 = v6 + Size;
  if ( (int)v6 + (int)Size > v9 )
  {
    return 3221225488LL;
  }
  if ( *(_DWORD *)(a1 + 1420) == 3 && *(_DWORD *)(a1 + 1368) == 4 )
  {
    v20 = *(_QWORD *)(a1 + 144);
    if ( *(_QWORD *)(v20 + 176) )
    {
      if ( (*(_DWORD *)(v20 + 1112) & 0x100LL) == 0 )
      {
        goto LABEL_45;
      }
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
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      WPP_RECORDER_SF_qDD(
        *(PVOID *)(*(_QWORD *)(a1 + 144) + 1248LL),
        2u,
        6u,
        0x15u,
        (LPGUID)&WPP_bad75ca7d8053b49b470b9931584bc17_Traceguids,
        a1,
        v6,
        Size);
    }
    return 3221225488LL;
  }
  while ( v12 )
  {
    if ( _bittest64((const signed __int64 *)(v12 + 1112), 0x24u) )
    {
      goto LABEL_45;
    }
    v12 = *(_QWORD *)(v12 + 136);
  }
  v13 = 0;
  if ( *(_BYTE *)(a1 + 52) )
  {
    if ( *(_BYTE *)(a1 + 52) != 1 )
    {
      if ( *(_BYTE *)(a1 + 52) != 2 )
      {
        goto LABEL_15;
      }
      if ( (unsigned int)v6 >= 0x10 )
      {
        if ( (unsigned int)v6 < 0x14 )
        {
          goto LABEL_35;
        }
        if ( (unsigned int)v6 >= 0x18 )
        {
          goto LABEL_60;
        }
      }
      else if ( (unsigned int)(v11 - 1) >= 0x10 )
      {
        goto LABEL_35;
      }
      if ( (unsigned int)(v11 - 1) < 0x18 )
      {
LABEL_62:
        if ( (unsigned int)(v6 + Size - 1) < 0x1C )
        {
          goto LABEL_15;
        }
LABEL_63:
        if ( (unsigned int)v6 > 0x3B )
        {
          goto LABEL_15;
        }
        goto LABEL_35;
      }
LABEL_60:
      if ( (unsigned int)v6 < 0x1B )
      {
        goto LABEL_35;
      }
      if ( (unsigned int)v6 >= 0x1C )
      {
        goto LABEL_63;
      }
      goto LABEL_62;
    }
    if ( (unsigned int)v6 >= 0x10 )
    {
      if ( (unsigned int)v6 < 0x1B )
      {
        goto LABEL_35;
      }
      if ( (unsigned int)v6 >= 0x1C )
      {
        goto LABEL_71;
      }
    }
    else if ( (unsigned int)(v6 + Size - 1) >= 0x10 )
    {
      goto LABEL_35;
    }
    if ( (unsigned int)(v6 + Size - 1) < 0x1C )
    {
LABEL_73:
      if ( (unsigned int)(v6 + Size - 1) < 0x20 )
      {
LABEL_76:
        if ( (unsigned int)(v6 + Size - 1) < 0x38 )
        {
LABEL_79:
          if ( (unsigned int)(v6 + Size - 1) < 0x3E )
          {
            goto LABEL_15;
          }
LABEL_80:
          if ( (unsigned int)v6 > 0x3F )
          {
            goto LABEL_15;
          }
          goto LABEL_35;
        }
LABEL_77:
        if ( (unsigned int)v6 < 0x3C )
        {
          goto LABEL_35;
        }
        if ( (unsigned int)v6 >= 0x3E )
        {
          goto LABEL_80;
        }
        goto LABEL_79;
      }
LABEL_74:
      if ( (unsigned int)v6 < 0x34 )
      {
        goto LABEL_35;
      }
      if ( (unsigned int)v6 >= 0x38 )
      {
        goto LABEL_77;
      }
      goto LABEL_76;
    }
LABEL_71:
    if ( (unsigned int)v6 < 0x1E )
    {
      goto LABEL_35;
    }
    if ( (unsigned int)v6 >= 0x20 )
    {
      goto LABEL_74;
    }
    goto LABEL_73;
  }
  if ( (unsigned int)v6 < 0x10 )
  {
    if ( (unsigned int)(v6 + Size - 1) < 0x10 )
    {
      goto LABEL_51;
    }
LABEL_35:
    v13 = 1;
    goto LABEL_15;
  }
  if ( (unsigned int)v6 < 0x28 )
  {
    goto LABEL_35;
  }
  if ( (unsigned int)v6 >= 0x30 )
  {
    goto LABEL_14;
  }
LABEL_51:
  if ( (unsigned int)(v6 + Size - 1) >= 0x30 )
  {
LABEL_14:
    if ( (unsigned int)v6 > 0x33 )
    {
      goto LABEL_15;
    }
    goto LABEL_35;
  }
LABEL_15:
  v14 = *(unsigned __int8 *)(a1 + 55);
  if ( (_BYTE)v14 && (unsigned int)v6 <= v14 + 7 && (int)v6 + (int)Size > v14 || v13 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
      WPP_RECORDER_SF_qDD(
        Default,
        2u,
        7u,
        0x16u,
        (LPGUID)&WPP_bad75ca7d8053b49b470b9931584bc17_Traceguids,
        a1,
        v6,
        Size);
    }
    if ( !PciVerifierRetrieveFailureData(3) )
    {
      return 3221225626LL;
    }
    if ( PciVerifierRoutines )
    {
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(PciVerifierRoutines + 8))(*(_QWORD *)(a1 + 128), 246LL, v19);
    }
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql < 2u )
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&PciConfigDoubleBufferLock, Executive, 0, 0, 0LL);
    v16 = (char *)&PciConfigDoubleBuffer + v6;
    memmove((char *)&PciConfigDoubleBuffer + v6, a3, (unsigned int)Size);
  }
  else
  {
    v16 = a3;
  }
  if ( *(_BYTE *)(a1 + 53) )
  {
    v17 = (unsigned int)v6 <= 0x3C;
    if ( (unsigned int)v6 < 0x3C )
    {
      if ( (unsigned int)(v6 + Size - 1) < 0x3C )
      {
        goto LABEL_24;
      }
      v17 = (unsigned int)v6 <= 0x3C;
    }
    if ( v17 )
    {
      v16[(unsigned int)(60 - v6)] = *(_BYTE *)(a1 + 1356);
    }
  }
LABEL_24:
  if ( (*(_DWORD *)(a1 + 1712) & 0x10000) == 0 )
  {
    v5 = 256;
  }
  if ( (int)v6 + (int)Size > v5 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      v22 = *(_DWORD *)(a1 + 36);
      LODWORD(v23) = (unsigned __int8)v22 >> 5;
      WPP_RECORDER_SF_DDDDDD(
        *(PVOID *)(*(_QWORD *)(a1 + 144) + 1248LL),
        2u,
        7u,
        0xEu,
        (LPGUID)&WPP_bad75ca7d8053b49b470b9931584bc17_Traceguids,
        *(_DWORD *)(a1 + 32),
        v22 & 0x1F,
        v23,
        v6,
        Size,
        v5);
    }
  }
  else if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, char *, _DWORD, _DWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL)
                                                                                           + 40LL))(
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
              (unsigned __int16)((a2
                                + ((*(_DWORD *)(a1 + 36) >> 5) & 7 | (8
                                                                    * (*(_DWORD *)(a1 + 36) & 0x1F | (32 * (unsigned int)*(unsigned __int16 *)(a1 + 32)))))) >> 8),
              (32
             * (((_BYTE)a2
               + ((*(_DWORD *)(a1 + 36) >> 5) & 7 | (unsigned __int8)(8
                                                                    * (*(_BYTE *)(a1 + 36) & 0x1F | (32 * *(_WORD *)(a1 + 32)))))) & 7)) | ((a2 + ((*(_DWORD *)(a1 + 36) >> 5) & 7 | (8 * (*(_DWORD *)(a1 + 36) & 0x1F | (32 * (unsigned int)*(unsigned __int16 *)(a1 + 32)))))) >> 3) & 0x1F,
              v16,
              v6,
              Size) != (_DWORD)Size )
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
