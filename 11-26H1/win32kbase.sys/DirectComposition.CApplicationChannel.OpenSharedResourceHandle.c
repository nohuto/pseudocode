/*
 * XREFs of ?OpenSharedResourceHandle@CApplicationChannel@DirectComposition@@QEAAJIPEAPEAX@Z
 * Callers:
 *     ?ProcessCommandBufferIterator@CApplicationChannel@DirectComposition@@IEAAJPEAXI_NPEAK@Z
 * Callees:
 *     ?LookupResourceMarshaler@CApplicationChannel@DirectComposition@@QEAAPEAVCResourceMarshaler@2@I@Z
 *     ?OpenSharedHandle@CSharedSystemResource@DirectComposition@@QEBAJKPEAPEAX@Z
 *     _guard_dispatch_icall
 */

NTSTATUS __fastcall DirectComposition::CApplicationChannel::OpenSharedResourceHandle(
        DirectComposition::CApplicationChannel *this,
        int a2,
        void **a3)
{
  struct DirectComposition::CResourceMarshaler *v4; // rax
  DirectComposition::CSharedSystemResource *v5; // rax
  __int64 v6; // rdx

  v4 = DirectComposition::CApplicationChannel::LookupResourceMarshaler(this, a2);
  if ( !v4 )
  {
    return STATUS_ACCESS_DENIED;
  }
  v5 = (DirectComposition::CSharedSystemResource *)(*(__int64 (__fastcall **)(struct DirectComposition::CResourceMarshaler *))(*(_QWORD *)v4 + 64LL))(v4);
  if ( v5 )
  {
    return DirectComposition::CSharedSystemResource::OpenSharedHandle(v5, v6, a3);
  }
  else
  {
    return STATUS_NOT_SUPPORTED;
  }
}
