/*
 * XREFs of ExpressPortObffEnable @ 0x140004340
 * Callers:
 *     PciReconnectDevice @ 0x140003E1C (PciReconnectDevice.c)
 *     PciConnectDevice @ 0x14000456C (PciConnectDevice.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x140006C70 (PciWriteDeviceConfig.c)
 *     WPP_RECORDER_SF_DD @ 0x1400188E4 (WPP_RECORDER_SF_DD_ea_1400188E4.c)
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 */

void __fastcall ExpressPortObffEnable(int *a1)
{
  __int64 v1; // r10
  char v3; // di
  int v4; // r9d
  int v5; // ecx
  __int64 v6; // r8
  int v7; // ecx
  _WORD *v8; // rdx
  __int16 v9; // ax
  __int64 v10; // rcx
  __int64 v11; // rcx
  int v12; // edx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  __int16 v17; // ax
  __int16 v18; // cx
  __int16 v19; // ax
  __int64 v20; // rcx
  void (__fastcall *v21)(_QWORD, _QWORD); // rax

  v1 = *((_QWORD *)a1 + 1);
  v3 = 0;
  if ( *(_DWORD *)(v1 + 8) != 1 && *(_DWORD *)(v1 + 4) != 1 )
    return;
  if ( (a1[10] & 0xFu) < 2 || (v4 = a1[638]) == 0 )
  {
    v5 = *a1;
    v6 = 4LL;
    if ( (!v5 || (v7 = v5 - 1) == 0 || v7 == 4) && !*(_DWORD *)(v1 + 36) && *(_QWORD *)(*((_QWORD *)a1 + 4) + 56LL) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink)
        && LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        v11 = *((_QWORD *)a1 + 1);
        v12 = *(_DWORD *)(v11 + 36) & 0x1F;
        LOBYTE(v12) = 5;
        WPP_RECORDER_SF_DD(
          *(_QWORD *)(*(_QWORD *)(v11 + 144) + 1248LL),
          v12,
          4,
          14,
          (__int64)&WPP_5b350be830cd3cc334178bf67ee4a7ce_Traceguids,
          *(_DWORD *)(v11 + 36) & 0x1F,
          (unsigned __int8)*(_DWORD *)(v11 + 36) >> 5);
      }
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(*((_QWORD *)a1 + 4) + 56LL))(
        *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 4) + 8LL) + 1040LL),
        0LL,
        v6);
      if ( (a1[10] & 0xFu) >= 2 )
      {
        v8 = (_WORD *)a1 + 23;
        v9 = *((_WORD *)a1 + 23);
        if ( (v9 & 0x6000) != 0 )
        {
          v10 = *((_QWORD *)a1 + 1);
          *v8 = v9 & 0x9FFF;
          PciWriteDeviceConfig(v10, v8, (unsigned int)*(unsigned __int8 *)(v10 + 64) + 40);
        }
      }
    }
    return;
  }
  v13 = *a1;
  if ( !v13 )
    goto LABEL_32;
  v14 = v13 - 1;
  if ( !v14 )
    goto LABEL_32;
  v15 = v14 - 3;
  if ( !v15 )
  {
LABEL_24:
    v17 = *((_WORD *)a1 + 23);
    v18 = v17 & 0x9FFF;
    v19 = v17 | 0x6000;
    if ( v4 == 3 )
      v18 = v19;
    *((_WORD *)a1 + 23) = v18;
    goto LABEL_27;
  }
  v16 = v15 - 1;
  if ( !v16 )
  {
LABEL_32:
    if ( !*(_DWORD *)(v1 + 36) )
    {
      *((_WORD *)a1 + 23) ^= (*((_WORD *)a1 + 23) ^ (*((_WORD *)a1 + 1276) << 13)) & 0x6000;
      if ( v4 != 3 )
        v3 = 1;
    }
    goto LABEL_27;
  }
  if ( v16 == 1 )
    goto LABEL_24;
LABEL_27:
  PciWriteDeviceConfig(v1, (char *)a1 + 46, (unsigned int)*(unsigned __int8 *)(v1 + 64) + 40);
  if ( v3 )
  {
    v20 = *((_QWORD *)a1 + 4);
    v21 = *(void (__fastcall **)(_QWORD, _QWORD))(v20 + 56);
    if ( v21 )
      v21(*(_QWORD *)(*(_QWORD *)(v20 + 8) + 1040LL), (unsigned int)a1[638]);
  }
}
