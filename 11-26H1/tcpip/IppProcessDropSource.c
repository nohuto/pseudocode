/*
 * XREFs of IppProcessDropSource @ 0x14018DB68
 * Callers:
 *     IpNlpSetSessionInfo @ 0x1400E45A0 (IpNlpSetSessionInfo.c)
 * Callees:
 *     IppValidateMulticastOptions @ 0x14001FB94 (IppValidateMulticastOptions.c)
 *     IppTraceSessionMulticastOp @ 0x14001FC68 (IppTraceSessionMulticastOp.c)
 *     IppFindMulticastSessionState @ 0x14001FF18 (IppFindMulticastSessionState.c)
 *     IppModifyMulticastSessionState @ 0x140020D00 (IppModifyMulticastSessionState.c)
 */

__int64 __fastcall IppProcessDropSource(__int64 a1, __int64 a2, int a3, void *a4, int *a5)
{
  __int64 result; // rax
  __int64 *MulticastSessionState; // rax
  __int64 v11; // rcx
  int v12; // edi
  int v13; // ebx

  result = IppValidateMulticastOptions(*(_QWORD *)(a1 + 40), (__int64)a4, 1u, (__int64)a5, 4);
  if ( (int)result >= 0 )
  {
    MulticastSessionState = IppFindMulticastSessionState(a2, a1, a4, a3);
    if ( !MulticastSessionState || *((_DWORD *)MulticastSessionState + 6) == 1 )
    {
      v12 = 7;
      v13 = -1073741811;
    }
    else
    {
      v12 = 12;
      v13 = IppModifyMulticastSessionState(v11, MulticastSessionState, 1u, (__int64)a5, 0, 0, 0LL);
      if ( v13 < 0 )
        v12 = 11;
    }
    IppTraceSessionMulticastOp(4, v12, *(int **)(a1 + 40), (int *)a4, a5, v13);
    return (unsigned int)v13;
  }
  return result;
}
