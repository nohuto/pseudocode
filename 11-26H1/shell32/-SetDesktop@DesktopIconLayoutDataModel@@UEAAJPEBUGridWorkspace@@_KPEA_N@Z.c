/*
 * XREFs of ?SetDesktop@DesktopIconLayoutDataModel@@UEAAJPEBUGridWorkspace@@_KPEA_N@Z @ 0x18000DB90
 * Callers:
 *     <none>
 * Callees:
 *     ??$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA?AV?$unique_ptr@$$BY0A@UGridWorkspace@@U?$default_delete@$$BY0A@UGridWorkspace@@@wistd@@@wistd@@_K@Z @ 0x18000D01C (--$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA-AV-$unique_ptr@$$BY0A@UGridWorkspace@@U-$.c)
 *     ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z @ 0x18000DD60 (-FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180016A30 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z @ 0x180019AC0 (-ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180019F1C (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x18001A1CC (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ @ 0x18001B898 (-PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DesktopIconLayoutDataModel::SetDesktop(
        DesktopIconLayoutDataModel *this,
        const struct GridWorkspace *a2,
        unsigned __int64 a3,
        bool *a4)
{
  unsigned __int16 *v8; // r8
  unsigned __int64 v9; // r9
  int Desktop; // eax
  unsigned int v11; // edi
  __int64 v12; // rdx
  __int64 v13; // r9
  __int64 *unique; // rax
  __int64 v16; // rcx
  void *v17; // rax
  void *v18; // rcx
  unsigned __int64 v19; // rcx
  __int64 v20; // r8
  int v21; // edx
  __int64 v22; // rax
  int v23; // [rsp+20h] [rbp-59h]
  void *lpMem[2]; // [rsp+40h] [rbp-39h] BYREF
  _UNKNOWN **v25; // [rsp+50h] [rbp-29h] BYREF
  _QWORD v26[3]; // [rsp+58h] [rbp-21h] BYREF
  int v27; // [rsp+70h] [rbp-9h]
  __int64 v28; // [rsp+78h] [rbp-1h]
  char v29; // [rsp+80h] [rbp+7h]
  DesktopIconLayoutDataModel *v30; // [rsp+88h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v25 = &off_1805DC018;
  v26[0] = 0LL;
  v26[1] = &v25;
  v26[2] = 0LL;
  v27 = 0;
  v28 = 0LL;
  v29 = 0;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v26);
  v30 = this;
  if ( !a3 )
    goto LABEL_19;
  Desktop = DesktopIconLayoutDataModel::ValidateDataModelIntegrity(this, 0, v8, v9, 0LL);
  v11 = Desktop;
  if ( Desktop >= 0 )
  {
    lpMem[0] = 0LL;
    Desktop = DesktopMatcher::FindOrCreateDesktop(
                (DesktopIconLayoutDataModel *)((char *)this + 8),
                a2,
                a3,
                (unsigned __int64 *)lpMem,
                (bool *)this + 96,
                a4,
                *((_QWORD *)this + 11));
    v11 = Desktop;
    if ( Desktop < 0 )
    {
      v12 = 91LL;
      goto LABEL_4;
    }
    *((void **)this + 11) = lpMem[0];
    *((_QWORD *)this + 15) = 0LL;
    unique = wil::make_unique_nothrow<GridWorkspace [0]>(lpMem, a3);
    v16 = *unique;
    *unique = 0LL;
    v17 = (void *)*((_QWORD *)this + 14);
    *((_QWORD *)this + 14) = v16;
    if ( v17 )
      CZeroInitNew::operator delete(v17);
    v18 = lpMem[0];
    lpMem[0] = 0LL;
    if ( v18 )
      CZeroInitNew::operator delete(v18);
    if ( !*((_QWORD *)this + 14) )
    {
      v11 = -2147024882;
      v13 = 2147942414LL;
      v12 = 98LL;
      goto LABEL_5;
    }
    v19 = 0LL;
    do
    {
      v20 = 5 * v19;
      v21 = *((_DWORD *)a2 + 5 * v19 + 4);
      v22 = *((_QWORD *)this + 14);
      *(_OWORD *)(v22 + 4 * v20) = *(_OWORD *)((char *)a2 + 20 * v19);
      *(_DWORD *)(v22 + 4 * v20 + 16) = v21;
      ++v19;
    }
    while ( v19 < a3 );
    *((_QWORD *)this + 15) = a3;
    Desktop = DesktopIconLayoutDataModel::PostOperationValidate(this);
    v11 = Desktop;
    if ( Desktop < 0 )
    {
      v12 = 105LL;
      goto LABEL_4;
    }
LABEL_19:
    v11 = 0;
    goto LABEL_6;
  }
  v12 = 88LL;
LABEL_4:
  v13 = (unsigned int)Desktop;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
    (const char *)v13,
    v23);
LABEL_6:
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v26);
  return v11;
}
