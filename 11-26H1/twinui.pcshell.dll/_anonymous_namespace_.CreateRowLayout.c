/*
 * XREFs of _anonymous_namespace_::CreateRowLayout
 * Callers:
 *     ?CalculateSnapRegion@SnapLayoutProvider@@QEAA?AUCalculatedSnapRegion@@AEBUSnapRegionCalculationArgs@@@Z
 * Callees:
 *     ??1?$unique_ptr@VDefaultSnapLayout@@U?$default_delete@VDefaultSnapLayout@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 */

SnapLayoutBase *__fastcall anonymous_namespace_::CreateRowLayout(SnapLayoutBase *a1)
{
  _QWORD *v2; // rax
  SnapLayoutBase *v4; // [rsp+40h] [rbp+8h] BYREF

  v4 = a1;
  v2 = operator new(8LL);
  v4 = 0LL;
  *v2 = &RowSnapLayout::`vftable';
  *(_QWORD *)a1 = v2;
  std::unique_ptr<DefaultSnapLayout>::~unique_ptr<DefaultSnapLayout>(&v4);
  return a1;
}
