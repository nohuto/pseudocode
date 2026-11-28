/*
 * XREFs of IppCopySendState @ 0x1400D95F0
 * Callers:
 *     IppStrongCopyPacket @ 0x1400D93F0 (IppStrongCopyPacket.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall IppCopySendState(__int64 a1, __int64 a2)
{
  bool v4; // zf
  void *Pool3; // rax
  __int64 v6; // r8
  const wchar_t *v7; // r9
  void *v8; // rax
  void *v9; // rax
  _QWORD v11[3]; // [rsp+30h] [rbp-18h] BYREF

  *(_QWORD *)(a2 + 64) = 0LL;
  *(_QWORD *)(a2 + 72) = 0LL;
  *(_QWORD *)(a2 + 80) = 0LL;
  v4 = *(_QWORD *)(a1 + 64) == 0LL;
  v11[1] = 0LL;
  v11[0] = 1LL;
  if ( !v4 )
  {
    Pool3 = (void *)ExAllocatePool3(66LL, *(unsigned int *)(a1 + 44), 1735290953LL, v11, 1);
    *(_QWORD *)(a2 + 64) = Pool3;
    if ( !Pool3 )
    {
      if ( byte_140236823 < 0 )
      {
        v7 = L"header-include header copy (IPNG)";
LABEL_15:
        McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v6, v7);
        return 3221225626LL;
      }
      return 3221225626LL;
    }
    *(_DWORD *)(a2 + 44) = *(_DWORD *)(a1 + 44);
    memmove(Pool3, *(const void **)(a1 + 64), *(unsigned int *)(a1 + 44));
  }
  if ( *(_QWORD *)(a1 + 72) )
  {
    v8 = (void *)ExAllocatePool3(66LL, *(unsigned __int16 *)(a1 + 48), 1735290953LL, v11, 1);
    *(_QWORD *)(a2 + 72) = v8;
    if ( !v8 )
    {
      if ( byte_140236823 < 0 )
      {
        v7 = L"hop by hop options copy (IPNG)";
        goto LABEL_15;
      }
      return 3221225626LL;
    }
    *(_WORD *)(a2 + 48) = *(_WORD *)(a1 + 48);
    memmove(v8, *(const void **)(a1 + 72), *(unsigned __int16 *)(a1 + 48));
  }
  if ( *(_QWORD *)(a1 + 80) )
  {
    v9 = (void *)ExAllocatePool3(66LL, *(unsigned __int16 *)(a1 + 50), 1735290953LL, v11, 1);
    *(_QWORD *)(a2 + 80) = v9;
    if ( !v9 )
    {
      if ( byte_140236823 < 0 )
      {
        v7 = L"routing header copy (IPNG)";
        goto LABEL_15;
      }
      return 3221225626LL;
    }
    *(_WORD *)(a2 + 50) = *(_WORD *)(a1 + 50);
    memmove(v9, *(const void **)(a1 + 80), *(unsigned __int16 *)(a1 + 50));
  }
  return 0LL;
}
