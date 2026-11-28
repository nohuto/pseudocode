/*
 * XREFs of ??1?$_Temporary_owner@UViewInfoAuto@@@std@@QEAA@XZ @ 0x180266998
 * Callers:
 *     ??$?0UViewInfoAuto@@$0A@@?$shared_ptr@UViewInfoAuto@@@std@@QEAA@PEAUViewInfoAuto@@@Z @ 0x180263828 (--$-0UViewInfoAuto@@$0A@@-$shared_ptr@UViewInfoAuto@@@std@@QEAA@PEAUViewInfoAuto@@@Z.c)
 *     _std::shared_ptr_ViewInfoAuto_::shared_ptr_ViewInfoAuto__ViewInfoAuto_0__::_1_::dtor$0 @ 0x1803C56E9 (_std--shared_ptr_ViewInfoAuto_--shared_ptr_ViewInfoAuto__ViewInfoAuto_0__--_1_--dtor$0.c)
 * Callees:
 *     ??_GViewInfoAuto@@QEAAPEAXI@Z @ 0x180267A5C (--_GViewInfoAuto@@QEAAPEAXI@Z.c)
 */

void *__fastcall std::_Temporary_owner<ViewInfoAuto>::~_Temporary_owner<ViewInfoAuto>(
        ViewInfoAuto **a1,
        unsigned int a2)
{
  ViewInfoAuto *v2; // rcx
  void *result; // rax

  v2 = *a1;
  if ( v2 )
    return ViewInfoAuto::`scalar deleting destructor'(v2, a2);
  return result;
}
