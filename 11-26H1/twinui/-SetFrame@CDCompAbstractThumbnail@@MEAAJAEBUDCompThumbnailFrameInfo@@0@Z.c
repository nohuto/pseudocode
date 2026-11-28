/*
 * XREFs of ?SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z @ 0x1801C15A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z @ 0x180069D5C (--0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z.c)
 *     ??1CAutoBatcher@CDCompAbstractThumbnail@@QEAA@XZ @ 0x18006A6D8 (--1CAutoBatcher@CDCompAbstractThumbnail@@QEAA@XZ.c)
 *     ?_SetFrameSize@CDCompAbstractThumbnail@@IEAAXXZ @ 0x18006A778 (-_SetFrameSize@CDCompAbstractThumbnail@@IEAAXXZ.c)
 *     ??4?$ComPtr@UIDCompositionVisual2@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800F4E14 (--4-$ComPtr@UIDCompositionVisual2@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?AddToVisual@DCompThumbnailFrame@@QEAAJPEAUIDCompositionDesktopDevice@@PEAUIDCompositionVisual@@@Z @ 0x1801C3964 (-AddToVisual@DCompThumbnailFrame@@QEAAJPEAUIDCompositionDesktopDevice@@PEAUIDCompositionVisual@@.c)
 *     ?SetColor@DCompThumbnailFrame@@QEAAXKM@Z @ 0x1801C3A7C (-SetColor@DCompThumbnailFrame@@QEAAXKM@Z.c)
 *     ?SetThickness@DCompThumbnailFrame@@QEAAXH@Z @ 0x1801C3B38 (-SetThickness@DCompThumbnailFrame@@QEAAXH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDCompAbstractThumbnail::SetFrame(
        CDCompAbstractThumbnail *this,
        const struct DCompThumbnailFrameInfo *a2,
        const struct DCompThumbnailFrameInfo *a3)
{
  struct IDCompositionVisual **v6; // r14
  struct IDCompositionDesktopDevice **v7; // r15
  __int64 v8; // rdi
  __int64 (__fastcall *v9)(__int64, __int64 *); // rbx
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  int v13; // eax
  __int64 v14; // rdx
  _BYTE v16[32]; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  __int64 v18; // [rsp+80h] [rbp+8h] BYREF

  CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(
    (CDCompAbstractThumbnail::CAutoBatcher *)v16,
    (CDCompAbstractThumbnail *)((char *)this - 24));
  v6 = (struct IDCompositionVisual **)((char *)this + 152);
  if ( *((_QWORD *)this + 19) )
  {
    v7 = (struct IDCompositionDesktopDevice **)((char *)this + 448);
    goto LABEL_9;
  }
  v18 = 0LL;
  v7 = (struct IDCompositionDesktopDevice **)((char *)this + 448);
  v8 = *((_QWORD *)this + 56);
  v9 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  v10 = v9(v8, &v18);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = 1148LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v10);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    goto LABEL_17;
  }
  v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**((_QWORD **)this - 1) + 128LL))(
          *((_QWORD *)this - 1),
          v18,
          0LL,
          0LL);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = 1149LL;
    goto LABEL_7;
  }
  Microsoft::WRL::ComPtr<IDCompositionVisual2>::operator=((__int64 *)this + 19, &v18);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
LABEL_9:
  DCompThumbnailFrame::SetThickness((CDCompAbstractThumbnail *)((char *)this + 296), *(_DWORD *)a3);
  DCompThumbnailFrame::SetColor(
    (CDCompAbstractThumbnail *)((char *)this + 296),
    *((_DWORD *)a3 + 1),
    *((float *)a3 + 2));
  DCompThumbnailFrame::SetThickness((CDCompAbstractThumbnail *)((char *)this + 176), -*(_DWORD *)a2);
  DCompThumbnailFrame::SetColor(
    (CDCompAbstractThumbnail *)((char *)this + 176),
    *((_DWORD *)a2 + 1),
    *((float *)a2 + 2));
  CDCompAbstractThumbnail::_SetFrameSize((CDCompAbstractThumbnail *)((char *)this - 24));
  if ( *((_QWORD *)this + 45)
    || (v13 = DCompThumbnailFrame::AddToVisual((CDCompAbstractThumbnail *)((char *)this + 296), *v7, *v6),
        v11 = v13,
        v13 >= 0) )
  {
    if ( *((_QWORD *)this + 30)
      || (v13 = DCompThumbnailFrame::AddToVisual((CDCompAbstractThumbnail *)((char *)this + 176), *v7, *v6),
          v11 = v13,
          v13 >= 0) )
    {
      v11 = 0;
      goto LABEL_17;
    }
    v14 = 1169LL;
  }
  else
  {
    v14 = 1164LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v14,
    (int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
    (const char *)(unsigned int)v13);
LABEL_17:
  CDCompAbstractThumbnail::CAutoBatcher::~CAutoBatcher((CDCompAbstractThumbnail::CAutoBatcher *)v16);
  return v11;
}
