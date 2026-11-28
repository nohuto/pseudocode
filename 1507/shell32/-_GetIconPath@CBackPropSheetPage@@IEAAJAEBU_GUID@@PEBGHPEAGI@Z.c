/*
 * XREFs of ?_GetIconPath@CBackPropSheetPage@@IEAAJAEBU_GUID@@PEBGHPEAGI@Z @ 0x1804C26C0
 * Callers:
 *     ?Read@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z @ 0x1804C1900 (-Read@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 */

__int64 __fastcall CBackPropSheetPage::_GetIconPath(
        CBackPropSheetPage *this,
        const struct _GUID *a2,
        const unsigned __int16 *a3,
        __int64 a4,
        unsigned __int16 *a5)
{
  unsigned int v8; // esi
  const WCHAR *v9; // r15
  GUID **v10; // rdi
  int v11; // ebx
  __int64 v12; // rax
  __int64 v13; // rcx
  int v15; // [rsp+20h] [rbp-28h]

  v8 = -2147467259;
  v9 = &pvParam;
  v10 = &off_1806ABAA0;
  if ( StrCmpICW(L"DefaultValue", a3) )
    v9 = a3;
  v11 = 0;
  while ( 1 )
  {
    v12 = *(_QWORD *)&(*v10)->Data1 - *(_QWORD *)&a2->Data1;
    if ( !v12 )
      v12 = *(_QWORD *)(*v10)->Data4 - *(_QWORD *)a2->Data4;
    if ( !v12 && !StrCmpIW(v9, (PCWSTR)&unk_1806ABAA8 + 32 * (__int64)v11) )
      break;
    ++v11;
    v10 += 8;
    if ( (unsigned __int64)v11 >= 5 )
      return v8;
  }
  v13 = 1048LL * v11;
  v15 = *(_DWORD *)((char *)this + v13 + 1100);
  return (unsigned int)StringCchPrintfW(a5, 260LL, L"%s,%d", (char *)this + v13 + 580, v15);
}
