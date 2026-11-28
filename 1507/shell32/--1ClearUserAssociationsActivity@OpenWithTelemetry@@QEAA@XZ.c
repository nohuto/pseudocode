/*
 * XREFs of ??1ClearUserAssociationsActivity@OpenWithTelemetry@@QEAA@XZ @ 0x18025F01C
 * Callers:
 *     ?ClearUserAssociations@CApplicationAssociationRegistration@@UEAAJXZ @ 0x18025F240 (-ClearUserAssociations@CApplicationAssociationRegistration@@UEAAJXZ.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x180042BA0 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall OpenWithTelemetry::ClearUserAssociationsActivity::~ClearUserAssociationsActivity(
        OpenWithTelemetry::ClearUserAssociationsActivity *this)
{
  *(_QWORD *)this = &OpenWithTelemetry::ClearUserAssociationsActivity::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy(this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
