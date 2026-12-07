/*
 * XREFs of ?BuildOtherRegions@SpanningSmartFillSolverBase@SnapLayoutHelpers@@QEAAXJJJJIKAEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z
 * Callers:
 *     ?GetOtherRects@SpanningSmartFillSolverBase@SnapLayoutHelpers@@QEAAXPEAUIApplicationView@@PEAUIImmersiveMonitor@@KAEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z
 * Callees:
 *     ?push_back@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@QEAAX$$QEAUCRect@Geometry@@@Z
 *     ?reserve@?$vector@URect@Foundation@Windows@@V?$allocator@URect@Foundation@Windows@@@std@@@std@@QEAAX_K@Z
 *     ?SpaceForTwoRegions@SpanningSmartFillSolverBase@SnapLayoutHelpers@@SA_NKKI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char *__fastcall SnapLayoutHelpers::SpanningSmartFillSolverBase::BuildOtherRegions(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        int a4,
        int a5,
        unsigned int a6,
        int a7,
        _QWORD *a8)
{
  int v8; // ebx
  bool v13; // al
  __int64 v14; // rcx
  unsigned int v15; // ebx
  _DWORD *v16; // rax
  unsigned int v17; // edx
  unsigned int v18; // ecx
  __int128 *v19; // rax
  __int128 v21; // [rsp+40h] [rbp-38h] BYREF
  _BYTE v22[16]; // [rsp+50h] [rbp-28h] BYREF

  v8 = a3 - a2;
  v13 = SnapLayoutHelpers::SpanningSmartFillSolverBase::SpaceForTwoRegions(a1, a3 - a2, a6);
  v14 = (__int64)(a8[1] - *a8) >> 4;
  if ( v13 )
  {
    v15 = v8 / 2 + a2;
    std::vector<Windows::Foundation::Rect>::reserve((__int64)a8, v14 + 2);
    v16 = (_DWORD *)(*(__int64 (__fastcall **)(__int64, _BYTE *, _QWORD, _QWORD, int, int))(*(_QWORD *)a1 + 16LL))(
                      a1,
                      v22,
                      a2,
                      v15,
                      a4,
                      a5);
    v17 = v16[2];
    LODWORD(v21) = *v16;
    v18 = v16[1];
    LODWORD(v16) = v16[3];
    *(_QWORD *)((char *)&v21 + 4) = __PAIR64__(v17, v18);
    HIDWORD(v21) = (_DWORD)v16;
    std::vector<Geometry::CRect>::push_back((__int64)a8, &v21);
    v19 = (__int128 *)(*(__int64 (__fastcall **)(__int64, _BYTE *, _QWORD, _QWORD, int, int))(*(_QWORD *)a1 + 16LL))(
                        a1,
                        v22,
                        v15,
                        a3,
                        a4,
                        a5);
  }
  else
  {
    std::vector<Windows::Foundation::Rect>::reserve((__int64)a8, v14 + 1);
    v19 = (__int128 *)(*(__int64 (__fastcall **)(__int64, _BYTE *, _QWORD, _QWORD, int, int))(*(_QWORD *)a1 + 16LL))(
                        a1,
                        v22,
                        a2,
                        a3,
                        a4,
                        a5);
  }
  v21 = *v19;
  return std::vector<Geometry::CRect>::push_back((__int64)a8, &v21);
}
