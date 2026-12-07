/*
 * XREFs of FlAttachClient
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FlAttachClient(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, _QWORD *a6, _QWORD *a7)
{
  _QWORD *Pool2; // rax
  void *v12; // rdi
  unsigned int v13; // esi

  if ( *(_WORD *)(a5 + 4) != *(_WORD *)(a2 + 84) )
  {
    return 3221226169LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x30uLL, 'CplF');
  v12 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 208), (signed __int64)Pool2, 0LL) )
  {
    v13 = -1073741823;
LABEL_9:
    ExFreePoolWithTag(v12, 0);
    return v13;
  }
  Pool2[1] = a5;
  Pool2[5] = a2 - 8;
  *Pool2 = a4;
  Pool2[3] = a1;
  *(_DWORD *)(*(_QWORD *)(a2 + 208) + 32LL) = 2;
  *a6 = *(_QWORD *)(a2 + 208);
  *a7 = a2 + 96;
  v13 = NdisRegisterProtocolDriver(
          (NDIS_HANDLE)(a2 - 8),
          (PNDIS_PROTOCOL_DRIVER_CHARACTERISTICS)(a2 + 232),
          (PNDIS_HANDLE)(a2 + 360));
  if ( v13 )
  {
    *(_QWORD *)(a2 + 208) = 0LL;
    goto LABEL_9;
  }
  return 0LL;
}
