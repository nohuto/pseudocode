/*
 * XREFs of ?PersistModeTriggerCachedValue@TabletModeController@@AEAAJXZ
 * Callers:
 *     ?SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z
 * Callees:
 *     ?InitializeModeTriggerCachedValue@TabletModeController@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z
 */

__int64 __fastcall TabletModeController::PersistModeTriggerCachedValue(TabletModeController *this)
{
  int v2; // eax
  unsigned int v3; // edi
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_QWORD *)this + 96) || (v2 = TabletModeController::InitializeModeTriggerCachedValue(this), v3 = v2, v2 >= 0) )
  {
    v5 = SHRegSetDWORD(*((HKEY *)this + 96), 0LL, L"ModeTriggerCachedValue", *((_DWORD *)this + 190));
    v6 = v5;
    if ( v5 >= 0 )
    {
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        903LL,
        (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        (const char *)(unsigned int)v5);
      return v6;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      896LL,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
}
