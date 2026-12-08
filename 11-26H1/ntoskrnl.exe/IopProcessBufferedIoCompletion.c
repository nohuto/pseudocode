/*
 * XREFs of IopProcessBufferedIoCompletion
 * Callers:
 *     IopCompleteRequest
 *     IopCopyCompleteReadIrp
 *     IopCopyCompleteReadRequest
 *     IopIoRingCompleteIrp
 * Callees:
 *     ExFreePoolWithTag
 *     IopExceptionFilter
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall IopProcessBufferedIoCompletion(IRP *a1)
{
  ULONG *p_Flags; // rdi
  ULONG Flags; // eax
  unsigned int Status; // eax
  struct _IRP *MasterIrp; // rdx
  struct _IRP *UserBuffer; // rcx
  size_t Information; // r8
  __int64 result; // rax

  p_Flags = &a1->Flags;
  Flags = a1->Flags;
  if ( (Flags & 0x10) != 0 )
  {
    if ( (Flags & 0x40) != 0 )
    {
      Status = a1->IoStatus.Status;
      if ( Status != -2147483626 && Status >> 30 != 3 )
      {
        MasterIrp = a1->AssociatedIrp.MasterIrp;
        UserBuffer = (struct _IRP *)a1->UserBuffer;
        if ( UserBuffer != MasterIrp )
        {
          Information = a1->IoStatus.Information;
          if ( (unsigned __int64)UserBuffer >= 0xFFFF800000000000uLL )
          {
            RtlCopyVolatileMemory(UserBuffer, MasterIrp, Information);
          }
          else
          {
            RtlCopyToUser(UserBuffer, MasterIrp, Information);
          }
        }
      }
    }
    if ( (*p_Flags & 0x20) != 0 )
    {
      ExFreePoolWithTag(a1->AssociatedIrp.MasterIrp, 0);
      a1->AssociatedIrp.MasterIrp = 0LL;
    }
  }
  result = a1->Flags & 0xFFFFFFCF;
  a1->Flags = result;
  return result;
}
