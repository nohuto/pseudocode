/*
 * XREFs of IppAddRemoveReceivePerProcessorContexts @ 0x14018D0F4
 * Callers:
 *     NlProcessorAddRemoveHandler @ 0x140188964 (NlProcessorAddRemoveHandler.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppAddRemoveReceivePerProcessorContexts(unsigned int a1, int a2)
{
  __int64 v2; // rbx
  int v3; // edx
  void *v5; // rcx
  void *v6; // rcx
  __int64 Pool2; // rax
  __int64 v8; // r8
  const wchar_t *v9; // r9
  __int64 v10; // rax

  v2 = a1;
  if ( a2 )
  {
    v3 = a2 - 1;
    if ( v3 )
    {
      if ( v3 != 1 )
        return 3221225485LL;
      v5 = (void *)*((_QWORD *)qword_1402309F0 + a1);
      if ( v5 )
      {
        ExFreePoolWithTag(v5, 0);
        *((_QWORD *)qword_1402309F0 + v2) = 0LL;
      }
      v6 = (void *)*((_QWORD *)qword_1402309E8 + v2);
      if ( v6 )
      {
        ExFreePoolWithTag(v6, 0);
        *((_QWORD *)qword_1402309E8 + v2) = 0LL;
      }
    }
    return 0LL;
  }
  Pool2 = ExAllocatePool2(64LL, 21512LL, 1903317065LL);
  *((_QWORD *)qword_1402309F0 + v2) = Pool2;
  if ( Pool2 )
  {
    v10 = ExAllocatePool2(64LL, 5184LL, 1903317065LL);
    *((_QWORD *)qword_1402309E8 + v2) = v10;
    if ( v10 )
      return 0LL;
    if ( byte_140236823 < 0 )
    {
      v9 = L"pre-validated receive per processor state (IPNG)";
      goto LABEL_16;
    }
  }
  else if ( byte_140236823 < 0 )
  {
    v9 = L"receive per processor state (IPNG)";
LABEL_16:
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v8, v9);
  }
  return 3221225626LL;
}
