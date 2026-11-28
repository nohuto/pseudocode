/*
 * XREFs of ?_UpdateOnSelChange@CMVPEditControl@@AEAAXXZ @ 0x180440234
 * Callers:
 *     ?_OnOuterNotify@CMVPEditControl@@AEAA_JPEAUHWND__@@HPEAUtagNMHDR@@@Z @ 0x18043EB7C (-_OnOuterNotify@CMVPEditControl@@AEAA_JPEAUHWND__@@HPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     ?_DetectUserChanges@CMVPEditControl@@AEAAJXZ @ 0x18043BE38 (-_DetectUserChanges@CMVPEditControl@@AEAAJXZ.c)
 *     ?_InIMEComposition@CMVPEditControl@@AEAAHXZ @ 0x18043D34C (-_InIMEComposition@CMVPEditControl@@AEAAHXZ.c)
 *     ?_UpdatePromptString@CMVPEditControl@@AEAAXXZ @ 0x1804402E0 (-_UpdatePromptString@CMVPEditControl@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CMVPEditControl::_UpdateOnSelChange(CMVPEditControl *this)
{
  char v1; // al

  v1 = *((_BYTE *)this + 696);
  if ( (v1 & 3) == 0 )
  {
    *((_BYTE *)this + 696) = v1 | 2;
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 50) + 144LL))(*((_QWORD *)this + 50), 0LL);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 50) + 160LL))(*((_QWORD *)this + 50));
    CMVPEditControl::_DetectUserChanges(this);
    if ( !CMVPEditControl::_InIMEComposition((HWND *)this) )
      CMVPEditControl::_UpdatePromptString(this);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 50) + 168LL))(*((_QWORD *)this + 50));
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 50) + 152LL))(*((_QWORD *)this + 50), 0LL);
    *((_BYTE *)this + 696) &= ~2u;
  }
}
