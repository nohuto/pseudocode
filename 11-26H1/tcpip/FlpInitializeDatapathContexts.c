/*
 * XREFs of FlpInitializeDatapathContexts @ 0x1401B1878
 * Callers:
 *     FlAttachFlsClient @ 0x1401AFFC0 (FlAttachFlsClient.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     FlpAllocateMemory @ 0x1400B4C7C (FlpAllocateMemory.c)
 *     BLInitialize @ 0x14014FDEC (BLInitialize.c)
 *     SegLibInitialize @ 0x14014FE0C (SegLibInitialize.c)
 *     FlpUninitializeDatapathContexts @ 0x1401B2120 (FlpUninitializeDatapathContexts.c)
 */

__int64 __fastcall FlpInitializeDatapathContexts(__int64 a1)
{
  __int64 Memory; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  const wchar_t *v5; // r9
  _QWORD *v6; // rax
  __int64 v7; // r9

  if ( !*(_QWORD *)(a1 + 128) )
  {
    Memory = FlpAllocateMemory(256LL);
    *(_QWORD *)(a1 + 128) = Memory;
    if ( !Memory )
    {
      if ( byte_140236823 < 0 )
      {
        v5 = L"FLS BatchingLibContext (FLNG)";
LABEL_10:
        McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v4, v5);
        goto LABEL_11;
      }
      goto LABEL_11;
    }
    BLInitialize(Memory, v3, v4);
  }
  if ( !*(_QWORD *)(a1 + 120) )
  {
    v6 = (_QWORD *)FlpAllocateMemory(32LL);
    *(_QWORD *)(a1 + 120) = v6;
    if ( !v6 )
    {
      if ( byte_140236823 < 0 )
      {
        v5 = L"FLS SegLibContext (FLNG)";
        goto LABEL_10;
      }
LABEL_11:
      FlpUninitializeDatapathContexts(a1);
      return 3221225626LL;
    }
    SegLibInitialize(*(PVOID *)(a1 + 128), v6, v4, v7);
  }
  return 0LL;
}
