/*
 * XREFs of IopUpdateIrpTransferCount
 * Callers:
 *     IopCompleteRequest
 *     IopCopyCompleteReadRequest
 *     IopIoRingCompleteIrp
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall IopUpdateIrpTransferCount(IRP *a1, volatile signed __int64 *a2)
{
  unsigned __int64 result; // rax
  signed __int64 Information; // r8
  struct _KTHREAD *v4; // rcx
  unsigned __int64 v5; // r8
  struct _KTHREAD *v6; // rcx
  unsigned __int64 Information_low; // r8
  struct _KTHREAD *CurrentThread; // rcx

  result = a1->Flags;
  if ( (result & 0x100) != 0 )
  {
    Information_low = LODWORD(a1->IoStatus.Information);
    CurrentThread = KeGetCurrentThread();
    if ( (IopVelocityFlags & 2) != 0 && a2 && a2 == (volatile signed __int64 *)CurrentThread->Process )
    {
      result = Information_low;
      CurrentThread->ReadTransferCount += Information_low;
      __addgsqword(0x2F68u, Information_low);
    }
    else
    {
      result = Information_low;
      if ( a2 )
      {
        _InterlockedAdd64(a2 + 119, Information_low);
      }
      else
      {
        CurrentThread->ReadTransferCount += Information_low;
      }
      __addgsqword(0x2F68u, Information_low);
    }
  }
  else if ( (result & 0x200) != 0 )
  {
    v5 = LODWORD(a1->IoStatus.Information);
    v6 = KeGetCurrentThread();
    if ( (IopVelocityFlags & 2) != 0 && a2 && a2 == (volatile signed __int64 *)v6->Process )
    {
      result = v5;
      v6->WriteTransferCount += v5;
      __addgsqword(0x2F70u, v5);
    }
    else
    {
      result = v5;
      if ( a2 )
      {
        _InterlockedAdd64(a2 + 120, v5);
      }
      else
      {
        v6->WriteTransferCount += v5;
      }
      __addgsqword(0x2F70u, v5);
    }
  }
  else
  {
    Information = a1->IoStatus.Information;
    if ( Information >= 0 )
    {
      v4 = KeGetCurrentThread();
      if ( (IopVelocityFlags & 2) != 0 && a2 && a2 == (volatile signed __int64 *)v4->Process )
      {
        result = (unsigned int)Information;
        v4->OtherTransferCount += (unsigned int)Information;
        __addgsqword(0x2F78u, (unsigned int)Information);
      }
      else
      {
        result = (unsigned int)Information;
        if ( a2 )
        {
          _InterlockedAdd64(a2 + 121, (unsigned int)Information);
        }
        else
        {
          v4->OtherTransferCount += (unsigned int)Information;
        }
        __addgsqword(0x2F78u, (unsigned int)Information);
      }
    }
  }
  return result;
}
