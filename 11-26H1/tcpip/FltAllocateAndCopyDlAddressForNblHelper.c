/*
 * XREFs of FltAllocateAndCopyDlAddressForNblHelper @ 0x14006EFF4
 * Callers:
 *     FlpSendPacketsHelper @ 0x14006D030 (FlpSendPacketsHelper.c)
 * Callees:
 *     PplAllocateFromLookasideList @ 0x140014C90 (PplAllocateFromLookasideList.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

void __fastcall FltAllocateAndCopyDlAddressForNblHelper(__int64 a1, unsigned __int8 a2, const void *a3)
{
  unsigned int v3; // edi
  _QWORD *v6; // rax
  __int64 v7; // r8
  _QWORD *v8; // rbx
  __int64 v9; // rax

  v3 = a2;
  if ( a2 <= 0x20u )
  {
    v6 = PplAllocateFromLookasideList((__int64)FltDlAddressBlockPool);
    v8 = v6;
    if ( v6 )
    {
      v6[1] = 0LL;
      v6[3] = v6 + 4;
      *((_DWORD *)v6 + 4) = 65537;
      *(_DWORD *)v6 = 2097536;
      memmove(v6 + 4, a3, v3);
      v9 = *(_QWORD *)(a1 + 264);
      *(_QWORD *)(a1 + 264) = v8;
      v8[1] = v9;
    }
    else if ( byte_140236823 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v7,
        L"DL address allocation helper (FLNG)");
    }
  }
}
