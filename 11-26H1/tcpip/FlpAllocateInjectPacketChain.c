/*
 * XREFs of FlpAllocateInjectPacketChain @ 0x1401B0CF8
 * Callers:
 *     FlFlsProviderInjectPackets @ 0x1401B09C0 (FlFlsProviderInjectPackets.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall FlpAllocateInjectPacketChain(__int64 a1, __int64 a2, _DWORD *a3, __int64 *a4)
{
  __int64 v4; // rax
  __int64 result; // rax
  void *Pool2; // rsi
  __int64 v10; // r8
  void *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // r8

  v4 = *(unsigned __int16 *)(a1 + 26);
  *a4 = 0LL;
  *a3 = 0;
  if ( *(_WORD *)(a1 + 24) != (_WORD)v4 )
  {
LABEL_13:
    v12 = *(unsigned __int16 *)(a1 + 24);
    v13 = *(_QWORD *)(a1 + 32) + 40 * v12;
    *(_WORD *)(a1 + 24) = v12 + 1;
    *a4 = v13;
    *(_QWORD *)(v13 + 8) = 0LL;
    *(_QWORD *)(v13 + 16) = v13 + 8;
    result = 0LL;
    *(_DWORD *)v13 = 0;
    return result;
  }
  if ( (unsigned __int16)v4 > 0x7FFFu )
  {
    if ( byte_140236823 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        (__int64)a3,
        L"FLS inject long packet chain (FLNG)");
    result = 3221225540LL;
    *a3 = 13;
    return result;
  }
  Pool2 = (void *)ExAllocatePool2(66LL, 80 * v4, 1666403398LL);
  if ( Pool2 )
  {
    memmove(Pool2, *(const void **)(a1 + 32), 40LL * *(unsigned __int16 *)(a1 + 26));
    v11 = *(void **)(a1 + 32);
    if ( v11 != (void *)(a1 + 40) )
      ExFreePoolWithTag(v11, 0);
    *(_WORD *)(a1 + 26) *= 2;
    *(_QWORD *)(a1 + 32) = Pool2;
    goto LABEL_13;
  }
  if ( byte_140236823 < 0 )
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v10,
      L"FLS inject packet chain (FLNG)");
  result = 3221225626LL;
  *a3 = 15;
  return result;
}
