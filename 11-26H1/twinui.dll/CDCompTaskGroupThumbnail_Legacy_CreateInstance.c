/*
 * XREFs of ?CDCompTaskGroupThumbnail_Legacy_CreateInstance@@YAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@PEAPEAU3@IPEAPEAUIDCompThumbnail@@@Z
 * Callers:
 *     ?CreateTaskGroupThumbnail_Legacy@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEBUtagSIZE@@UtagRECT@@PEAPEAUHWND__@@IPEAPEAU2@@Z
 * Callees:
 *     ??$MakeAndInitialize@VCDCompTaskGroupThumbnail_Legacy@@V1@AEAPEBUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@AEAPEAPEAU4@AEAI@Details@WRL@Microsoft@@YAJPEAPEAVCDCompTaskGroupThumbnail_Legacy@@AEAPEBUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@AEAPEAPEAU6@AEAI@Z
 *     ??$query_dispatch@VCDCompTaskGroupThumbnail_Legacy@@UIDCompThumbnail@@@default_query_policy@details@wil@@CAJPEAVCDCompTaskGroupThumbnail_Legacy@@U?$integral_constant@_N$0A@@wistd@@PEAPEAUIDCompThumbnail@@@Z
 *     ??1?$com_ptr_t@VCDCompVirtualDesktopThumbnail@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDCompTaskGroupThumbnail_Legacy_CreateInstance(
        const struct tagSIZE *a1,
        const struct tagRECT *a2,
        __int64 a3,
        struct IDCompThumbnailParent *a4,
        struct ISwitchThumbnailDeviceManager *a5,
        struct ISwitchThumbnailFactory *a6,
        HWND *a7,
        unsigned int a8,
        struct IDCompThumbnail **a9)
{
  struct IDCompThumbnail **v9; // rdi
  int v10; // eax
  volatile int *v11; // rdx
  unsigned int v12; // ebx
  __int64 v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  struct tagSIZE *v16; // [rsp+70h] [rbp+20h] BYREF
  __int64 v17; // [rsp+80h] [rbp+30h] BYREF
  struct IDCompThumbnailParent *v18; // [rsp+88h] [rbp+38h] BYREF

  v18 = a4;
  v17 = a3;
  v16 = (struct tagSIZE *)a1;
  v9 = a9;
  *a9 = 0LL;
  a9 = 0LL;
  v10 = Microsoft::WRL::Details::MakeAndInitialize<CDCompTaskGroupThumbnail_Legacy,CDCompTaskGroupThumbnail_Legacy,tagSIZE const * &,tagRECT const &,HWND__ * &,IDCompThumbnailParent * &,ISwitchThumbnailDeviceManager * &,ISwitchThumbnailFactory * &,HWND__ * * &,unsigned int &>(
          &a9,
          &v16,
          (__int64)a2,
          &v17,
          &v18,
          &a5,
          &a6,
          &a7,
          &a8);
  v12 = v10;
  if ( v10 < 0 )
  {
    v13 = 2684LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v10);
    goto LABEL_8;
  }
  if ( !a9 )
  {
    *v9 = 0LL;
    v12 = 0;
    goto LABEL_8;
  }
  v10 = wil::details::default_query_policy::query_dispatch<CDCompTaskGroupThumbnail_Legacy,IDCompThumbnail>(
          (__int64)a9,
          (__int64)v11,
          v9);
  v12 = v10;
  if ( v10 < 0 )
  {
    v13 = 2685LL;
    goto LABEL_6;
  }
LABEL_8:
  wil::com_ptr_t<CDCompVirtualDesktopThumbnail,wil::err_returncode_policy>::~com_ptr_t<CDCompVirtualDesktopThumbnail,wil::err_returncode_policy>(
    (__int64 *)&a9,
    v11);
  return v12;
}
