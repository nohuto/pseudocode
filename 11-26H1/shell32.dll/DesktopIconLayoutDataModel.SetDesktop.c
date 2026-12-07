/*
 * XREFs of ?SetDesktop@DesktopIconLayoutDataModel@@UEAAJPEBUGridWorkspace@@_KPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA?AV?$unique_ptr@$$BY0A@UGridWorkspace@@U?$default_delete@$$BY0A@UGridWorkspace@@@wistd@@@wistd@@_K@Z
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z
 *     ?PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DesktopIconLayoutDataModel::SetDesktop(
        DesktopIconLayoutDataModel *this,
        const struct GridWorkspace *a2,
        unsigned __int64 a3,
        bool *a4)
{
  unsigned __int16 *v8; // r8
  __int64 v9; // r9
  int Desktop; // eax
  unsigned int v11; // edi
  __int64 v12; // rdx
  __int64 v13; // r9
  __int64 *unique; // rax
  __int64 v16; // r9
  __int64 v17; // rcx
  void *v18; // rax
  void *v19; // rcx
  unsigned __int64 v20; // rcx
  unsigned __int16 *v21; // r8
  __int64 v22; // rdx
  __int64 v23; // rax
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
  {
    goto LABEL_19;
  }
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
    v17 = *unique;
    *unique = 0LL;
    v18 = (void *)*((_QWORD *)this + 14);
    *((_QWORD *)this + 14) = v17;
    if ( v18 )
    {
      CZeroInitNew::operator delete(v18);
    }
    v19 = lpMem[0];
    lpMem[0] = 0LL;
    if ( v19 )
    {
      CZeroInitNew::operator delete(v19);
    }
    if ( !*((_QWORD *)this + 14) )
    {
      v11 = -2147024882;
      v13 = 2147942414LL;
      v12 = 98LL;
      goto LABEL_5;
    }
    v20 = 0LL;
    do
    {
      v21 = (unsigned __int16 *)(5 * v20);
      v22 = *((unsigned int *)a2 + 5 * v20 + 4);
      v23 = *((_QWORD *)this + 14);
      *(_OWORD *)(v23 + 4LL * (_QWORD)v21) = *(_OWORD *)((char *)a2 + 20 * v20);
      *(_DWORD *)(v23 + 4LL * (_QWORD)v21 + 16) = v22;
      ++v20;
    }
    while ( v20 < a3 );
    *((_QWORD *)this + 15) = a3;
    Desktop = DesktopIconLayoutDataModel::PostOperationValidate(this, v22, v21, v16);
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
    v12,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
    (const char *)v13);
LABEL_6:
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v26);
  return v11;
}
