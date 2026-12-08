/*
 * XREFs of ndisValidateNdisOffsetAndLengthInputBufferBounds
 * Callers:
 *     ?ndisHandlePnPRequest@@_Y2PAGENPNP@@AJPEAU_IRP@@@Z
 *     ndisValidateNdisOffsetAndLengthInputString
 * Callees:
 *     Feature_3014440251__private_IsEnabledDeviceUsageNoInline
 */

char __fastcall ndisValidateNdisOffsetAndLengthInputBufferBounds(
        struct _IRP *a1,
        unsigned int *a2,
        unsigned __int64 *a3)
{
  _IRP::<unnamed_type_AssociatedIrp> v3; // rdi
  unsigned int *v4; // r12
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  __int64 Options; // rcx
  _IRP *v9; // r15
  unsigned __int64 v10; // rbp
  unsigned __int64 v11; // rsi

  v3.MasterIrp = (_IRP *)a1->AssociatedIrp;
  v4 = a2 + 2;
  CurrentStackLocation = a1->Tail.Overlay.CurrentStackLocation;
  *a3 = 0LL;
  Options = CurrentStackLocation->Parameters.Create.Options;
  if ( (_IRP *)a2 < v3.MasterIrp )
  {
    return 0;
  }
  v9 = (_IRP *)((char *)v3.MasterIrp + Options);
  if ( v4 > (unsigned int *)((char *)v3.MasterIrp + Options) )
  {
    return 0;
  }
  v10 = (unsigned __int64)v3.MasterIrp + *a2;
  v11 = v10 + a2[1];
  if ( v9 < v3.MasterIrp )
  {
    return 0;
  }
  Feature_3014440251__private_IsEnabledDeviceUsageNoInline();
  if ( (_IRP *)v10 < v3.MasterIrp
    || v11 < v10
    || v11 > (unsigned __int64)v9
    || v10 <= (unsigned __int64)a2 && v11 > (unsigned __int64)a2 )
  {
    return 0;
  }
  if ( v10 <= (unsigned __int64)v4 && v11 > (unsigned __int64)v4 )
  {
    return 0;
  }
  *a3 = v10;
  return 1;
}
