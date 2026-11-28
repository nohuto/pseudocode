/*
 * XREFs of ?GetLayoutBoundsWithoutItem@CItemLayoutResolver@@UEAAJAEBU_GUID@@PEAUtagRECT@@@Z @ 0x1805C7580
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CItemLayoutResolver::GetLayoutBoundsWithoutItem(
        CItemLayoutResolver *this,
        const struct _GUID *a2,
        struct tagRECT *a3)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)this + 232) )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      382LL,
      (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\itemlayoutresolver.cpp",
      (const char *)0x8000FFFFLL);
  return (*(__int64 (__fastcall **)(_QWORD, const struct _GUID *, struct tagRECT *))(**((_QWORD **)this + 5) + 128LL))(
           *((_QWORD *)this + 5),
           a2,
           a3);
}
