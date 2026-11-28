/*
 * XREFs of ?FailValidation@@YAJPEBGPEAG_KPEA_N@Z @ 0x18012A180
 * Callers:
 *     ?Validate@DesktopDictionary@@UEAAJPEAG_KPEA_N@Z @ 0x18001A8C0 (-Validate@DesktopDictionary@@UEAAJPEAG_KPEA_N@Z.c)
 *     ?Validate@DesktopData@@UEAAJPEAG_KPEA_N@Z @ 0x18010DC40 (-Validate@DesktopData@@UEAAJPEAG_KPEA_N@Z.c)
 *     ?Validate@GridWorkspaceWorker@@UEAAJPEAG_KPEA_N@Z @ 0x18012AA10 (-Validate@GridWorkspaceWorker@@UEAAJPEAG_KPEA_N@Z.c)
 *     ?Validate@IconNameTable@@UEAAJPEAG_KPEA_N@Z @ 0x180133FC0 (-Validate@IconNameTable@@UEAAJPEAG_KPEA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall FailValidation(unsigned __int16 *a1, unsigned __int16 *a2, __int64 a3, bool *a4)
{
  __int64 v4; // r10
  __int64 v7; // r9
  unsigned __int16 *v8; // rax
  unsigned int v9; // edx
  unsigned __int16 *v10; // rax
  unsigned __int16 *v11; // rcx
  int v12; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = 2147483646LL;
  *a4 = 0;
  if ( (unsigned __int64)(a3 - 1) > 0x7FFFFFFE )
  {
    v9 = -2147024809;
  }
  else
  {
    v7 = a3;
    v8 = a2;
    do
    {
      if ( !*v8 )
        break;
      ++v8;
      --v7;
    }
    while ( v7 );
    v9 = v7 == 0 ? 0x80070057 : 0;
    if ( v7 )
    {
      v10 = &a2[(a3 - v7) & -(__int64)(v7 != 0)];
      do
      {
        if ( !v4 )
          break;
        if ( !*a1 )
          break;
        *v10++ = *a1++;
        --v4;
        --v7;
      }
      while ( v7 );
      v11 = v10 - 1;
      if ( v7 )
        v11 = v10;
      v9 = v7 == 0 ? 0x8007007A : 0;
      *v11 = 0;
    }
  }
  v12 = 0;
  if ( v9 != -2147024774 )
    v12 = v9;
  if ( v12 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x7C,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
    (const char *)(unsigned int)v12);
  return (unsigned int)v12;
}
