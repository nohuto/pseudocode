/*
 * XREFs of PipProcessRestartPhase1
 * Callers:
 *     PipProcessDevNodeTree
 * Callees:
 *     McTemplateK0dz_EtwWriteTransfer
 *     PipClearDevNodeFlags
 *     PnpStartDeviceNode
 *     PnpUnlockMountableDevice
 */

__int64 __fastcall PipProcessRestartPhase1(__int64 a1, int a2, __int64 a3)
{
  int v3; // esi
  __int64 v5; // rbx
  _DWORD *v6; // rdi
  unsigned int v7; // esi
  unsigned int started; // eax

  v3 = a3;
  v5 = a1;
  if ( (byte_140EF466B & 0x20) != 0 )
  {
    McTemplateK0dz_EtwWriteTransfer(
      a1,
      (const EVENT_DESCRIPTOR *)KMPnPEvt_ProcessDeviceRestart_Start,
      a3,
      1,
      *(const wchar_t **)(a1 + 48));
  }
  v6 = (_DWORD *)(v5 + 396);
  if ( v3 && (*v6 & 0x400000) != 0 )
  {
    v7 = -1073741267;
  }
  else
  {
    started = PnpStartDeviceNode(v5, 1, a2);
    a1 = (unsigned int)*v6;
    v7 = started;
    if ( (a1 & 0x1000000) != 0 )
    {
      PnpUnlockMountableDevice(*(_QWORD *)(v5 + 32));
      PipClearDevNodeFlags(v5, 0x1000000);
    }
  }
  if ( (byte_140EF466B & 0x20) != 0 )
  {
    McTemplateK0dz_EtwWriteTransfer(
      a1,
      (const EVENT_DESCRIPTOR *)KMPnPEvt_ProcessDeviceRestart_Stop,
      a3,
      1,
      *(const wchar_t **)(v5 + 48));
  }
  return v7;
}
