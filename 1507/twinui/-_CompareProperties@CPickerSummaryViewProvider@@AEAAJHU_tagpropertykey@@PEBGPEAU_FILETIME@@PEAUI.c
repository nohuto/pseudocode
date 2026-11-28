/*
 * XREFs of ?_CompareProperties@CPickerSummaryViewProvider@@AEAAJHU_tagpropertykey@@PEBGPEAU_FILETIME@@PEAUIShellItem2@@PEAH4@Z @ 0x1802C9DC0
 * Callers:
 *     ?MapSummaryTileToRootRECT@CPickerSummaryViewProvider@@UEAAJPEAVElement@DirectUI@@UtagSIZE@@PEAUCRect@Geometry@@PEAI@Z @ 0x1802C9970 (-MapSummaryTileToRootRECT@CPickerSummaryViewProvider@@UEAAJPEAVElement@DirectUI@@UtagSIZE@@PEAUC.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180280E08 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 */

__int64 __fastcall CPickerSummaryViewProvider::_CompareProperties(
        CPickerSummaryViewProvider *this,
        int a2,
        struct _tagpropertykey *a3,
        const WCHAR *a4,
        struct _FILETIME *lpFileTime1,
        struct IShellItem2 *a6,
        int *a7,
        int *a8)
{
  int v11; // eax
  __int64 v12; // rcx
  VARTYPE v13; // r9
  int v14; // ebx
  struct IShellItem2Vtbl *lpVtbl; // rax
  PROPVARIANT pvar; // [rsp+50h] [rbp-58h] BYREF

  v11 = operator==((__int64)a3, (__int64)&PKEY_DateModified);
  v13 = 0;
  if ( v11 || (unsigned int)operator==(v12, (__int64)&PKEY_ItemNameDisplay) )
  {
    lpVtbl = a6->lpVtbl;
    pvar.vt = v13;
    v14 = ((__int64 (__fastcall *)(struct IShellItem2 *, struct _tagpropertykey *, PROPVARIANT *))lpVtbl->GetProperty)(
            a6,
            a3,
            &pvar);
    if ( v14 < 0 )
    {
LABEL_8:
      PropVariantClear(&pvar);
      return (unsigned int)v14;
    }
    if ( (unsigned int)operator==((__int64)a3, (__int64)&PKEY_DateModified) )
    {
      if ( CompareFileTime(lpFileTime1, &pvar.filetime) < 0 )
      {
LABEL_7:
        *a7 = a2 + 1;
        goto LABEL_8;
      }
    }
    else if ( CompareStringEx(0LL, 8u, a4, -1, pvar.bstrVal, -1, 0LL, 0LL, 0LL) != 1 )
    {
      goto LABEL_7;
    }
    *a8 = a2;
    goto LABEL_8;
  }
  return (unsigned int)-2147467259;
}
