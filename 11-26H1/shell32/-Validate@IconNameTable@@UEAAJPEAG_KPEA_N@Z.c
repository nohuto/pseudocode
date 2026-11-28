/*
 * XREFs of ?Validate@IconNameTable@@UEAAJPEAG_KPEA_N@Z @ 0x180133FC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FailValidation@@YAJPEBGPEAG_KPEA_N@Z @ 0x18012A180 (-FailValidation@@YAJPEBGPEAG_KPEA_N@Z.c)
 */

__int64 __fastcall IconNameTable::Validate(IconNameTable *this, unsigned __int16 *a2, __int64 a3, bool *a4)
{
  unsigned __int64 i; // rcx
  __int64 v9; // r9
  __int64 v10; // rdx
  unsigned __int16 *v11; // rax
  unsigned int v12; // r8d
  const wchar_t *v13; // rax
  unsigned __int16 *v14; // rcx
  unsigned __int16 *v15; // rax
  int v16; // edi
  __int64 v17; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a4 = 1;
  if ( *((_QWORD *)this + 2) > 0x1000uLL )
  {
    *a4 = 0;
    v9 = 2147483646LL;
    if ( (unsigned __int64)(a3 - 1) > 0x7FFFFFFE )
    {
      v12 = -2147024809;
    }
    else
    {
      v10 = a3;
      v11 = a2;
      do
      {
        if ( !*v11 )
          break;
        ++v11;
        --v10;
      }
      while ( v10 );
      v12 = v10 == 0 ? 0x80070057 : 0;
      if ( v10 )
      {
        v13 = L"IconNameTable has too many entries";
        v14 = &a2[(a3 - v10) & -(__int64)(v10 != 0)];
        do
        {
          if ( !v9 )
            break;
          if ( !*v13 )
            break;
          *v14++ = *v13++;
          --v9;
          --v10;
        }
        while ( v10 );
        v15 = v14 - 1;
        if ( v10 )
          v15 = v14;
        v12 = v10 == 0 ? 0x8007007A : 0;
        *v15 = 0;
      }
    }
    v16 = 0;
    if ( v12 != -2147024774 )
      v16 = v12;
    if ( v16 >= 0 )
      return 0;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7C,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
      (const char *)(unsigned int)v16);
    v17 = 36LL;
    goto LABEL_23;
  }
  for ( i = 0LL; ; ++i )
  {
    if ( i >= *((_QWORD *)this + 2) )
      return 0LL;
    if ( !*(_QWORD *)(*((_QWORD *)this + 3) + 8 * i) )
      break;
  }
  v16 = FailValidation(L"IconNameTable has null entry", a2, a3, a4);
  if ( v16 < 0 )
  {
    v17 = 43LL;
LABEL_23:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
      (const char *)(unsigned int)v16);
  }
  return (unsigned int)v16;
}
