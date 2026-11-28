/*
 * XREFs of ?SetLabelText@CCIDGroupControl@@UEAAJPEBG@Z @ 0x1801D54C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANCE__@@@Z @ 0x18015C7E0 (-DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANC.c)
 *     ?SetLabelColor@CCIDGroupControl@@AEAAXXZ @ 0x1801DC5D8 (-SetLabelColor@CCIDGroupControl@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CCIDGroupControl::SetLabelText(LPVOID *this, const unsigned __int16 *a2)
{
  _QWORD *v4; // rbx
  DirectUI::Element *v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rcx
  WCHAR *v9; // rax
  const unsigned __int16 *v10; // rdx
  __int64 v11; // rbx
  WCHAR *v12; // rcx
  LPVOID v13; // rcx
  unsigned __int16 v14; // ax
  struct DirectUI::Element *Descendent; // rax
  HINSTANCE v16; // r9
  DirectUI::Element *v17; // rdi
  LPVOID v18; // rcx
  unsigned __int16 v19; // ax
  DirectUI::Element *v20; // rax
  WCHAR pszMenu[264]; // [rsp+20h] [rbp-248h] BYREF

  if ( a2 )
  {
    v4 = this + 4;
    v5 = (DirectUI::Element *)(this - 25);
    CoTaskMemFree(this[4]);
    *v4 = 0LL;
    _AllocString<CTCoAllocPolicy>(v7, v6, a2, v4);
    DirectUI::Element::SetAccName(v5, a2);
    CCIDGroupControl::SetLabelColor(v5);
  }
  v8 = 2147483646LL;
  v9 = pszMenu;
  v10 = a2;
  v11 = 260LL;
  do
  {
    if ( !v8 )
      break;
    if ( !*v10 )
      break;
    *v9++ = *v10++;
    --v8;
    --v11;
  }
  while ( v11 );
  v12 = v9 - 1;
  if ( v11 )
    v12 = v9;
  *v12 = 0;
  SHStripMneumonicW(pszMenu);
  v13 = this[2];
  if ( v13 )
  {
    v14 = StrToID(v13);
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)(this - 25), v14);
    v17 = Descendent;
    if ( Descendent )
    {
      DUI_SetElementStringProperty(Descendent, DirectUI::Element::ContentProp, a2, v16);
      if ( v11 )
        DirectUI::Element::SetAccName(v17, pszMenu);
    }
  }
  v18 = this[3];
  if ( v18 )
  {
    if ( v11 )
    {
      v19 = StrToID(v18);
      v20 = DirectUI::Element::FindDescendent((DirectUI::Element *)(this - 25), v19);
      if ( v20 )
        DirectUI::Element::SetAccName(v20, pszMenu);
    }
  }
  return 0LL;
}
