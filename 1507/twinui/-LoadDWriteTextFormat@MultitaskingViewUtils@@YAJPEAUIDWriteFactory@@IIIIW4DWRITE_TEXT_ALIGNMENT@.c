/*
 * XREFs of ?LoadDWriteTextFormat@MultitaskingViewUtils@@YAJPEAUIDWriteFactory@@IIIIW4DWRITE_TEXT_ALIGNMENT@@W4DWRITE_PARAGRAPH_ALIGNMENT@@W4DWRITE_READING_DIRECTION@@PEAPEAUIDWriteTextFormat@@@Z @ 0x1800AAFD0
 * Callers:
 *     ?SetConfig@CSwitchItemElementFactory@@UEAAJAEBUMultitaskingViewConfig@@@Z @ 0x1800A9790 (-SetConfig@CSwitchItemElementFactory@@UEAAJAEBUMultitaskingViewConfig@@@Z.c)
 *     ?SetConfig@CVirtualDesktopItemElementFactory@@UEAAJAEBUMultitaskingViewConfig@@@Z @ 0x180390020 (-SetConfig@CVirtualDesktopItemElementFactory@@UEAAJAEBUMultitaskingViewConfig@@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LoadDWriteTextFormat@MultitaskingViewUtils@@YAJPEAUIDWriteFactory@@PEAGW4DWRITE_FONT_WEIGHT@@IW4DWRITE_TEXT_ALIGNMENT@@W4DWRITE_PARAGRAPH_ALIGNMENT@@W4DWRITE_READING_DIRECTION@@PEAPEAUIDWriteTextFormat@@@Z @ 0x1800AB0AC (-LoadDWriteTextFormat@MultitaskingViewUtils@@YAJPEAUIDWriteFactory@@PEAGW4DWRITE_FONT_WEIGHT@@IW.c)
 *     ?LoadFont@MultitaskingViewUtils@@YA_NAEAUtagLOGFONTW@@IIII@Z @ 0x1800AB224 (-LoadFont@MultitaskingViewUtils@@YA_NAEAUtagLOGFONTW@@IIII@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

__int64 __fastcall MultitaskingViewUtils::LoadDWriteTextFormat(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        int a6,
        int a7,
        int a8,
        _QWORD *a9)
{
  int DWriteTextFormat; // eax
  unsigned int v14; // ebx
  __int64 v16; // rdx
  __int64 v17; // r9
  unsigned int v18; // [rsp+28h] [rbp-B0h]
  _DWORD v19[7]; // [rsp+40h] [rbp-98h] BYREF
  _BYTE v20[68]; // [rsp+5Ch] [rbp-7Ch] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  *a9 = 0LL;
  memset_0(v19, 0, 0x5CuLL);
  if ( !MultitaskingViewUtils::LoadFont((MultitaskingViewUtils *)v19, (struct tagLOGFONTW *)a2, a3, a4, a5, v18) )
  {
    v14 = -2147418113;
    v16 = 123LL;
    v17 = 2147549183LL;
LABEL_6:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v16,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\util.h",
      (const char *)v17);
    return v14;
  }
  DWriteTextFormat = MultitaskingViewUtils::LoadDWriteTextFormat(a1, v20, v19[4], (unsigned int)-v19[0], a6, a7, a8, a9);
  v14 = DWriteTextFormat;
  if ( DWriteTextFormat < 0 )
  {
    v17 = (unsigned int)DWriteTextFormat;
    v16 = 132LL;
    goto LABEL_6;
  }
  return v14;
}
