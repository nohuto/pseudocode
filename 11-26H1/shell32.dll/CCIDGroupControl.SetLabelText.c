/*
 * XREFs of ?SetLabelText@CCIDGroupControl@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ?DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANCE__@@@Z
 *     ?SetLabelColor@CCIDGroupControl@@AEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall CCIDGroupControl::SetLabelText(LPVOID *this, const unsigned __int16 *a2)
{
  _QWORD *v4; // rbx
  CCIDGroupControl *v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rcx
  WCHAR *v9; // rax
  const unsigned __int16 *v10; // rdx
  __int64 v11; // rbx
  WCHAR *v12; // rcx
  __int64 v13; // rcx
  unsigned __int16 v14; // ax
  struct DirectUI::Element *Descendent; // rax
  HINSTANCE v16; // r9
  __int64 v17; // rdi
  __int64 v18; // rcx
  unsigned __int16 v19; // ax
  __int64 v20; // rax
  WCHAR pszMenu[264]; // [rsp+20h] [rbp-248h] BYREF

  if ( a2 )
  {
    v4 = this + 4;
    v5 = (CCIDGroupControl *)(this - 25);
    CoTaskMemFree(this[4]);
    *v4 = 0LL;
    _AllocString<CTCoAllocPolicy>(v7, v6, a2, v4);
    DirectUI::Element::SetAccName((__int64)v5, (__int64)a2);
    CCIDGroupControl::SetLabelColor(v5);
  }
  v8 = 2147483646LL;
  v9 = pszMenu;
  v10 = a2;
  v11 = 260LL;
  do
  {
    if ( !v8 )
    {
      break;
    }
    if ( !*v10 )
    {
      break;
    }
    *v9++ = *v10++;
    --v8;
    --v11;
  }
  while ( v11 );
  v12 = v9 - 1;
  if ( v11 )
  {
    v12 = v9;
  }
  *v12 = 0;
  SHStripMneumonicW(pszMenu);
  v13 = (__int64)this[2];
  if ( v13 )
  {
    v14 = StrToID(v13);
    Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)(this - 25), v14);
    v17 = (__int64)Descendent;
    if ( Descendent )
    {
      DUI_SetElementStringProperty(Descendent, DirectUI::Element::ContentProp, a2, v16);
      if ( v11 )
      {
        DirectUI::Element::SetAccName(v17, (__int64)pszMenu);
      }
    }
  }
  v18 = (__int64)this[3];
  if ( v18 )
  {
    if ( v11 )
    {
      v19 = StrToID(v18);
      v20 = DirectUI::Element::FindDescendent((__int64)(this - 25), v19);
      if ( v20 )
      {
        DirectUI::Element::SetAccName(v20, (__int64)pszMenu);
      }
    }
  }
  return 0LL;
}
