/*
 * XREFs of ?_CreateOrUpdateBrush@CProjectionBorderVisual@@IEAAJAEBUtagRECT@@IAEBU_D3DCOLORVALUE@@PEAVCNineGridVisual@@@Z
 * Callers:
 *     ?_UpdateInstructions@CProjectionBorderVisual@@IEAAJXZ
 * Callees:
 *     ??$GetInnerBrush@UICompositionColorBrush@Composition@UI@Windows@@@CNineGridVisual@@QEAAJPEAPEAUICompositionColorBrush@Composition@UI@Windows@@@Z
 *     ??$UpdateInnerBrush@$$T@CNineGridVisual@@QEAAJ$$T@Z
 *     ??$UpdateInnerBrush@PEAUICompositionColorBrush@Composition@UI@Windows@@@CNineGridVisual@@QEAAJPEAUICompositionColorBrush@Composition@UI@Windows@@@Z
 *     ??1?$com_ptr_t@UID3D10Multithread@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateInsets@CNineGridVisual@@QEAAJMMMM@Z
 *     ?UpdateIsCenterHollow@CNineGridVisual@@QEAAJ_N@Z
 *     ?WUColorFromD2DColor@@YA?AUColor@UI@Windows@@AEBU_D3DCOLORVALUE@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CProjectionBorderVisual::_CreateOrUpdateBrush(
        __int64 **this,
        const struct tagRECT *a2,
        int a3,
        const struct _D3DCOLORVALUE *a4,
        struct CNineGridVisual *a5)
{
  int IsCenterHollow; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // r8
  unsigned int v14; // eax
  int v15; // eax
  int v16; // eax
  float v17; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 **v19; // [rsp+40h] [rbp+8h] BYREF

  v19 = this;
  if ( IsRectEmpty(a2) )
  {
    v16 = CNineGridVisual::UpdateInnerBrush<std::nullptr_t>(a5);
    v8 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        114LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\projectionbordervisual.cpp",
        (const char *)(unsigned int)v16);
      return v8;
    }
  }
  else
  {
    v19 = 0LL;
    IsCenterHollow = CNineGridVisual::GetInnerBrush<Windows::UI::Composition::ICompositionColorBrush>(a5, &v19);
    v8 = IsCenterHollow;
    if ( IsCenterHollow < 0 )
    {
      v9 = 99LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v9,
        (__int64)"clientcore\\windows\\dwm\\udwm\\projectionbordervisual.cpp",
        (const char *)(unsigned int)IsCenterHollow);
      wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v19);
      return v8;
    }
    if ( !v19 )
    {
      v10 = *(__int64 **)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6) + 40LL);
      v11 = *v10;
      v19 = 0LL;
      IsCenterHollow = (*(__int64 (__fastcall **)(__int64 *, __int64 ***))(v11 + 56))(v10, &v19);
      v8 = IsCenterHollow;
      if ( IsCenterHollow < 0 )
      {
        v9 = 104LL;
        goto LABEL_13;
      }
      IsCenterHollow = CNineGridVisual::UpdateInnerBrush<Windows::UI::Composition::ICompositionColorBrush *>(
                         a5,
                         v19,
                         v12);
      v8 = IsCenterHollow;
      if ( IsCenterHollow < 0 )
      {
        v9 = 105LL;
        goto LABEL_13;
      }
      IsCenterHollow = CNineGridVisual::UpdateIsCenterHollow(a5, 1);
      v8 = IsCenterHollow;
      if ( IsCenterHollow < 0 )
      {
        v9 = 106LL;
        goto LABEL_13;
      }
    }
    v17 = (float)(int)((double)a3 * *((double *)CDesktopManager::s_pDesktopManagerInstance + 52));
    IsCenterHollow = CNineGridVisual::UpdateInsets(a5, v17, v17, v17);
    v8 = IsCenterHollow;
    if ( IsCenterHollow < 0 )
    {
      v9 = 109LL;
      goto LABEL_13;
    }
    v14 = WUColorFromD2DColor(&a4->r);
    v15 = ((__int64 (__fastcall *)(__int64 **, _QWORD))(*v19)[7])(v19, v14);
    v8 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        110LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\projectionbordervisual.cpp",
        (const char *)(unsigned int)v15);
      if ( v19 )
      {
        ((void (__fastcall *)(__int64 **))(*v19)[2])(v19);
      }
      return v8;
    }
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v19);
  }
  return 0LL;
}
