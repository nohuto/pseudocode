/*
 * XREFs of ExpressPortObffDisable
 * Callers:
 *     PciDisconnectDevice
 * Callees:
 *     _guard_dispatch_icall
 *     PciWriteDeviceConfig
 *     WPP_RECORDER_SF_DD
 */

void __fastcall ExpressPortObffDisable(int *a1)
{
  int v1; // edx
  int v3; // ecx
  int v4; // ecx
  __int64 v5; // rcx
  __int64 v6; // rdx
  void (__fastcall *v7)(_QWORD, _QWORD); // rax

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
        {
          v7(*(_QWORD *)(*(_QWORD *)(v6 + 8) + 1040LL), 0LL);
        }
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        WPP_RECORDER_SF_DD(
          *(PVOID *)(*(_QWORD *)(*((_QWORD *)a1 + 1) + 144LL) + 1248LL),
          5u,
          4u,
          0xFu,
          (LPGUID)&WPP_5b350be830cd3cc334178bf67ee4a7ce_Traceguids,
          *(_DWORD *)(*((_QWORD *)a1 + 1) + 36LL) & 0x1F,
          (unsigned __int8)*(_DWORD *)(*((_QWORD *)a1 + 1) + 36LL) >> 5);
      }
    }
    v5 = *((_QWORD *)a1 + 1);
    *((_WORD *)a1 + 23) &= 0x9FFFu;
    PciWriteDeviceConfig(v5, (unsigned __int8 *)a1 + 46, *(unsigned __int8 *)(v5 + 64) + 40, 2u);
  }
}
