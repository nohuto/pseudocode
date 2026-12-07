/*
 * XREFs of ?Generate@CColorPrimitive@@UEAAJPEBUtagRECT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$to_abi@UITransitionAnimationVisualNative@@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@@winrt@@YAPEAUITransitionAnimationVisualNative@@PEBU?$producer_convert@UTopLevelWindow3DWrapper@implementation@Transitions@Udwm@winrt@@UITransitionAnimationVisualNative@@X@impl@0@@Z
 *     ??1?$com_ptr_t@UID3D10Multithread@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?IsEmpty@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 *     ?PrependDCompPrimitive@CPrimitiveGroupVisual@@QEAAJPEAUIDCompositionPrimitivePartner@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CColorPrimitive::Generate(CColorPrimitive *this, const struct tagRECT *a2, __int64 a3)
{
  unsigned int v5; // ebx
  __int64 v6; // r9
  __int64 v7; // rax
  __int64 (__fastcall *v8)(__int64, GUID *, __int64); // r9
  __int64 v9; // r10
  int v10; // eax
  float v11; // xmm5_4
  float v12; // xmm6_4
  float v13; // xmm1_4
  float v14; // xmm0_4
  float bottom; // xmm2_4
  float right; // xmm3_4
  float top; // xmm4_4
  __int64 v18; // rax
  int v19; // eax
  __int64 v20; // rdx
  struct IDCompositionPrimitivePartner *v22; // [rsp+58h] [rbp-9h] BYREF
  __int64 *v23; // [rsp+60h] [rbp-1h] BYREF
  unsigned __int64 v24; // [rsp+68h] [rbp+7h] BYREF
  __int64 v25; // [rsp+70h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  if ( *((_QWORD *)this + 2) )
  {
    v23 = 0LL;
    v6 = ***(_QWORD ***)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6) + 32LL);
    v23 = 0LL;
    v7 = winrt::to_abi<ITransitionAnimationVisualNative,winrt::Udwm::Transitions::implementation::TopLevelWindow3DWrapper>(
           (__int64)&v23,
           a2,
           a3,
           v6);
    v10 = v8(v9, &GUID_7bd36c9a_56ee_4fdd_ac4e_76bbd16ec8e4, v7);
    v5 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        109LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\primitive.cpp",
        (const char *)(unsigned int)v10);
LABEL_23:
      wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v23);
      return v5;
    }
    v11 = (float)*((int *)this + 7);
    v12 = (float)*((int *)this + 6);
    v24 = __PAIR64__(LODWORD(v11), LODWORD(v12));
    v13 = (float)*((int *)this + 8) + v12;
    *(float *)&v25 = v13;
    v14 = (float)*((int *)this + 9) + v11;
    *((float *)&v25 + 1) = v14;
    if ( a2 )
    {
      bottom = (float)a2->bottom;
      right = (float)a2->right;
      top = (float)a2->top;
      if ( (float)a2->left > v12 )
      {
        *(float *)&v24 = (float)a2->left;
      }
      if ( top > v11 )
      {
        *((float *)&v24 + 1) = top;
      }
      if ( v13 > right )
      {
        *(float *)&v25 = right;
      }
      if ( v14 > bottom )
      {
        *((float *)&v25 + 1) = bottom;
      }
      if ( TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::IsEmpty((float *)&v24) )
      {
        v25 = 0LL;
        v24 = 0LL;
LABEL_22:
        v5 = 0;
        goto LABEL_23;
      }
    }
    v22 = 0LL;
    v18 = *v23;
    v22 = 0LL;
    v19 = (*(__int64 (__fastcall **)(__int64 *, unsigned __int64 *, void *))(v18 + 88))(v23, &v24, &unk_180124E58);
    v5 = v19;
    if ( v19 >= 0 )
    {
      v19 = CPrimitiveGroupVisual::PrependDCompPrimitive(*((CPrimitiveGroupVisual **)this + 2), v22);
      v5 = v19;
      if ( v19 >= 0 )
      {
        wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v22);
        goto LABEL_22;
      }
      v20 = 144LL;
    }
    else
    {
      v20 = 142LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v20,
      (__int64)"clientcore\\windows\\dwm\\udwm\\primitive.cpp",
      (const char *)(unsigned int)v19);
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v22);
    goto LABEL_23;
  }
  v5 = -2147020579;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    104LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\primitive.cpp",
    (const char *)0x800710DDLL);
  return v5;
}
