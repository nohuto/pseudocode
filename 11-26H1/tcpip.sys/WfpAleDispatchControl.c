/*
 * XREFs of WfpAleDispatchControl
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleDispatchIo
 */

__int64 __fastcall WfpAleDispatchControl(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  __int64 *p_Type; // r8
  __int64 MdlAddress; // rdx
  unsigned int Length; // eax
  unsigned __int32 v7; // ebx
  unsigned int v9; // [rsp+48h] [rbp+10h] BYREF
  ULONG Options; // [rsp+50h] [rbp+18h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  p_Type = (__int64 *)&a2->AssociatedIrp.MasterIrp->Type;
  MdlAddress = (__int64)a2->MdlAddress;
  Options = CurrentStackLocation->Parameters.Create.Options;
  Length = CurrentStackLocation->Parameters.Read.Length;
  LODWORD(CurrentStackLocation) = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  v9 = Length;
  v7 = WfpAleDispatchIo((int)CurrentStackLocation, MdlAddress, p_Type, &Options, (HANDLE *)p_Type, (int *)&v9);
  a2->IoStatus.Information = v9;
  a2->IoStatus.Status = v7;
  IofCompleteRequest(a2, 0);
  return v7;
}
