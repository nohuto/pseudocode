/*
 * XREFs of ??1?$_Temporary_owner@UViewInfoAuto@@@std@@QEAA@XZ
 * Callers:
 *     ??$?0UViewInfoAuto@@$0A@@?$shared_ptr@UViewInfoAuto@@@std@@QEAA@PEAUViewInfoAuto@@@Z
 *     _std::shared_ptr_ViewInfoAuto_::shared_ptr_ViewInfoAuto__ViewInfoAuto_0__::_1_::dtor$0
 * Callees:
 *     ??_GViewInfoAuto@@QEAAPEAXI@Z
 */

ViewInfoAuto *__fastcall std::_Temporary_owner<ViewInfoAuto>::~_Temporary_owner<ViewInfoAuto>(ViewInfoAuto **a1)
{
  ViewInfoAuto *v1; // rcx
  ViewInfoAuto *result; // rax

  v1 = *a1;
  if ( v1 )
  {
    return ViewInfoAuto::`scalar deleting destructor'(v1);
  }
  return result;
}
