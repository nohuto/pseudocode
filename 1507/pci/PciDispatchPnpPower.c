/*
 * XREFs of PciDispatchPnpPower @ 0x1C00015D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008090 (_guard_dispatch_icall_nop.c)
 *     PciCallDownIrpStack @ 0x1C002CA70 (PciCallDownIrpStack.c)
 */

__int64 __fastcall PciDispatchPnpPower(__int64 a1, _IRP *a2)
{
  __int64 v2; // r14
  _IO_STACK_LOCATION *CurrentStackLocation; // rbp
  int MajorFunction; // eax
  char *v6; // rcx
  unsigned int v7; // edx
  char *v8; // rax
  __int64 MinorFunction; // rax
  char *v10; // rax
  int v11; // esi
  __int64 (__fastcall *v12)(_IRP *, _IO_STACK_LOCATION *, __int64); // r15
  __int64 result; // rax
  unsigned int Status; // ebx
  char v15; // al
  int v16; // esi
  unsigned int v17; // eax

  v2 = *(_QWORD *)(a1 + 64);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( *(_DWORD *)(v2 + 4) == 2 )
  {
    Status = -1073741810;
    v15 = 0;
  }
  else
  {
    MajorFunction = CurrentStackLocation->MajorFunction;
    if ( MajorFunction == 27 )
    {
      v6 = (char *)&PciBus_DispatchPnpTable;
      v7 = 25;
      v8 = (char *)&PciDevice_DispatchPnpTable;
LABEL_4:
      if ( *(_DWORD *)v2 != 1114202960 )
        v6 = v8;
      MinorFunction = CurrentStackLocation->MinorFunction;
      if ( (unsigned int)MinorFunction > v7 )
        MinorFunction = v7 + 1;
      v10 = &v6[16 * MinorFunction];
      v11 = *(_DWORD *)v10;
      v12 = (__int64 (__fastcall *)(_IRP *, _IO_STACK_LOCATION *, __int64))*((_QWORD *)v10 + 1);
      if ( *(_DWORD *)v10 != 2
        || (v17 = PciCallDownIrpStack(v2, a2), Status = v17, ((v17 + 0x80000000) & 0x80000000) != 0)
        || v17 == -1073741637 )
      {
        result = v12(a2, CurrentStackLocation, v2);
        Status = result;
        if ( (_DWORD)result == 259 )
          return 259LL;
        if ( v11 )
        {
          v16 = v11 - 1;
          if ( !v16 )
          {
            v15 = 1;
LABEL_12:
            if ( Status == -1073741637 )
              Status = a2->IoStatus.Status;
            goto LABEL_14;
          }
          if ( v16 == 2 )
            return result;
        }
      }
      v15 = 0;
      goto LABEL_12;
    }
    if ( MajorFunction == 22 )
    {
      v6 = (char *)&PciBus_DispatchPowerTable;
      v7 = 3;
      v8 = (char *)&PciDevice_DispatchPowerTable;
      goto LABEL_4;
    }
    v15 = 0;
    Status = -1073741811;
  }
LABEL_14:
  a2->IoStatus.Status = Status;
  if ( v15 && (((Status + 0x80000000) & 0x80000000) != 0 || Status == -1073741637) )
  {
    ++a2->CurrentLocation;
    ++a2->Tail.Overlay.CurrentStackLocation;
    return (unsigned int)IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 224), a2);
  }
  else
  {
    IofCompleteRequest(a2, 0);
  }
  return Status;
}
