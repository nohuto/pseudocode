/*
 * XREFs of IppReconnectMulticastAddress @ 0x14011B1D8
 * Callers:
 *     IppReconnectAddresses @ 0x14011B0B8 (IppReconnectAddresses.c)
 * Callees:
 *     IppResetMulticastTimer @ 0x14001E2D8 (IppResetMulticastTimer.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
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
  v4 = *(_QWORD *)(*(_QWORD *)v1 + 40LL);
  if ( *(_DWORD *)(v4 + 19696) == 2 )
  {
    if ( *(_DWORD *)(a1 + 120) || (result = (_QWORD *)(a1 + 104), (_QWORD *)*result != result) )
    {
      result = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD))(v4 + 280))(**(_QWORD **)(a1 + 16));
      if ( (_BYTE)result )
      {
        if ( *(_DWORD *)(v1 + 752) == 3 )
        {
          v5 = *(_QWORD *)(a1 + 8);
          *(_DWORD *)(a1 + 124) = *(_DWORD *)(v5 + 768);
          v6 = *(_DWORD *)(v5 + 768);
        }
        else
        {
          *(_BYTE *)(a1 + 124) = 1;
          v6 = *(_DWORD *)(v1 + 768) - 1;
        }
        *(_DWORD *)(a1 + 128) = v6;
        return (_QWORD *)IppResetMulticastTimer(*(_QWORD *)(v1 + 720), a1 + 136, a1, 1u, 1, 0);
      }
    }
  }
  return result;
}
