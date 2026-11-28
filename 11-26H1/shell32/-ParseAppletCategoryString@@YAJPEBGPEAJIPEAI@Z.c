/*
 * XREFs of ?ParseAppletCategoryString@@YAJPEBGPEAJIPEAI@Z @ 0x1801A4F68
 * Callers:
 *     ?ExtractAppletCategories@@YAJAEBUtagVARIANT@@PEAJIPEAI@Z @ 0x1801DFF74 (-ExtractAppletCategories@@YAJAEBUtagVARIANT@@PEAJIPEAI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     swscanf_s @ 0x1802ABC80 (swscanf_s.c)
 */

__int64 __fastcall ParseAppletCategoryString(const unsigned __int16 *a1, int *a2, __int64 a3, unsigned int *a4)
{
  PWSTR v6; // r15
  unsigned int v7; // esi
  __int64 v8; // rbx
  wchar_t *v9; // rcx
  wchar_t *v10; // rax
  const wchar_t *v11; // rdi
  int v12; // edx
  __int64 v14; // r9
  char v15; // r8
  wchar_t *Context; // [rsp+20h] [rbp-30h] BYREF
  int v17; // [rsp+28h] [rbp-28h] BYREF
  wchar_t Delimiter[8]; // [rsp+30h] [rbp-20h] BYREF

  v6 = StrDupW(a1);
  if ( !v6 )
    return (unsigned int)-2147024882;
  v7 = 0;
  v8 = 0LL;
  Context = 0LL;
  v9 = v6;
  wcscpy(Delimiter, L",;\t ");
  while ( 1 )
  {
    v10 = wcstok_s(v9, Delimiter, &Context);
    v11 = v10;
    if ( !v10 || (unsigned int)v8 >= 0xC )
      break;
    v17 = 0;
    if ( swscanf_s(v10, L"0x%x", &v17) <= 0 && swscanf_s(v11, L"0X%x", &v17) <= 0 && swscanf_s(v11, L"%d", &v17) <= 0 )
      goto LABEL_12;
    v12 = v17;
    if ( v17 >= 12 )
      goto LABEL_12;
    switch ( v17 )
    {
      case 4:
        v12 = 2;
LABEL_24:
        v17 = v12;
LABEL_25:
        v14 = 0LL;
        v15 = 1;
        if ( (_DWORD)v8 )
        {
          while ( v15 )
          {
            if ( a2[v14] == v12 )
              v15 = 0;
            v14 = (unsigned int)(v14 + 1);
            if ( (unsigned int)v14 >= (unsigned int)v8 )
            {
              if ( !v15 )
                goto LABEL_12;
              goto LABEL_31;
            }
          }
        }
        else
        {
LABEL_31:
          a2[v8] = v12;
          v8 = (unsigned int)(v8 + 1);
        }
        goto LABEL_12;
      case 10:
        v12 = 5;
        goto LABEL_24;
      case -1:
        LODWORD(v8) = 0;
        goto LABEL_14;
    }
    if ( v17 != 11 && v17 != -2 )
      goto LABEL_25;
LABEL_12:
    v9 = 0LL;
  }
LABEL_14:
  LocalFree(v6);
  if ( !(_DWORD)v8 )
  {
    *a2 = 0;
    LODWORD(v8) = 1;
  }
  *a4 = v8;
  return v7;
}
