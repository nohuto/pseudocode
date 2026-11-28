/*
 * XREFs of ?ShowBanner@CAutoPlayHandlerChooser@@MEAAXH@Z @ 0x1801EF040
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z @ 0x1801F27C0 (-OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z.c)
 *     ?_OnInterfaceArrival@CAutoplayDialog@@AEAA_JPEBG@Z @ 0x1801F4DA8 (-_OnInterfaceArrival@CAutoplayDialog@@AEAA_JPEBG@Z.c)
 *     ?_ShowDialog@CAutoplayDialog@@AEAAJXZ @ 0x1801F6C10 (-_ShowDialog@CAutoplayDialog@@AEAAJXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?ShowTimeout@CAutoPlayHandlerChooser@@IEAAXHH@Z @ 0x1801EF5A4 (-ShowTimeout@CAutoPlayHandlerChooser@@IEAAXHH@Z.c)
 */

void __fastcall CAutoPlayHandlerChooser::ShowBanner(CAutoPlayHandlerChooser *this, int a2)
{
  __int64 v3; // rsi
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax
  const unsigned __int16 *v6; // rdx
  __int64 v7; // rdi
  unsigned int v8; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 )
  {
    v8 = 0;
    v3 = *((_QWORD *)this + 26);
    if ( !v3
      || (*(int (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)v3 + 352LL))(*((_QWORD *)this + 26), &v8) >= 0 )
    {
      (*(void (__fastcall **)(CAutoPlayHandlerChooser *, _QWORD))(*(_QWORD *)this + 256LL))(this, 0LL);
      CAutoPlayHandlerChooser::ShowTimeout(this, 0, 0);
      v4 = StrToID(L"DetailText");
      Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 29), v4);
      if ( Descendent )
      {
        v6 = (const unsigned __int16 *)*((_QWORD *)this + 39);
        if ( v6 )
          DirectUI::Element::SetContentString(Descendent, v6);
      }
      v7 = *((_QWORD *)this + 26);
      if ( v7 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 360LL))(v7, v8);
    }
  }
}
