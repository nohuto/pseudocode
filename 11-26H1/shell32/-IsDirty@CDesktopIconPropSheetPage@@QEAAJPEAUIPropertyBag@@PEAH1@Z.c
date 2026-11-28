/*
 * XREFs of ?IsDirty@CDesktopIconPropSheetPage@@QEAAJPEAUIPropertyBag@@PEAH1@Z @ 0x1804F24E0
 * Callers:
 *     ?_BackgroundDlgProc@CBackPropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18050F190 (-_BackgroundDlgProc@CBackPropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     SHPropertyBag_ReadBOOLDef @ 0x18016E888 (SHPropertyBag_ReadBOOLDef.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CDesktopIconPropSheetPage::IsDirty(
        CDesktopIconPropSheetPage *this,
        struct IPropertyBag *a2,
        int *a3,
        int *a4)
{
  int v7; // r14d
  int v8; // ebx
  unsigned int i; // ebp
  unsigned int j; // ebx
  __int64 v11; // rcx
  BOOL v13; // [rsp+30h] [rbp-E8h] BYREF
  IPropertyBag *v14; // [rsp+38h] [rbp-E0h]
  unsigned __int16 v15[64]; // [rsp+40h] [rbp-D8h] BYREF

  v14 = a2;
  if ( !a3 || !a4 )
    return 2147500035LL;
  v7 = 0;
  *a3 = 0;
  v8 = 0;
  do
  {
LABEL_4:
    if ( v8 > 1 )
      break;
    for ( i = 0; v7 >= 0 && i < 6; ++i )
    {
      v7 = StringCchPrintfW(v15, 0x3BuLL, L"%s%s", off_180626900[v8], (&off_180626848)[4 * (int)i]);
      if ( v7 >= 0 )
      {
        v13 = 0;
        SHPropertyBag_ReadBOOLDef(v14, v15, &v13, 0);
        if ( *((_DWORD *)this + 6 * v8 + (int)i + 1323) != v13 )
        {
          *a3 = 1;
          ++v8;
          goto LABEL_4;
        }
      }
    }
    ++v8;
  }
  while ( v7 >= 0 );
  *a4 = 0;
  for ( j = 0; j < 5; ++j )
  {
    v11 = 1048LL * (int)j;
    if ( *(_DWORD *)((char *)this + v11 + 1060) != *(_DWORD *)((char *)this + v11 + 536)
      || StrCmpIW((PCWSTR)((char *)this + v11 + 540), (PCWSTR)((char *)this + v11 + 16)) )
    {
      *a4 = 1;
      break;
    }
  }
  if ( *((_DWORD *)this + 1341) )
    *a3 = 1;
  return 0LL;
}
