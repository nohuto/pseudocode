/*
 * XREFs of PortpCompleteRequestIrp
 * Callers:
 *     PortpAsyncCompletion
 *     PortpCancelRoutine
 * Callees:
 *     _guard_dispatch_icall
 *     IsScsiPassThroughEx
 *     PortPassThroughExMarshalResultsFromSrbEx
 *     PortPassThroughFreeSrb
 *     PortPassThroughMarshalResultsFromSrb
 */

void __fastcall PortpCompleteRequestIrp(__int64 a1, __int64 a2)
{
  _IRP *v2; // rdi
  __int64 v4; // rdx
  char v5; // r8
  _IRP *v6; // r10
  _MDL *MdlAddress; // rcx
  _DWORD v8[2]; // [rsp+20h] [rbp-18h] BYREF
  unsigned __int64 Information; // [rsp+28h] [rbp-10h]

  v2 = *(_IRP **)(a2 + 8);
  v8[1] = 0;
  v8[0] = v2->IoStatus.Status;
  Information = v2->IoStatus.Information;
  if ( IsScsiPassThroughEx(a1) )
  {
    PortPassThroughExMarshalResultsFromSrbEx(v6, v4, v5, (__int64)v8);
  }
  else
  {
    PortPassThroughMarshalResultsFromSrb(v6, v4, v5, (__int64)v8);
  }
  *(_DWORD *)(*(_QWORD *)(a2 + 16) + 48LL) = v8[0];
  *(_QWORD *)(*(_QWORD *)(a2 + 16) + 56LL) = Information;
  MdlAddress = v2->MdlAddress;
  if ( MdlAddress )
  {
    MmUnlockPages(MdlAddress);
    IoFreeMdl(v2->MdlAddress);
    v2->MdlAddress = 0LL;
  }
  IoFreeIrp(v2);
  PortPassThroughFreeSrb(*(_QWORD **)(a2 + 24));
  (*(void (__fastcall **)(_QWORD, _QWORD))(a2 + 32))(*(_QWORD *)(a2 + 16), *(_QWORD *)(a2 + 40));
  ExFreePoolWithTag((PVOID)a2, 'iPlP');
}
