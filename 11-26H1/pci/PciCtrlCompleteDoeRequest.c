/*
 * XREFs of PciCtrlCompleteDoeRequest @ 0x140076724
 * Callers:
 *     PciDoeCompleteDoeRequest @ 0x14007A0FC (PciDoeCompleteDoeRequest.c)
 * Callees:
 *     RtlULongLongMult @ 0x140015D3C (RtlULongLongMult.c)
 *     memmove @ 0x14003E280 (memmove.c)
 *     memset @ 0x14003E580 (memset.c)
 *     PciCtrlSetMessage @ 0x14007780C (PciCtrlSetMessage.c)
 */

void __fastcall PciCtrlCompleteDoeRequest(PIRP Irp, __int64 a2, int a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IRP *MasterIrp; // rbx
  wchar_t *v8; // rcx
  unsigned int Length; // ebp
  const wchar_t *v10; // rdx
  int v11; // eax
  NTSTATUS v12; // eax
  ULONGLONG pullResult; // [rsp+40h] [rbp+8h] BYREF

  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  MasterIrp = Irp->AssociatedIrp.MasterIrp;
  pullResult = 0LL;
  v8 = (wchar_t *)MasterIrp;
  Length = CurrentStackLocation->Parameters.Read.Length;
  if ( Length >= 0x208 )
  {
    memset(MasterIrp, 0, CurrentStackLocation->Parameters.Read.Length);
    if ( a2 )
    {
      v11 = *(_DWORD *)(a2 + 32);
      if ( v11 >= 0 )
      {
        *((_DWORD *)&MasterIrp[2].Overlay.AllocationSize + 3) = *(_DWORD *)(a2 + 36);
        if ( (Length - 520) >> 2 >= *(_DWORD *)(a2 + 36) )
        {
          v12 = RtlULongLongMult(4uLL, *(unsigned int *)(a2 + 36), &pullResult);
          if ( v12 >= 0 )
          {
            memmove(&MasterIrp[2].CancelRoutine, *(const void **)(a2 + 40), pullResult);
            goto LABEL_14;
          }
          *((_DWORD *)&MasterIrp[2].Overlay.AllocationSize + 2) = v12;
          v10 = L"DOE operation failed; internal buffer overflow.";
        }
        else
        {
          *((_DWORD *)&MasterIrp[2].Overlay.AllocationSize + 2) = -1073741789;
          v10 = L"Output buffer in IOCTL is too small for DOE response.";
        }
      }
      else
      {
        *((_DWORD *)&MasterIrp[2].Overlay.AllocationSize + 2) = v11;
        v10 = L"DOE operation failed with error status; check status code.";
      }
    }
    else
    {
      *((_DWORD *)&MasterIrp[2].Overlay.AllocationSize + 2) = a3;
      v10 = L"Failed to find DOE response; check status code.";
    }
    v8 = (wchar_t *)MasterIrp;
  }
  else
  {
    *((_DWORD *)&MasterIrp[2].Overlay.AllocationSize + 2) = -1073741789;
    v10 = L"Output buffer is too small.";
  }
  PciCtrlSetMessage(v8, v10);
LABEL_14:
  Irp->IoStatus.Status = 0;
  IofCompleteRequest(Irp, 0);
}
