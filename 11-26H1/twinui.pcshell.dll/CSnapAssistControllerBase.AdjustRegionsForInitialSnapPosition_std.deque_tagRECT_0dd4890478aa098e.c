/*
 * XREFs of ??$AdjustRegionsForInitialSnapPosition@V?$deque@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@CSnapAssistControllerBase@@IEAAXPEAUHWND__@@AEAV?$deque@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@PEAUIImmersiveMonitor@@@Z
 * Callers:
 *     ?AdjustRegionsForInitialSnapPosition@CSnapAssistControllerBase@@IEAAXPEAUHWND__@@AEAV?$deque@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z
 * Callees:
 *     ??$remove_if@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@UtagRECT@@@std@@@std@@@std@@V_lambda_f9bbe9b79fcb587def877da126a47fb9_@@@std@@YA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@UtagRECT@@@std@@@std@@@0@V10@V10@V_lambda_f9bbe9b79fcb587def877da126a47fb9_@@@Z
 *     ??D?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@UApplicationViewHistory@SnapEducationHandler@@@std@@@std@@@std@@QEBAAEAUApplicationViewHistory@SnapEducationHandler@@XZ
 *     ?ComputeSnapErrorThresholdForMonitor@SnapRectHelpers@@YAHPEAUIImmersiveMonitor@@@Z
 *     ?erase@?$deque@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@UtagRECT@@@std@@@std@@@2@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@UtagRECT@@@std@@@std@@@2@0@Z
 *     ?Intersects@CRect@Geometry@@QEAA_NAEBUtagRECT@@@Z
 *     ?ResizeSnapRegion@CSnapAssistControllerBase@@IEBA?AUCRect@Geometry@@AEBW4SnapRegion@@AEBU23@11@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 **__fastcall CSnapAssistControllerBase::AdjustRegionsForInitialSnapPosition<std::deque<tagRECT>>(
        __int64 a1,
        HWND a2,
        __int64 *a3,
        SnapRectHelpers *a4)
{
  __int64 v7; // rax
  int v8; // eax
  struct IImmersiveMonitor *v9; // rdx
  int v10; // r10d
  __int64 v11; // r9
  __int64 v12; // rdi
  unsigned int v13; // r8d
  __int64 v14; // rsi
  __int64 v15; // rax
  __int64 v16; // r11
  __int64 v17; // rsi
  const struct tagRECT *v18; // rax
  __int64 v19; // r11
  int *v20; // rax
  _OWORD *v21; // r10
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 *v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rax
  int v28; // [rsp+20h] [rbp-79h]
  __int128 v29; // [rsp+30h] [rbp-69h] BYREF
  __int64 v30; // [rsp+40h] [rbp-59h]
  int v31; // [rsp+48h] [rbp-51h] BYREF
  __int64 v32; // [rsp+50h] [rbp-49h] BYREF
  __int64 v33; // [rsp+58h] [rbp-41h]
  __int64 v34; // [rsp+60h] [rbp-39h]
  __int64 *v35; // [rsp+68h] [rbp-31h] BYREF
  __int64 v36; // [rsp+70h] [rbp-29h]
  __int64 v37; // [rsp+78h] [rbp-21h]
  __int64 v38[3]; // [rsp+80h] [rbp-19h] BYREF
  __int64 *v39; // [rsp+98h] [rbp-1h] BYREF
  tagRECT pvAttribute; // [rsp+B0h] [rbp+17h] BYREF
  __int128 v41; // [rsp+C0h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  pvAttribute = 0LL;
  if ( DwmGetWindowAttribute(a2, 9u, &pvAttribute, 0x10u) < 0 )
  {
    GetWindowRect(a2, &pvAttribute);
  }
  v7 = *(_QWORD *)a4;
  v41 = 0LL;
  v8 = (*(__int64 (__fastcall **)(SnapRectHelpers *, __int128 *))(v7 + 88))(a4, &v41);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      137LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
      (const char *)(unsigned int)v8,
      v28);
  }
  v10 = SnapRectHelpers::ComputeSnapErrorThresholdForMonitor(a4, v9);
  v11 = v10 + pvAttribute.top - DWORD1(v41) <= (unsigned int)(2 * v10);
  if ( v10 + pvAttribute.bottom - HIDWORD(v41) <= (unsigned int)(2 * v10) )
  {
    LODWORD(v11) = v11 | 4;
  }
  v12 = a3[3];
  v13 = v11 | 2;
  v14 = a3[4];
  *(_QWORD *)&v29 = a3;
  *((_QWORD *)&v29 + 1) = v12;
  if ( pvAttribute.left - ((int)v41 - v10) > (unsigned int)(2 * v10) )
  {
    v13 = v11;
  }
  v15 = v13 | 8;
  v16 = v12;
  if ( v10 + pvAttribute.right - DWORD2(v41) > (unsigned int)(2 * v10) )
  {
    v15 = v13;
  }
  v17 = v12 + v14;
  v31 = dword_1807CF5E0[v15];
  while ( v16 != v17 )
  {
    v18 = (const struct tagRECT *)std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<SnapEducationHandler::ApplicationViewHistory>>>::operator*((__int64 *)&v29);
    if ( Geometry::CRect::Intersects((Geometry::CRect *)&pvAttribute, v18) )
    {
      v35 = a3;
      while ( 1 )
      {
        v36 = v12;
        if ( v12 == v17 )
        {
          break;
        }
        v29 = *(_OWORD *)std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<SnapEducationHandler::ApplicationViewHistory>>>::operator*((__int64 *)&v35);
        v20 = CSnapAssistControllerBase::ResizeSnapRegion(
                HIDWORD(v29),
                (int *)&v32,
                &v31,
                &v41,
                &pvAttribute.left,
                &v29);
        ++v12;
        *v21 = *(_OWORD *)v20;
      }
      break;
    }
    v16 = v19 + 1;
    *((_QWORD *)&v29 + 1) = v16;
  }
  v22 = *a3;
  v23 = a3[4];
  v37 = a3[3];
  v30 = v37 + v23;
  v34 = v37 + v23;
  v29 = (unsigned __int64)v22;
  v33 = 0LL;
  v32 = v22;
  v36 = 0LL;
  v35 = (__int64 *)v22;
  v24 = std::remove_if<std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<tagRECT>>>,_lambda_f9bbe9b79fcb587def877da126a47fb9_>(
          v38,
          (__int64)&v35,
          (__int64)&v32);
  v33 = 0LL;
  v25 = *v24;
  v26 = v24[2];
  v32 = v25;
  v34 = v26;
  return std::deque<tagRECT>::erase((__int64)a3, &v39, (__int64)&v32, (__int64)&v29);
}
