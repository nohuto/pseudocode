/*
 * XREFs of ?TriggerScaleChange@CImmersiveLauncherApps@@UEAAJXZ @ 0x180291FD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveLauncherApps::TriggerScaleChange(CImmersiveLauncherApps *this)
{
  DirectUI::HWNDElement *v1; // rcx
  HWND HWND; // rax

  v1 = (DirectUI::HWNDElement *)*((_QWORD *)this + 50);
  if ( v1 )
  {
    HWND = DirectUI::HWNDElement::GetHWND(v1);
    SendMessageW(HWND, 0x403u, 1uLL, 0LL);
  }
  return 0LL;
}
