/*
 * XREFs of ExpressPortObffDisable @ 0x140003F14
 * Callers:
 *     PciDisconnectDevice @ 0x140005210 (PciDisconnectDevice.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x140006C70 (PciWriteDeviceConfig.c)
 *     WPP_RECORDER_SF_DD @ 0x1400188E4 (WPP_RECORDER_SF_DD_ea_1400188E4.c)
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 */

void __fastcall ExpressPortObffDisable(int *a1)
{
  int v1; // edx
  int v3; // ecx
  int v4; // ecx
  __int64 v5; // rcx
  __int64 v6; // rdx
  void (__fastcall *v7)(_QWORD, _QWORD); // rax
  __int64 v8; // rcx
  int v9; // edx

  v1 = a1[638];
  if ( v1 )
  {
    v3 = *a1;
    if ( (!v3 || (v4 = v3 - 1) == 0 || v4 == 4) && v1 != 3 )
    {
      v6 = *((_QWORD *)a1 + 4);
      v7 = *(void (__fastcall **)(_QWORD, _QWORD))(v6 + 56);
      if ( v7 )
      {
        if ( !*(_DWORD *)(*((_QWORD *)a1 + 1) + 36LL) )
          v7(*(_QWORD *)(*(_QWORD *)(v6 + 8) + 1040LL), 0LL);
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        v8 = *((_QWORD *)a1 + 1);
        v9 = *(_DWORD *)(v8 + 36) & 0x1F;
        LOBYTE(v9) = 5;
        WPP_RECORDER_SF_DD(
          *(_QWORD *)(*(_QWORD *)(v8 + 144) + 1248LL),
          v9,
          4,
          15,
          (__int64)&WPP_5b350be830cd3cc334178bf67ee4a7ce_Traceguids,
          *(_BYTE *)(v8 + 36) & 0x1F,
          (*(_DWORD *)(v8 + 36) >> 5) & 7);
      }
    }
    v5 = *((_QWORD *)a1 + 1);
    *((_WORD *)a1 + 23) &= 0x9FFFu;
    PciWriteDeviceConfig(v5, (char *)a1 + 46, (unsigned int)*(unsigned __int8 *)(v5 + 64) + 40);
  }
}
