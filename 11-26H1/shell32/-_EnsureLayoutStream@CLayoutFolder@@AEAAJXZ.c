/*
 * XREFs of ?_EnsureLayoutStream@CLayoutFolder@@AEAAJXZ @ 0x18044E380
 * Callers:
 *     ?CreateViewObject@CLayoutFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1801BB080 (-CreateViewObject@CLayoutFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_EnsureOwnProperties@CLayoutFolder@@AEAAJXZ @ 0x18009846C (-_EnsureOwnProperties@CLayoutFolder@@AEAAJXZ.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800A0828 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CLayoutFolder::_EnsureLayoutStream(const wchar_t **this)
{
  signed int v2; // ebx
  __int64 v3; // rcx
  const wchar_t *v4; // rsi
  __int64 v5; // rax
  unsigned __int64 v6; // rbp
  const wchar_t *v7; // r9
  WCHAR *v8; // rsi
  int v9; // eax
  IStream *v10; // rax
  int v12; // [rsp+28h] [rbp-90h]
  LPCWSTR lpString; // [rsp+30h] [rbp-88h] BYREF
  _BYTE v14[80]; // [rsp+40h] [rbp-78h] BYREF

  v2 = CLayoutFolder::_EnsureOwnProperties((CLayoutFolder *)this);
  if ( v2 >= 0 && !this[90] )
  {
    SHStringFromGUIDW(this + 85, v14, 39LL);
    v4 = this[353];
    if ( !v4 )
    {
      v4 = L"<ControlPanelNavPane ModuleID=\"ControlPanelNavPaneModule\" layoutpos=\"left\" />";
      if ( !*((_DWORD *)this + 712) )
        v4 = &pszStart;
    }
    v5 = -1LL;
    do
      ++v5;
    while ( v4[v5] );
    v6 = v5 + 199;
    lpString = 0LL;
    v2 = _AllocArray<unsigned short,CTCoAllocPolicy>(v3, 1, v5 + 199, (void **)&lpString);
    if ( v2 >= 0 )
    {
      v12 = *((_DWORD *)this + 178);
      v7 = v4;
      v8 = (WCHAR *)lpString;
      v2 = StringCchPrintfW(
             (unsigned __int16 *)lpString,
             v6,
             L"<duixml><Element resid=\"FolderLayout\" layout=\"borderlayout()\" >%s<XElementModule ModuleID=\"%s\" Resour"
              "ceID=\"%d\" layoutpos=\"client\" /></Element></duixml>",
             v7,
             v14,
             v12);
      if ( v2 >= 0 )
      {
        v9 = lstrlenW(v8);
        v10 = SHCreateMemStream((const BYTE *)v8, 2 * v9 + 2);
        this[90] = (const wchar_t *)v10;
        v2 = v10 == 0LL ? 0x8007000E : 0;
      }
      CoTaskMemFree(v8);
    }
  }
  return (unsigned int)v2;
}
