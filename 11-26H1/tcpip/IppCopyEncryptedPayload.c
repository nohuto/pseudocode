/*
 * XREFs of IppCopyEncryptedPayload @ 0x140024FF0
 * Callers:
 *     IppReceiveEsp @ 0x14002517C (IppReceiveEsp.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppCopyEncryptedPayload(__int64 a1, __int64 a2)
{
  int v2; // edi
  unsigned int v5; // esi
  __int64 Pool2; // rax
  void *v8; // rcx
  __int64 v9; // [rsp+60h] [rbp+8h] BYREF

  v2 = 0;
  v9 = 0LL;
  if ( !*(_QWORD *)(a1 + 328) )
  {
    v5 = *(_DWORD *)(a1 + 48);
    v2 = NetioRetreatNetBufferList(*(_QWORD *)(a1 + 8), v5, 0LL);
    if ( v2 >= 0 )
    {
      Pool2 = ExAllocatePool2(64LL, *(unsigned int *)(a2 + 24) + 16LL, 1648717897LL);
      *(_QWORD *)(a1 + 328) = Pool2;
      if ( Pool2 )
      {
        *(_QWORD *)(Pool2 + 8) = 1LL;
        RtlCopyMdlToBuffer(
          *(_QWORD *)(a2 + 32),
          *(unsigned int *)(a2 + 40),
          *(_QWORD *)(a1 + 328) + 16LL,
          *(unsigned int *)(a2 + 24),
          &v9);
        **(_DWORD **)(a1 + 328) = v9;
        NetioAdvanceNetBufferList(*(_QWORD *)(a1 + 8), v5);
        return (unsigned int)v2;
      }
      NetioAdvanceNetBufferList(*(_QWORD *)(a1 + 8), v5);
      v2 = -1073741670;
    }
    v8 = *(void **)(a1 + 328);
    if ( v8 )
    {
      ExFreePoolWithTag(v8, 0x62457049u);
      *(_QWORD *)(a1 + 328) = 0LL;
    }
  }
  return (unsigned int)v2;
}
