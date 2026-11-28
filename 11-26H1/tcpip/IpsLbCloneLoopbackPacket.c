/*
 * XREFs of IpsLbCloneLoopbackPacket @ 0x1401C2CC8
 * Callers:
 *     IpsLbProcessLoopbackPacketChain @ 0x1401C2F54 (IpsLbProcessLoopbackPacketChain.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IpsLbCloneLoopbackPacket(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 result; // rax

  *a4 = 0LL;
  result = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64 (__fastcall *)(), int, int, _DWORD, __int64 *))(*(_QWORD *)(a1 + 8) + 56LL))(
             *(_QWORD *)(a1 + 32),
             a2,
             a3,
             IpsLbNblCompletionRoutine,
             1,
             14,
             0,
             a4);
  if ( *a4 )
  {
    *(_QWORD *)(*a4 + 208) = *(unsigned int *)(a3 + 208);
    *(_QWORD *)(*a4 + 144) = *(_QWORD *)(a3 + 144);
    result = *a4;
    *(_QWORD *)(*a4 + 192) = 1LL;
  }
  return result;
}
