/*
 * XREFs of ?_SetDefaultAutoExpandState@CMenuBand@@AEAAXXZ @ 0x18005DEB4
 * Callers:
 *     ?ChangeInitFlags@CMenuBand@@UEAAJKK@Z @ 0x18005D3C0 (-ChangeInitFlags@CMenuBand@@UEAAJKK@Z.c)
 *     ?Initialize@CMenuBand@@UEAAJPEAUIShellMenuCallback@@IIK@Z @ 0x18005E010 (-Initialize@CMenuBand@@UEAAJPEAUIShellMenuCallback@@IIK@Z.c)
 * Callees:
 *     ?_CallCB@CMenuBand@@AEAAJK_K_J@Z @ 0x18005DB24 (-_CallCB@CMenuBand@@AEAAJK_K_J@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CMenuBand::_SetDefaultAutoExpandState(CMenuBand *this)
{
  int v2; // eax
  bool v3; // zf
  int v4; // eax
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  LODWORD(v5) = 0;
  if ( (int)CMenuBand::_CallCB(this, 0x41u, 0LL, (__int64)&v5) >= 0 )
  {
    v2 = v5 & 7;
    v3 = (v5 & 1) == 0;
    *((_DWORD *)this + 85) = v2;
    if ( v3 )
      v4 = v2 | 2;
    else
      v4 = v2 | 4;
    *((_DWORD *)this + 85) = v4;
  }
}
