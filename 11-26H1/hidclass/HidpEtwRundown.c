/*
 * XREFs of HidpEtwRundown @ 0x180015F40
 * Callers:
 *     HidClassEtwEnableCallback @ 0x180015F14 (HidClassEtwEnableCallback.c)
 * Callees:
 *     McTemplateK0_EtwWriteTransfer @ 0x180015AD4 (McTemplateK0_EtwWriteTransfer.c)
 *     HidpEtwFdo @ 0x180022A98 (HidpEtwFdo.c)
 *     __security_check_cookie @ 0x180028010 (__security_check_cookie.c)
 */

void __fastcall HidpEtwRundown(char a1)
{
  int v2; // ecx
  int v3; // r9d
  KIRQL v4; // al
  __int64 v5; // r8
  __int64 v6; // rbx
  KIRQL v7; // di
  int v8; // ecx
  int v9; // r9d
  GUID ActivityId; // [rsp+20h] [rbp-28h] BYREF

  ActivityId = 0LL;
  EtwActivityIdControl(3u, &ActivityId);
  if ( (WPP_MAIN_CB.AlignmentRequirement & 1) != 0 )
    McTemplateK0_EtwWriteTransfer(v2, (int)&HIDCLASS_ETW_EVENT_RUNDOWN_START, (int)&ActivityId, v3);
  v4 = KeAcquireSpinLockRaiseToDpc(&allFdoExtensionsSpinLock);
  v6 = allFdoExtensions;
  v7 = v4;
  while ( v6 )
  {
    LOBYTE(v5) = a1;
    HidpEtwFdo(v6, &ActivityId, v5);
    v6 = *(_QWORD *)(v6 + 496);
  }
  KeReleaseSpinLock(&allFdoExtensionsSpinLock, v7);
  if ( (WPP_MAIN_CB.AlignmentRequirement & 1) != 0 )
    McTemplateK0_EtwWriteTransfer(v8, (int)&HIDCLASS_ETW_EVENT_RUNDOWN_COMPLETE, (int)&ActivityId, v9);
}
