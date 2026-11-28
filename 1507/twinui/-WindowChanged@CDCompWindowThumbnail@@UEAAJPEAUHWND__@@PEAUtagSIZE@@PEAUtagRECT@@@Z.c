/*
 * XREFs of ?WindowChanged@CDCompWindowThumbnail@@UEAAJPEAUHWND__@@PEAUtagSIZE@@PEAUtagRECT@@@Z @ 0x1802479E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetSize@CDCompWindowThumbnail@@AEAAJPEBUtagSIZE@@PEBUtagRECT@@PEAU2@@Z @ 0x1801BA23C (-_GetSize@CDCompWindowThumbnail@@AEAAJPEBUtagSIZE@@PEBUtagRECT@@PEAU2@@Z.c)
 *     ?_CreateChildVisual@CDCompWindowThumbnail@@AEAAJAEBUtagSIZE@@PEAUtagRECT@@@Z @ 0x1801BA2A4 (-_CreateChildVisual@CDCompWindowThumbnail@@AEAAJAEBUtagSIZE@@PEAUtagRECT@@@Z.c)
 *     ??1CAutoBatcher@CDCompAbstractThumbnail@@QEAA@XZ @ 0x1801BDCCC (--1CAutoBatcher@CDCompAbstractThumbnail@@QEAA@XZ.c)
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z @ 0x1801BDCF4 (--0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z.c)
 */

__int64 __fastcall CDCompWindowThumbnail::WindowChanged(
        CDCompWindowThumbnail *this,
        HWND a2,
        struct tagSIZE *a3,
        struct tagRECT *a4)
{
  CDCompWindowThumbnail *v4; // rdi
  int Size; // ebx
  CSwitchThumbnailFactory *v11[7]; // [rsp+20h] [rbp-38h] BYREF
  struct tagSIZE v12; // [rsp+60h] [rbp+8h] BYREF

  v4 = (CDCompWindowThumbnail *)((char *)this - 16);
  CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(
    (CDCompAbstractThumbnail::CAutoBatcher *)v11,
    (CDCompWindowThumbnail *)((char *)this - 16));
  Size = 0;
  if ( a2 != *((HWND *)this + 70) )
  {
    *((_QWORD *)this + 70) = a2;
    Size = CDCompWindowThumbnail::_GetSize(v4, a3, a4, &v12);
    if ( Size >= 0 )
      Size = CDCompWindowThumbnail::_CreateChildVisual(v4, &v12, a4);
  }
  CDCompAbstractThumbnail::CAutoBatcher::~CAutoBatcher(v11);
  return (unsigned int)Size;
}
