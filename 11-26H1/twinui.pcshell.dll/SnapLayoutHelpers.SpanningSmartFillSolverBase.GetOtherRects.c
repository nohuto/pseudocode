/*
 * XREFs of ?GetOtherRects@SpanningSmartFillSolverBase@SnapLayoutHelpers@@QEAAXPEAUIApplicationView@@PEAUIImmersiveMonitor@@KAEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z
 * Callers:
 *     ?GetOtherColumns@SnapLayoutHelpers@@YAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@KAEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z
 *     ?GetOtherRows@SnapLayoutHelpers@@YAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@KAEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z
 * Callees:
 *     ?BuildOtherRegions@SpanningSmartFillSolverBase@SnapLayoutHelpers@@QEAAXJJJJIKAEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z
 *     ?ComputeSnapErrorThresholdForMonitor@SnapRectHelpers@@YAHPEAUIImmersiveMonitor@@@Z
 *     ?push_back@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@QEAAX$$QEAUCRect@Geometry@@@Z
 *     ?reserve@?$vector@URect@Foundation@Windows@@V?$allocator@URect@Foundation@Windows@@@std@@@std@@QEAAX_K@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char *__fastcall SnapLayoutHelpers::SpanningSmartFillSolverBase::GetOtherRects(
        __int64 a1,
        __int64 *a2,
        SnapRectHelpers *a3,
        __int64 a4,
        _QWORD *a5)
{
  __int64 (__fastcall *v8)(SnapRectHelpers *, __int128 *); // rax
  int v9; // eax
  __int64 v10; // rax
  int v11; // eax
  __int64 v12; // rax
  int v13; // eax
  struct IImmersiveMonitor *v14; // rdx
  int v15; // edi
  unsigned int v16; // edx
  unsigned int v17; // r8d
  int v19; // [rsp+20h] [rbp-61h]
  int v20; // [rsp+30h] [rbp-51h]
  int v21; // [rsp+40h] [rbp-41h] BYREF
  int v22; // [rsp+44h] [rbp-3Dh]
  unsigned int v23; // [rsp+48h] [rbp-39h] BYREF
  unsigned int v24; // [rsp+50h] [rbp-31h] BYREF
  unsigned int v25; // [rsp+54h] [rbp-2Dh]
  unsigned int v26; // [rsp+58h] [rbp-29h] BYREF
  unsigned int v27; // [rsp+5Ch] [rbp-25h]
  int v28; // [rsp+60h] [rbp-21h] BYREF
  __int128 v29; // [rsp+68h] [rbp-19h] BYREF
  __int128 v30; // [rsp+78h] [rbp-9h] BYREF
  __int128 v31; // [rsp+88h] [rbp+7h] BYREF
  _BYTE v32[16]; // [rsp+98h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+57h]

  v8 = *(__int64 (__fastcall **)(SnapRectHelpers *, __int128 *))(*(_QWORD *)a3 + 88LL);
  v30 = 0LL;
  v9 = v8(a3, &v30);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      2030LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
      (const char *)(unsigned int)v9,
      v19);
  }
  v10 = *a2;
  v31 = 0LL;
  v11 = (*(__int64 (__fastcall **)(__int64 *, __int128 *))(v10 + 128))(a2, &v31);
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      2033LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
      (const char *)(unsigned int)v11,
      v19);
  }
  v12 = *(_QWORD *)a3;
  v23 = 0;
  v28 = 0;
  v13 = (*(__int64 (__fastcall **)(SnapRectHelpers *, unsigned int *, int *))(v12 + 112))(a3, &v23, &v28);
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      2037LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
      (const char *)(unsigned int)v13,
      v19);
  }
  v15 = SnapRectHelpers::ComputeSnapErrorThresholdForMonitor(a3, v14);
  (**(void (__fastcall ***)(__int64, unsigned int *, __int128 *))a1)(a1, &v24, &v30);
  (*(void (__fastcall **)(__int64, int *, __int128 *))(*(_QWORD *)a1 + 8LL))(a1, &v21, &v30);
  (**(void (__fastcall ***)(__int64, unsigned int *, __int128 *))a1)(a1, &v26, &v31);
  v16 = v24;
  v17 = v26;
  if ( v15 + v24 - v26 <= 2 * v15 )
  {
    v17 = v25;
    v16 = v27;
    return SnapLayoutHelpers::SpanningSmartFillSolverBase::BuildOtherRegions(a1, v16, v17, v21, v22, v23, v20, a5);
  }
  if ( v15 + v25 - v27 <= 2 * v15 )
  {
    return SnapLayoutHelpers::SpanningSmartFillSolverBase::BuildOtherRegions(a1, v16, v17, v21, v22, v23, v20, a5);
  }
  std::vector<Windows::Foundation::Rect>::reserve((__int64)a5, ((__int64)(a5[1] - *a5) >> 4) + 2);
  v29 = *(_OWORD *)(*(__int64 (__fastcall **)(__int64, _BYTE *, _QWORD, _QWORD, int, int))(*(_QWORD *)a1 + 16LL))(
                     a1,
                     v32,
                     v24,
                     v26,
                     v21,
                     v22);
  std::vector<Geometry::CRect>::push_back((__int64)a5, &v29);
  v29 = *(_OWORD *)(*(__int64 (__fastcall **)(__int64, _BYTE *, _QWORD, _QWORD, int, int))(*(_QWORD *)a1 + 16LL))(
                     a1,
                     v32,
                     v27,
                     v25,
                     v21,
                     v22);
  return std::vector<Geometry::CRect>::push_back((__int64)a5, &v29);
}
