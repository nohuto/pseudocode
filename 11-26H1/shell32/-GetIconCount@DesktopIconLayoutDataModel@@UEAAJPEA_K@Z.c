/*
 * XREFs of ?GetIconCount@DesktopIconLayoutDataModel@@UEAAJPEA_K@Z @ 0x180195730
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z @ 0x18000E360 (-GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z @ 0x180019AC0 (-ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180019F1C (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x18001A1CC (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ @ 0x18001B898 (-PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ.c)
 *     ?GetIconCount@DesktopData@@QEBAJPEA_K@Z @ 0x18012DA88 (-GetIconCount@DesktopData@@QEBAJPEA_K@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DesktopIconLayoutDataModel::GetIconCount(DesktopIconLayoutDataModel *this, unsigned __int64 *a2)
{
  unsigned __int16 *v4; // r8
  __int64 v5; // r9
  unsigned int v6; // ebx
  int Desktop; // eax
  __int64 v9; // rdx
  __int64 v10; // rdx
  unsigned __int16 *v11; // r8
  __int64 v12; // r9
  struct DesktopData *v13; // [rsp+30h] [rbp-19h] BYREF
  _UNKNOWN **v14; // [rsp+40h] [rbp-9h] BYREF
  _QWORD v15[3]; // [rsp+48h] [rbp-1h] BYREF
  int v16; // [rsp+60h] [rbp+17h]
  __int64 v17; // [rsp+68h] [rbp+1Fh]
  char v18; // [rsp+70h] [rbp+27h]
  DesktopIconLayoutDataModel *v19; // [rsp+78h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v14 = &off_1805DC018;
  v15[0] = 0LL;
  v15[1] = &v14;
  v15[2] = 0LL;
  v16 = 0;
  v17 = 0LL;
  v18 = 0;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v15);
  v19 = this;
  *a2 = 0LL;
  if ( !*((_BYTE *)this + 96) )
    goto LABEL_2;
  Desktop = DesktopIconLayoutDataModel::ValidateDataModelIntegrity(this, 1, v4, v5, 0LL);
  v6 = Desktop;
  if ( Desktop < 0 )
  {
    v9 = 121LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
      (const char *)(unsigned int)Desktop);
    goto LABEL_3;
  }
  v13 = 0LL;
  Desktop = DesktopDictionary::GetDesktop(
              (DesktopIconLayoutDataModel *)((char *)this + 8),
              *((_QWORD *)this + 11),
              &v13);
  v6 = Desktop;
  if ( Desktop < 0 )
  {
    v9 = 124LL;
    goto LABEL_6;
  }
  Desktop = DesktopData::GetIconCount(v13, a2);
  v6 = Desktop;
  if ( Desktop < 0 )
  {
    v9 = 125LL;
    goto LABEL_6;
  }
  Desktop = DesktopIconLayoutDataModel::PostOperationValidate(this, v10, v11, v12);
  v6 = Desktop;
  if ( Desktop < 0 )
  {
    v9 = 127LL;
    goto LABEL_6;
  }
LABEL_2:
  v6 = 0;
LABEL_3:
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v15);
  return v6;
}
