/*
 * XREFs of ?CreateVirtualDesktopThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEBUtagSIZE@@UtagRECT@@AEBU_GUID@@PEAPEAX@Z @ 0x180243130
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetParentVisual@CSwitchThumbnailFactory@@AEAAJPEAUIDCompThumbnail@@PEAPEAUIDCompThumbnailParent@@@Z @ 0x1800932A4 (-_GetParentVisual@CSwitchThumbnailFactory@@AEAAJPEAUIDCompThumbnail@@PEAPEAUIDCompThumbnailParen.c)
 *     ?InternalRelease@?$ComPtr@UIDCompThumbnailParent@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A8A20 (-InternalRelease@-$ComPtr@UIDCompThumbnailParent@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CDCompVirtualDesktopThumbnail_CreateInstance@@YAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x180245040 (-CDCompVirtualDesktopThumbnail_CreateInstance@@YAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCo.c)
 */

__int64 __fastcall CSwitchThumbnailFactory::CreateVirtualDesktopThumbnail(
        CSwitchThumbnailFactory *this,
        struct IDCompThumbnail *a2,
        const struct tagSIZE *a3,
        struct tagRECT *a4,
        struct _GUID *rguid1,
        void **a6)
{
  void **v6; // rsi
  int ParentVisual; // eax
  unsigned int v12; // ebx
  __int64 v13; // rdx
  volatile int *v14; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v6 = a6;
  a6 = 0LL;
  *v6 = 0LL;
  Microsoft::WRL::ComPtr<IDCompThumbnailParent>::InternalRelease((volatile int ***)&a6, (volatile int *)a2);
  ParentVisual = CSwitchThumbnailFactory::_GetParentVisual(this, a2, (struct IDCompThumbnailParent **)&a6);
  v12 = ParentVisual;
  if ( ParentVisual < 0 )
  {
    v13 = 103LL;
LABEL_5:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v13,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
      (const char *)(unsigned int)ParentVisual);
    goto LABEL_6;
  }
  ParentVisual = CDCompVirtualDesktopThumbnail_CreateInstance(
                   a3,
                   a4,
                   *((HWND *)this + 5),
                   (struct IDCompThumbnailParent *)a6,
                   *((struct ISwitchThumbnailDeviceManager **)this + 4),
                   this,
                   rguid1,
                   v6);
  v12 = ParentVisual;
  if ( ParentVisual < 0 )
  {
    v13 = 112LL;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<IDCompThumbnailParent>::InternalRelease((volatile int ***)&a6, v14);
  return v12;
}
