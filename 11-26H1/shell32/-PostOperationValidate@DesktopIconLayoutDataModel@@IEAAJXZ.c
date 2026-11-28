/*
 * XREFs of ?PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ @ 0x18001B898
 * Callers:
 *     ?SetDesktop@DesktopIconLayoutDataModel@@UEAAJPEBUGridWorkspace@@_KPEA_N@Z @ 0x18000DB90 (-SetDesktop@DesktopIconLayoutDataModel@@UEAAJPEBUGridWorkspace@@_KPEA_N@Z.c)
 *     ?Save@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z @ 0x18001BE60 (-Save@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z.c)
 *     ?SetIcons@DesktopIconLayoutDataModel@@UEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x18001C800 (-SetIcons@DesktopIconLayoutDataModel@@UEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z.c)
 *     ?Load@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z @ 0x1800B2F30 (-Load@DesktopIconLayoutDataModel@@UEAAJPEAUIStream@@@Z.c)
 *     ?GetIconCount@DesktopIconLayoutDataModel@@UEAAJPEA_K@Z @ 0x180195730 (-GetIconCount@DesktopIconLayoutDataModel@@UEAAJPEA_K@Z.c)
 *     ?GetIcons@DesktopIconLayoutDataModel@@UEAAJPEAUIconGridItem@@_K@Z @ 0x1801E56D0 (-GetIcons@DesktopIconLayoutDataModel@@UEAAJPEAUIconGridItem@@_K@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z @ 0x180019AC0 (-ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z.c)
 */

__int64 __fastcall DesktopIconLayoutDataModel::PostOperationValidate(
        DesktopIconLayoutDataModel *this,
        __int64 a2,
        unsigned __int16 *a3,
        __int64 a4)
{
  int v4; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  bool v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = 0;
  v4 = DesktopIconLayoutDataModel::ValidateDataModelIntegrity(this, 0, a3, a4, &v8);
  if ( v4 < 0 )
  {
    v6 = 287LL;
  }
  else
  {
    if ( v8 )
      return 0LL;
    v4 = -2147019873;
    v6 = 288LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
    (const char *)(unsigned int)v4);
  return (unsigned int)v4;
}
