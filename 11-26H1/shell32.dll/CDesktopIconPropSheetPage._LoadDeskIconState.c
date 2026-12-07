/*
 * XREFs of ?_LoadDeskIconState@CDesktopIconPropSheetPage@@IEAAJPEAUIPropertyBag@@@Z
 * Callers:
 *     ?LoadState@CDesktopIconPropSheetPage@@QEAAJPEAUIPropertyBag@@@Z
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     SHPropertyBag_ReadBOOLDef
 */

__int64 __fastcall CDesktopIconPropSheetPage::_LoadDeskIconState(
        CDesktopIconPropSheetPage *this,
        struct IPropertyBag *a2)
{
  int v2; // edi
  __int64 v4; // rsi
  unsigned int v6; // ebx
  char *v7; // r12
  __int64 v8; // rbp
  BOOL v10[4]; // [rsp+30h] [rbp-D8h] BYREF
  unsigned __int16 v11[64]; // [rsp+40h] [rbp-C8h] BYREF

  v2 = 0;
  v4 = 0LL;
  do
  {
    v6 = 0;
LABEL_11:
    if ( v2 >= 0 )
    {
      while ( v6 < 6 )
      {
        v7 = (char *)this + 24 * v4;
        v8 = 4LL * (int)v6;
        *(_DWORD *)&v7[v8 + 5292] = 0;
        if ( (_DWORD)v4 == 1 )
        {
          *(_DWORD *)((char *)this + v8 + 5340) = 0;
        }
        v2 = StringCchPrintfW(v11, 0x3BuLL, L"%s%s", off_180626900[v4], (&off_180626848)[4 * (int)v6]);
        if ( v2 < 0
          || (v10[0] = 0, SHPropertyBag_ReadBOOLDef(a2, v11, v10, 0),
                          *(_DWORD *)&v7[v8 + 5292] = v10[0],
                          (_DWORD)v4 != 1)
          || (v2 = StringCchPrintfW(v11, 0x3BuLL, L"%s%s", L"POLI", (&off_180626848)[4 * (int)v6]), v2 < 0) )
        {
          ++v6;
          goto LABEL_11;
        }
        v10[0] = 0;
        SHPropertyBag_ReadBOOLDef(a2, v11, v10, 0);
        *(_DWORD *)((char *)this + v8 + 5340) = v10[0];
        ++v6;
      }
    }
    v4 = (unsigned int)(v4 + 1);
  }
  while ( (int)v4 <= 1 );
  return (unsigned int)v2;
}
