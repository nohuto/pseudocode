/*
 * XREFs of CcRegistryChangeCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CcOpenRegistryPath
 *     DbgPrintEx
 *     ExFreePoolWithTag
 *     ZwClose
 *     ZwNotifyChangeKey
 */

void __fastcall CcRegistryChangeCallback(_QWORD *ApcRoutine)
{
  UNICODE_STRING *v1; // rdi
  PIO_APC_ROUTINE v2; // rbx
  __int64 v3; // rbp
  void *v4; // rcx
  NTSTATUS v5; // edi
  NTSTATUS v6; // eax
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-38h] BYREF

  v1 = (UNICODE_STRING *)(ApcRoutine + 7);
  IoStatusBlock = 0LL;
  v2 = (PIO_APC_ROUTINE)ApcRoutine;
  v3 = ApcRoutine[6];
  DbgPrintEx(
    0x7Fu,
    2u,
    "CcRegistryChangeCallback: Something of interest changed (callback:%c), under:\"%wZ\"\n",
    *((_BYTE *)ApcRoutine + 72) != 0 ? 70 : 84,
    ApcRoutine + 7);
  if ( !*((_BYTE *)v2 + 72) )
  {
    guard_dispatch_icall_no_overrides((__int64)v2);
    *((_QWORD *)v2 + 6) = SharedUserData.TickCountQuad;
    DbgPrintEx(
      0x7Fu,
      2u,
      "CcRegistryChangeCallback: Processed \"%wZ\", TickDiff=%I64d\n",
      v1,
      SharedUserData.TickCountQuad - v3);
  }
  *((_BYTE *)v2 + 72) = 0;
  if ( *((_QWORD *)v2 + 4) || (v6 = CcOpenRegistryPath(v1, (HANDLE *)v2 + 4), v6 >= 0) )
  {
    if ( v2 )
    {
      v4 = (void *)*((_QWORD *)v2 + 4);
      if ( v4 )
      {
        v5 = ZwNotifyChangeKey(v4, 0LL, v2, (PVOID)1, &IoStatusBlock, 5u, 1u, 0LL, 0, 1u);
        if ( v5 == STATUS_PENDING )
        {
          DbgPrintEx(0x7Fu, 2u, "CcRegistryChangeCallback: Watch queued \"%wZ\"\n", (char *)v2 + 56);
        }
        else if ( v5 >= 0 )
        {
          DbgPrintEx(
            0x7Fu,
            2u,
            "CcRegistryChangeCallback: Watch queued \"%wZ\" (for Immediate Processing)\n",
            (char *)v2 + 56);
        }
        else
        {
          ZwClose(*((HANDLE *)v2 + 4));
          *((_QWORD *)v2 + 4) = 0LL;
          *((_BYTE *)v2 + 72) = 1;
          DbgPrintEx(
            0x7Fu,
            0,
            "CcRegistryChangeCallback: Failed Watch request, status=0x%08x \"%wZ\"\n",
            (unsigned int)v5,
            (char *)v2 + 56);
        }
      }
    }
  }
  else
  {
    DbgPrintEx(0x7Fu, 0, "CcRegistryChangeCallback: Failed to open Key, status=0x%08x \"%wZ\n", (unsigned int)v6, v1);
    ExFreePoolWithTag(v2, 'RWcC');
    v2 = 0LL;
  }
  if ( !CcRegistryWatchInitComplete && v2 && !*((_BYTE *)v2 + 72) )
  {
    CcRegistryWatchInitComplete = 1;
  }
}
