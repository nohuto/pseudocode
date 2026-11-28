/*
 * XREFs of ?SetLabelText@CCIDGroupControl@@UEAAJPEBG@Z @ 0x18010F230
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CCIDGroupControl::SetLabelText(LPVOID *this, WCHAR *a2)
{
  char **v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int64 v7; // r9
  int v8; // esi
  __int64 v9; // rdx
  LPVOID v10; // rcx
  unsigned __int16 v11; // ax
  DirectUI::Element *Descendent; // rbp
  struct DirectUI::Value *String; // rax
  DirectUI::Value *v14; // rbx
  LPVOID v15; // rcx
  unsigned __int16 v16; // ax
  DirectUI::Element *v17; // rax
  __int64 v19; // [rsp+20h] [rbp-248h]
  WCHAR pszMenu[264]; // [rsp+30h] [rbp-238h] BYREF

  if ( a2 )
  {
    v4 = (char **)(this + 4);
    CoTaskMemFree(this[4]);
    v7 = -1LL;
    *v4 = 0LL;
    do
      ++v7;
    while ( a2[v7] );
    _AllocStringWorker<CTCoAllocPolicy>(v6, v5, a2, v7, v19, v4);
    DirectUI::Element::SetAccName((DirectUI::Element *)(this - 24), a2);
  }
  v8 = StringCchCopyW((char *)pszMenu, 260LL, (char *)a2);
  SHStripMneumonicW(pszMenu);
  v10 = this[2];
  if ( v10 )
  {
    v11 = StrToID(v10, v9);
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)(this - 24), v11);
    if ( Descendent )
    {
      String = DirectUI::Value::CreateString(a2, 0LL);
      v14 = String;
      if ( String )
      {
        DirectUI::Element::SetValue(
          Descendent,
          (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
          1,
          String);
        DirectUI::Value::Release(v14);
      }
      if ( v8 >= 0 )
        DirectUI::Element::SetAccName(Descendent, pszMenu);
    }
  }
  v15 = this[3];
  if ( v15 )
  {
    if ( v8 >= 0 )
    {
      v16 = StrToID(v15, v9);
      v17 = DirectUI::Element::FindDescendent((DirectUI::Element *)(this - 24), v16);
      if ( v17 )
        DirectUI::Element::SetAccName(v17, pszMenu);
    }
  }
  return 0LL;
}
