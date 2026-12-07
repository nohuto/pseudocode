/*
 * XREFs of IoSetActivityIdIrp
 * Callers:
 *     IoMakeAssociatedIrpPriv
 *     IopInitActivityIdIrp
 *     IoReuseIrp
 * Callees:
 *     EtwActivityIdControl
 *     ExAllocatePool2
 *     IopFreeIrpExtension
 */

NTSTATUS IoSetActivityIdIrp(PIRP Irp, LPCGUID Guid)
{
  _WORD *v4; // rdx
  int v5; // esi
  _WORD *v7; // rax
  _WORD *Pool2; // rax
  char v9; // al

  v4 = (_WORD *)*((_QWORD *)&Irp->Tail.CompletionKey + 10);
  if ( v4 )
  {
    if ( (Irp->AllocationFlags & 0x80u) == 0 )
    {
      v4[1] |= 1u;
      goto LABEL_4;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'XprI');
    v4 = Pool2;
    if ( Pool2 )
    {
      Pool2[1] = 5;
      *((_DWORD *)Pool2 + 1) = *((_DWORD *)&Irp->Tail.CompletionKey + 20);
      v9 = Irp->AllocationFlags | 0x40;
      *((_QWORD *)&Irp->Tail.CompletionKey + 10) = v4;
      Irp->AllocationFlags = v9 & 0x7F;
      *v4 |= 1u;
LABEL_4:
      if ( Guid )
      {
        v5 = 0;
        *(GUID *)(v4 + 12) = *Guid;
        return v5;
      }
      if ( KeGetCurrentThread() == Irp->Tail.Overlay.Thread )
      {
        v5 = EtwActivityIdControl(1u, (LPGUID)(v4 + 12));
        if ( v5 >= 0 )
        {
          return v5;
        }
      }
      else
      {
        v5 = -1073741637;
      }
      IopFreeIrpExtension((__int64)Irp, 0, 1);
      return v5;
    }
  }
  else
  {
    v7 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'XprI');
    v4 = v7;
    if ( v7 )
    {
      v7[1] = 1;
      Irp->AllocationFlags |= 0x40u;
      *((_QWORD *)&Irp->Tail.CompletionKey + 10) = v7;
      *v7 |= 1u;
      goto LABEL_4;
    }
  }
  return STATUS_INSUFFICIENT_RESOURCES;
}
