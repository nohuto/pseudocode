/*
 * XREFs of ?QueryWorkArea@CAccessibilityDock@@UEAAJPEBUtagRECT@@PEAU2@@Z @ 0x180118010
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x180047758 (McGenEventWrite_EventWriteTransfer.c)
 *     ?_ForceUndock@CAccessibilityDock@@AEAAXW4UNDOCK_REASON@@@Z @ 0x1800C582C (-_ForceUndock@CAccessibilityDock@@AEAAXW4UNDOCK_REASON@@@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 */

__int64 __fastcall CAccessibilityDock::QueryWorkArea(
        CAccessibilityDock *this,
        const struct tagRECT *a2,
        struct tagRECT *a3)
{
  __int64 v6; // r8
  _BYTE v8[16]; // [rsp+30h] [rbp-38h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &AccessibilityDocking_QueryWorkArea_Start,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v8);
  if ( !EqualRect(a2, (const RECT *)((char *)this + 108)) )
  {
    CopyRect((LPRECT)((char *)this + 108), a2);
    CAccessibilityDock::_ForceUndock((__int64 *)this - 11, 0);
  }
  SetRectEmpty(a3);
  if ( *((_DWORD *)this + 16) )
  {
    CopyRect(a3, a2);
    a3->top = a3->bottom - *((_DWORD *)this + 16);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &AccessibilityDocking_QueryWorkArea_Stop,
      v6,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v8);
  return 0LL;
}
