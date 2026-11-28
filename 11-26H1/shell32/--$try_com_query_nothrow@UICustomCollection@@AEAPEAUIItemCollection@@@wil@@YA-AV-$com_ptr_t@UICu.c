/*
 * XREFs of ??$try_com_query_nothrow@UICustomCollection@@AEAPEAUIItemCollection@@@wil@@YA?AV?$com_ptr_t@UICustomCollection@@Uerr_returncode_policy@wil@@@0@AEAPEAUIItemCollection@@@Z @ 0x180498738
 * Callers:
 *     ?HandleRenameComplete@CDefView@@AEAAX_J@Z @ 0x180498A34 (-HandleRenameComplete@CDefView@@AEAAX_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall wil::try_com_query_nothrow<ICustomCollection,IItemCollection * &>(
        _QWORD *a1,
        void (__fastcall ****a2)(_QWORD, GUID *, _QWORD *))
{
  void (__fastcall ***v3)(_QWORD, GUID *, _QWORD *); // rcx

  v3 = *a2;
  *a1 = 0LL;
  (**v3)(v3, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, a1);
  return a1;
}
