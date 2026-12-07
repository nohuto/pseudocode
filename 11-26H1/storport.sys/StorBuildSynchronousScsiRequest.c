/*
 * XREFs of StorBuildSynchronousScsiRequest
 * Callers:
 *     RaidUnitAbortSrb
 *     RaidUnitLogSenseCommandSrb
 *     RaidUnitResetTarget
 *     RaidUnitResetUnit
 *     RaidUnitSendSrbProtocolCommandSynchronously
 *     RaUnitSmartDataIoctl
 *     RaUnitSmartReturnStatus
 *     TcglibEalExecuteCommandSync
 * Callees:
 *     StorProbeAndLockPages
 */

PIRP __fastcall StorBuildSynchronousScsiRequest(__int64 a1, unsigned __int64 a2, __int64 a3, _IO_STATUS_BLOCK *a4)
{
  PIRP result; // rax
  _IRP *v7; // rbx
  _IO_STACK_LOCATION *CurrentStackLocation; // r14
  __int64 v9; // rax
  ULONG v10; // r10d
  __int64 v11; // rax
  __int64 v12; // rcx
  int v13; // edx
  LOCK_OPERATION v14; // edi
  _MDL *Mdl; // rax
  __int64 v16; // rdx

  result = IoAllocateIrp(*(_BYTE *)(a1 + 76), 0);
  v7 = result;
  if ( result )
  {
    CurrentStackLocation = result->Tail.Overlay.CurrentStackLocation;
    result->Tail.Overlay.Thread = KeGetCurrentThread();
    v9 = 60LL;
    *(_WORD *)&CurrentStackLocation[-1].MajorFunction = 15;
    if ( *(_BYTE *)(a2 + 2) != 40 )
    {
      v9 = 16LL;
    }
    v10 = *(_DWORD *)(v9 + a2);
    v11 = 64LL;
    v12 = 24LL;
    if ( *(_BYTE *)(a2 + 2) != 40 )
    {
      v11 = 24LL;
      v12 = 12LL;
    }
    v13 = *(_DWORD *)(v12 + a2);
    if ( (*(_BYTE *)(v12 + a2) & 0xC0) == 0xC0 )
    {
      v14 = IoModifyAccess;
    }
    else if ( (v13 & 0x40) != 0 )
    {
      v14 = IoWriteAccess;
    }
    else
    {
      v14 = ((v13 & 0x80u) != 0) - 1;
    }
    if ( !v10 )
    {
      goto LABEL_12;
    }
    Mdl = IoAllocateMdl(*(PVOID *)(v11 + a2), v10, 0, 0, 0LL);
    v7->MdlAddress = Mdl;
    if ( Mdl )
    {
      if ( (int)StorProbeAndLockPages(Mdl, v16, v14) >= 0 )
      {
LABEL_12:
        CurrentStackLocation[-1].Parameters.WMI.ProviderId = a2;
        v7->UserIosb = a4;
        v7->UserEvent = 0LL;
        return v7;
      }
      IoFreeMdl(v7->MdlAddress);
      v7->MdlAddress = 0LL;
    }
    IoFreeIrp(v7);
    return 0LL;
  }
  return result;
}
