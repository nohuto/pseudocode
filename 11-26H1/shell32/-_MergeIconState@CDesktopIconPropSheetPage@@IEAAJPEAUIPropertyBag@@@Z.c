/*
 * XREFs of ?_MergeIconState@CDesktopIconPropSheetPage@@IEAAJPEAUIPropertyBag@@@Z @ 0x1804F943C
 * Callers:
 *     ?OnApply@CBackPropSheetPage@@UEAAJW4tagPropPageOnApply@@@Z @ 0x18050E7D0 (-OnApply@CBackPropSheetPage@@UEAAJW4tagPropPageOnApply@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDesktopIconPropSheetPage::_MergeIconState(CDesktopIconPropSheetPage *this, struct IPropertyBag *a2)
{
  HRESULT v2; // ebx
  int v3; // r14d
  __int64 i; // rdi
  __int64 v7; // rbp
  __int64 (__fastcall ***v8)(_QWORD, GUID *, IPropertyBag **); // rcx
  __int64 v10; // [rsp+20h] [rbp-268h]
  IPropertyBag *propBag; // [rsp+30h] [rbp-258h] BYREF
  WCHAR value[264]; // [rsp+40h] [rbp-248h] BYREF

  v2 = 0;
  v3 = 0;
  for ( i = 0LL; i != 5; ++i )
  {
    v7 = 1048 * i;
    if ( *((_DWORD *)this + 262 * i + 265) != *((_DWORD *)this + 262 * i + 134)
      || StrCmpIW((PCWSTR)((char *)this + v7 + 540), (PCWSTR)((char *)this + v7 + 16)) )
    {
      LODWORD(v10) = *(_DWORD *)((char *)this + v7 + 1060);
      v2 = StringCchPrintfW(value, 0x104uLL, L"%s,%d", (char *)this + v7 + 540, v10);
      if ( v2 >= 0 )
        v2 = PSPropertyBag_WriteStr(a2, off_180626810[i], value);
      v3 = 1;
    }
  }
  v8 = (__int64 (__fastcall ***)(_QWORD, GUID *, IPropertyBag **))*((_QWORD *)this + 1);
  if ( v8 )
  {
    if ( v3 )
    {
      propBag = 0LL;
      v2 = (**v8)(v8, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, &propBag);
      if ( v2 >= 0 )
      {
        v2 = PSPropertyBag_WriteInt(propBag, L"Theme_CustomizeTheme", 0);
        ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
      }
    }
  }
  return (unsigned int)v2;
}
