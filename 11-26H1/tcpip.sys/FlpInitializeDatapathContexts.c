/*
 * XREFs of FlpInitializeDatapathContexts
 * Callers:
 *     FlAttachFlsClient
 * Callees:
 *     BLInitialize
 *     FlpAllocateMemory
 *     FlpUninitializeDatapathContexts
 *     McTemplateK0z_EtwWriteTransfer
 *     SegLibInitialize
 */

__int64 __fastcall FlpInitializeDatapathContexts(__int64 a1)
{
  PVOID Memory; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  const wchar_t *v5; // r9
  _QWORD *v6; // rax

  if ( !*(_QWORD *)(a1 + 128) )
  {
    Memory = FlpAllocateMemory(0x100uLL);
    *(_QWORD *)(a1 + 128) = Memory;
    if ( !Memory )
    {
      if ( unk_140236823 < 0 )
      {
        v5 = L"FLS BatchingLibContext (FLNG)";
LABEL_10:
        McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v4, v5);
        goto LABEL_11;
      }
      goto LABEL_11;
    }
    BLInitialize((__int64)Memory, v3, v4);
  }
  if ( !*(_QWORD *)(a1 + 120) )
  {
    v6 = FlpAllocateMemory(0x20uLL);
    *(_QWORD *)(a1 + 120) = v6;
    if ( !v6 )
    {
      if ( unk_140236823 < 0 )
      {
        v5 = L"FLS SegLibContext (FLNG)";
        goto LABEL_10;
      }
LABEL_11:
      FlpUninitializeDatapathContexts(a1);
      return 3221225626LL;
    }
    SegLibInitialize(*(_QWORD *)(a1 + 128), v6);
  }
  return 0LL;
}
