/*
 * XREFs of IppReconnectMulticastAddress @ 0x1C008AB5C
 * Callers:
 *     IppReconnectAddresses @ 0x1C008A73C (IppReconnectAddresses.c)
 * Callees:
 *     IppResetMulticastTimer @ 0x1C0056A34 (IppResetMulticastTimer.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall IppReconnectMulticastAddress(__int64 a1)
{
  __int64 v1; // rdi
  _QWORD *result; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // eax

  v1 = *(_QWORD *)(a1 + 8);
  result = *(_QWORD **)v1;
  v4 = *(_QWORD *)(*(_QWORD *)v1 + 120LL);
  if ( *(_DWORD *)(v4 + 17460) == 2 )
  {
    if ( *(_DWORD *)(a1 + 120) || (result = (_QWORD *)(a1 + 104), (_QWORD *)*result != result) )
    {
      result = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD))(v4 + 280))(**(_QWORD **)(a1 + 16));
      if ( (_BYTE)result )
      {
        if ( *(_DWORD *)(v1 + 744) == 3 )
        {
          v5 = *(_QWORD *)(a1 + 8);
          *(_DWORD *)(a1 + 124) = *(_DWORD *)(v5 + 760);
          v6 = *(_DWORD *)(v5 + 760);
        }
        else
        {
          *(_BYTE *)(a1 + 124) = 1;
          v6 = *(_DWORD *)(v1 + 760) - 1;
        }
        *(_DWORD *)(a1 + 128) = v6;
        return (_QWORD *)IppResetMulticastTimer(*(_QWORD *)(v1 + 712), a1 + 136, a1, 1LL, 1, 0);
      }
    }
  }
  return result;
}
