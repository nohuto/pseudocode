/*
 * XREFs of ?SetIcons@DesktopIconLayoutDataModel@@UEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x18001C800
 * Callers:
 *     <none>
 * Callees:
 *     ?EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ @ 0x180010164 (-EscrowWaitComplete@DesktopIconLayoutDataModel@@AEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z @ 0x180019AC0 (-ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180019F1C (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x18001A1CC (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ @ 0x18001B898 (-PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ.c)
 *     ?SetIcons@DesktopData@@QEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x18001C9AC (-SetIcons@DesktopData@@QEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DesktopIconLayoutDataModel::SetIcons(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  unsigned __int16 *v8; // r8
  __int64 v9; // r9
  int v10; // eax
  unsigned int v11; // ebx
  unsigned __int64 v12; // rcx
  int v13; // eax
  int v14; // eax
  __int64 v15; // rdx
  unsigned __int16 *v16; // r8
  __int64 v17; // r9
  int v18; // eax
  __int64 v20; // r9
  __int64 v21; // rdx
  _UNKNOWN **v22; // [rsp+30h] [rbp-50h] BYREF
  _QWORD v23[3]; // [rsp+38h] [rbp-48h] BYREF
  int v24; // [rsp+50h] [rbp-30h]
  __int64 v25; // [rsp+58h] [rbp-28h]
  char v26; // [rsp+60h] [rbp-20h]
  __int64 v27; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v22 = &off_1805DC018;
  v23[0] = 0LL;
  v23[1] = &v22;
  v23[2] = 0LL;
  v24 = 0;
  v25 = 0LL;
  v26 = 0;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v23);
  v27 = a1;
  if ( !*(_BYTE *)(a1 + 96) )
    goto LABEL_7;
  v10 = DesktopIconLayoutDataModel::ValidateDataModelIntegrity((DesktopIconLayoutDataModel *)a1, 1, v8, v9, 0LL);
  v11 = v10;
  if ( v10 < 0 )
  {
    v20 = (unsigned int)v10;
    v21 = 165LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v21,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
      (const char *)v20);
    goto LABEL_8;
  }
  v12 = *(_QWORD *)(a1 + 88);
  if ( v12 >= *(_QWORD *)(a1 + 64) )
  {
    v11 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x52,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
      (const char *)0x80070057LL);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
      (const char *)0x80070057LL);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF3,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdictionary.cpp",
      (const char *)0x80070057LL);
    v20 = 2147942487LL;
    v21 = 168LL;
    goto LABEL_10;
  }
  v13 = DesktopData::SetIcons(*(_QWORD *)(*(_QWORD *)(a1 + 56) + 8 * v12), a2, a3, a4);
  v11 = v13;
  if ( v13 < 0 )
  {
    v20 = (unsigned int)v13;
    v21 = 169LL;
    goto LABEL_10;
  }
  v14 = DesktopIconLayoutDataModel::EscrowWaitComplete((DesktopIconLayoutDataModel *)a1);
  v11 = v14;
  if ( v14 < 0 )
  {
    v20 = (unsigned int)v14;
    v21 = 171LL;
    goto LABEL_10;
  }
  v18 = DesktopIconLayoutDataModel::PostOperationValidate((DesktopIconLayoutDataModel *)a1, v15, v16, v17);
  v11 = v18;
  if ( v18 < 0 )
  {
    v20 = (unsigned int)v18;
    v21 = 173LL;
    goto LABEL_10;
  }
LABEL_7:
  v11 = 0;
LABEL_8:
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v23);
  return v11;
}
