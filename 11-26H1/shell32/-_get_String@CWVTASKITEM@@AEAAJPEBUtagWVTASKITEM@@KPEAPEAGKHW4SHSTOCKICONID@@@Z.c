/*
 * XREFs of ?_get_String@CWVTASKITEM@@AEAAJPEBUtagWVTASKITEM@@KPEAPEAGKHW4SHSTOCKICONID@@@Z @ 0x180146658
 * Callers:
 *     ?get_Name@CWVTASKITEM@@QEAAJPEBUtagWVTASKITEM@@PEAUIShellItemArray@@PEAPEAG@Z @ 0x180146508 (-get_Name@CWVTASKITEM@@QEAAJPEBUtagWVTASKITEM@@PEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?get_Tooltip@CUICommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1801465D0 (-get_Tooltip@CUICommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?get_Icon@CUIElement@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180146620 (-get_Icon@CUIElement@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z @ 0x18005A8EC (-_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

__int64 __fastcall CWVTASKITEM::_get_String(
        CWVTASKITEM *this,
        const struct tagWVTASKITEM *a2,
        int a3,
        unsigned __int16 **a4,
        UINT a5,
        int a6,
        enum SHSTOCKICONID a7)
{
  int ShellIconLocationCommaIndex; // ebx
  __int64 v10; // r13
  __int64 v11; // rax
  UINT v12; // esi
  void *v13; // rax
  void *v14; // rdi
  size_t v15; // rax
  unsigned int v17; // eax
  HRESULT v18; // eax
  WCHAR psz[264]; // [rsp+40h] [rbp-258h] BYREF

  ShellIconLocationCommaIndex = 0;
  *a4 = 0LL;
  if ( a7 == SIID_DOCNOASSOC || !a6 )
  {
    if ( !a3 )
      return (unsigned int)-2147467259;
    v10 = *((_QWORD *)a2 + 1);
    v11 = -1LL;
    do
      ++v11;
    while ( *(_WORD *)(v10 + 2 * v11) );
    if ( a6 )
    {
      v12 = v11 + 9;
    }
    else
    {
      v12 = a5;
      v17 = v11 + 10;
      if ( v17 > a5 )
        v12 = v17;
    }
    if ( !is_mul_ok(v12, 2uLL) )
    {
      v14 = 0LL;
      ShellIconLocationCommaIndex = -2147024362;
      goto LABEL_11;
    }
    v13 = CoTaskMemAlloc(2LL * v12);
    v14 = v13;
    if ( v13 )
    {
      v15 = CTCoAllocPolicy::_CoTaskMemSize(v13);
      memset_0(v14, 0, v15);
    }
    else
    {
      ShellIconLocationCommaIndex = -2147024882;
    }
    if ( ShellIconLocationCommaIndex < 0 )
      goto LABEL_11;
    if ( a6 )
    {
      v18 = StringCchPrintfW((unsigned __int16 *)v14, v12, L"%s,-%u", v10, a3);
    }
    else
    {
      ShellIconLocationCommaIndex = StringCchPrintfW((unsigned __int16 *)v14, v12, L"@%s,-%u", *((_QWORD *)a2 + 1), a3);
      if ( ShellIconLocationCommaIndex < 0 )
        goto LABEL_20;
      v18 = SHLoadIndirectString((PCWSTR)v14, (PWSTR)v14, v12, 0LL);
    }
    ShellIconLocationCommaIndex = v18;
    if ( v18 >= 0 )
    {
LABEL_11:
      *a4 = (unsigned __int16 *)v14;
      return (unsigned int)ShellIconLocationCommaIndex;
    }
LABEL_20:
    CoTaskMemFree(v14);
    v14 = 0LL;
    goto LABEL_11;
  }
  ShellIconLocationCommaIndex = GetShellIconLocationCommaIndex(a7, psz, 0x104u);
  if ( ShellIconLocationCommaIndex >= 0 )
    return (unsigned int)SHStrDupW(psz, a4);
  return (unsigned int)ShellIconLocationCommaIndex;
}
