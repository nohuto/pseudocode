/*
 * XREFs of _lambda_e4c425418bec8938a306ac74c26f35f5_::operator() @ 0x18048A444
 * Callers:
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_e4c425418bec8938a306ac74c26f35f5___ @ 0x180488428 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_e4c425418bec8938a306ac74c26f35f5__.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetVisibleSlotCount@CListViewHost@@AEAAHH@Z @ 0x180162BB0 (-_GetVisibleSlotCount@CListViewHost@@AEAAHH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall lambda_e4c425418bec8938a306ac74c26f35f5_::operator()(CListViewHost **a1, __int64 a2, __int64 a3)
{
  __int64 (__fastcall *v4)(__int64, _QWORD); // rbx
  unsigned int VisibleSlotCount; // eax
  int v6; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a3 + 64LL);
  VisibleSlotCount = CListViewHost::_GetVisibleSlotCount(*a1, 1);
  v6 = v4(a3, VisibleSlotCount);
  v7 = v6;
  if ( v6 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1128,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v6);
  return v7;
}
