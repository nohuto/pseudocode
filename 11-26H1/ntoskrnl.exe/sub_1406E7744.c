/*
 * XREFs of sub_1406E7744
 * Callers:
 *     PspInitializeServerSiloDeferred
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExpInitLicensing
 *     PsGetServerSiloGlobals
 *     RtlQueryRegistryValuesEx
 *     sub_140A7588C
 */

__int64 __fastcall sub_1406E7744(__int64 a1)
{
  _QWORD *ServerSiloGlobals; // rbx
  _QWORD *Pool2; // r14
  NTSTATUS v4; // edi
  _QWORD *v5; // rax
  void *v6; // rsi
  struct _KTHREAD *CurrentThread; // rcx
  struct _LIST_ENTRY *Blink; // rbx
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+30h] [rbp-39h] BYREF
  __int64 v11; // [rsp+68h] [rbp-1h]
  int v12; // [rsp+70h] [rbp+7h]
  __int64 v13; // [rsp+78h] [rbp+Fh]
  __int64 v14; // [rsp+80h] [rbp+17h]
  int v15; // [rsp+88h] [rbp+1Fh]
  __int64 v16; // [rsp+90h] [rbp+27h]
  int v17; // [rsp+98h] [rbp+2Fh]

  ServerSiloGlobals = PsGetServerSiloGlobals(a1);
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x14008uLL, 'iSLS');
  if ( Pool2 )
  {
    v5 = ExAllocatePool2(POOL_FLAG_PAGED, 0xB7C0uLL, 'iSLS');
    v6 = v5;
    if ( v5 )
    {
      QueryTable.Flags = 256;
      Pool2[10240] = 81920LL;
      *v5 = Pool2;
      *((_DWORD *)v5 + 11759) = -1;
      QueryTable.QueryRoutine = (int (__fastcall *)(wchar_t *, unsigned int, void *, unsigned int, void *, void *))&ExpQueryRegistryRoutine;
      QueryTable.DefaultLength = 81920;
      QueryTable.Name = L"ProductPolicy";
      ServerSiloGlobals[109] = v5;
      QueryTable.DefaultType = 50331651;
      QueryTable.DefaultData = 0LL;
      v11 = 0LL;
      v12 = 0;
      v13 = 0LL;
      v14 = 0LL;
      v15 = 0;
      v16 = 0LL;
      v17 = 0;
      QueryTable.EntryContext = v5;
      ExpInitLicensing((__int64)ServerSiloGlobals);
      CurrentThread = KeGetCurrentThread();
      Blink = CurrentThread[1].WaitBlock[3].WaitListEntry.Blink;
      CurrentThread[1].WaitBlock[3].WaitListEntry.Blink = (struct _LIST_ENTRY *)a1;
      v4 = RtlQueryRegistryValuesEx(2u, L"ProductOptions", &QueryTable, 0LL, 0LL);
      sub_140A7588C();
      KeGetCurrentThread()[1].WaitBlock[3].WaitListEntry.Blink = Blink;
      if ( v4 >= 0 )
      {
        return (unsigned int)v4;
      }
    }
    else
    {
      v4 = STATUS_NO_MEMORY;
    }
    ExFreePoolWithTag(Pool2, 'iSLS');
    if ( v6 )
    {
      ExFreePoolWithTag(v6, 'iSLS');
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)v4;
}
