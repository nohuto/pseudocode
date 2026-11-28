/*
 * XREFs of ?CreateDesktopThumbnailFromVisual@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEAUIDCompositionVisual@@UtagSIZE@@AEBU_GUID@@PEAPEAX@Z @ 0x1801BC7E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180037258 (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_GetParentVisual@CSwitchThumbnailFactory@@AEAAJPEAUIDCompThumbnail@@PEAPEAUIDCompThumbnailParent@@@Z @ 0x180063B2C (-_GetParentVisual@CSwitchThumbnailFactory@@AEAAJPEAUIDCompThumbnail@@PEAPEAUIDCompThumbnailParen.c)
 *     ?DesktopThumbnailFromVisual_CreateInstance@@YAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUIDCompositionVisual@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BD1DC (-DesktopThumbnailFromVisual_CreateInstance@@YAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUIDCom.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSwitchThumbnailFactory::CreateDesktopThumbnailFromVisual(
        struct ISwitchThumbnailDeviceManager **this,
        struct IDCompThumbnail *a2,
        struct IDCompositionVisual *a3,
        struct tagSIZE a4,
        const struct _GUID *a5,
        void **a6)
{
  void **v8; // rsi
  int ParentVisual; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct tagSIZE v14; // [rsp+68h] [rbp+20h] BYREF

  v14 = a4;
  v8 = a6;
  *a6 = 0LL;
  a6 = 0LL;
  ParentVisual = CSwitchThumbnailFactory::_GetParentVisual(
                   (CSwitchThumbnailFactory *)this,
                   a2,
                   (struct IDCompThumbnailParent **)&a6);
  v10 = ParentVisual;
  if ( ParentVisual >= 0 )
  {
    ParentVisual = DesktopThumbnailFromVisual_CreateInstance(
                     &v14,
                     (struct IDCompThumbnailParent *)a6,
                     a3,
                     this[4],
                     (struct ISwitchThumbnailFactory *)this,
                     a5,
                     v8);
    v10 = ParentVisual;
    if ( ParentVisual >= 0 )
    {
      v10 = 0;
      goto LABEL_7;
    }
    v11 = 203LL;
  }
  else
  {
    v11 = 195LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (int)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
    (const char *)(unsigned int)ParentVisual);
LABEL_7:
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&a6);
  return v10;
}
