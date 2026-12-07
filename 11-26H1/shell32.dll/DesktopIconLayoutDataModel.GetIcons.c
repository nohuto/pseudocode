/*
 * XREFs of ?GetIcons@DesktopIconLayoutDataModel@@UEAAJPEAUIconGridItem@@_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z
 *     ?GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z
 *     ?PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DesktopIconLayoutDataModel::GetIcons(
        DesktopIconLayoutDataModel *this,
        struct IconGridItem *a2,
        __int64 a3)
{
  unsigned __int16 *v6; // r8
  __int64 v7; // r9
  int Desktop; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  const char *v11; // r9
  __int64 v12; // rdx
  unsigned __int16 *v13; // r8
  __int64 v14; // r9
  struct DesktopData *v16; // [rsp+30h] [rbp-19h] BYREF
  _UNKNOWN **v17; // [rsp+40h] [rbp-9h] BYREF
  _QWORD v18[3]; // [rsp+48h] [rbp-1h] BYREF
  int v19; // [rsp+60h] [rbp+17h]
  __int64 v20; // [rsp+68h] [rbp+1Fh]
  char v21; // [rsp+70h] [rbp+27h]
  DesktopIconLayoutDataModel *v22; // [rsp+78h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v17 = &off_1805DC018;
  v18[0] = 0LL;
  v18[1] = &v17;
  v18[2] = 0LL;
  v19 = 0;
  v20 = 0LL;
  v21 = 0;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v18);
  v22 = this;
  if ( !*((_BYTE *)this + 96) )
  {
    goto LABEL_11;
  }
  Desktop = DesktopIconLayoutDataModel::ValidateDataModelIntegrity(this, 1, v6, v7, 0LL);
  v9 = Desktop;
  if ( Desktop >= 0 )
  {
    v16 = 0LL;
    Desktop = DesktopDictionary::GetDesktop(
                (DesktopIconLayoutDataModel *)((char *)this + 8),
                *((_QWORD *)this + 11),
                &v16);
    v9 = Desktop;
    if ( Desktop < 0 )
    {
      v10 = 146LL;
      goto LABEL_6;
    }
    Desktop = DesktopData::GetIcons(v16, a2, a3, v11);
    v9 = Desktop;
    if ( Desktop < 0 )
    {
      v10 = 147LL;
      goto LABEL_6;
    }
    Desktop = DesktopIconLayoutDataModel::PostOperationValidate(this, v12, v13, v14);
    v9 = Desktop;
    if ( Desktop < 0 )
    {
      v10 = 149LL;
      goto LABEL_6;
    }
LABEL_11:
    v9 = 0;
    goto LABEL_12;
  }
  v10 = 143LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v10,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
    (const char *)(unsigned int)Desktop);
LABEL_12:
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v18);
  return v9;
}
