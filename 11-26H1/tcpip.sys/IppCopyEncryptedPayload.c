/*
 * XREFs of IppCopyEncryptedPayload
 * Callers:
 *     IppReceiveEsp
 * Callees:
 *     <none>
 */

__int64 __fastcall IppCopyEncryptedPayload(__int64 a1, __int64 a2)
{
  int v2; // edi
  unsigned int v5; // esi
  _QWORD *Pool2; // rax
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
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, *(unsigned int *)(a2 + 24) + 16LL, 'bEpI');
      *(_QWORD *)(a1 + 328) = Pool2;
      if ( Pool2 )
      {
        Pool2[1] = 1LL;
        RtlCopyMdlToBuffer(
          *(_QWORD *)(a2 + 32),
          *(unsigned int *)(a2 + 40),
          *(_QWORD *)(a1 + 328) + 16LL,
          *(unsigned int *)(a2 + 24),
          (__int64)&v9);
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
      ExFreePoolWithTag(v8, 'bEpI');
      *(_QWORD *)(a1 + 328) = 0LL;
    }
  }
  return (unsigned int)v2;
}
