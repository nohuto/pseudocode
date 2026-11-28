/*
 * XREFs of ?AddScale@DuiPVLLauncherTrigger@DirectUI@@QEAAJHPEAVElement@2@U_POINTFLOAT@@1HH@Z @ 0x18057CFEC
 * Callers:
 *     ?_TriggerTileContentScaleAnimation@CPressAndHoldGestureProvider@@IEAAJ_NH@Z @ 0x18057DE3C (-_TriggerTileContentScaleAnimation@CPressAndHoldGestureProvider@@IEAAJ_NH@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?EnsureObject@DuiPVLLauncherTrigger@DirectUI@@IEAAJXZ @ 0x18028DD78 (-EnsureObject@DuiPVLLauncherTrigger@DirectUI@@IEAAJXZ.c)
 */

int __fastcall DirectUI::DuiPVLLauncherTrigger::AddScale(
        void **this,
        unsigned int a2,
        struct DirectUI::Element *a3,
        struct _POINTFLOAT a4,
        struct _POINTFLOAT a5,
        int a6,
        int a7)
{
  int result; // eax

  result = DirectUI::DuiPVLLauncherTrigger::EnsureObject(this);
  if ( result >= 0 )
    return (*(__int64 (__fastcall **)(void *, _QWORD, struct DirectUI::Element *, struct _POINTFLOAT, struct _POINTFLOAT, _DWORD, int))(*(_QWORD *)*this + 104LL))(
             *this,
             a2,
             a3,
             a4,
             a5,
             0,
             a7);
  return result;
}
