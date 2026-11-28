/*
 * XREFs of IppProcessAddSource @ 0x1C015AAC8
 * Callers:
 *     IpNlpSetSessionInfo @ 0x1C0049900 (IpNlpSetSessionInfo.c)
 * Callees:
 *     IppModifyMulticastSessionState @ 0x1C00840DC (IppModifyMulticastSessionState.c)
 *     IppCreateMulticastSessionState @ 0x1C0084328 (IppCreateMulticastSessionState.c)
 *     IppGroupTrace @ 0x1C00846DC (IppGroupTrace.c)
 *     IppFindMulticastSessionState @ 0x1C0084C18 (IppFindMulticastSessionState.c)
 *     IppValidateMulticastOptions @ 0x1C0084C74 (IppValidateMulticastOptions.c)
 *     IppSourceGroupTrace @ 0x1C015B0B8 (IppSourceGroupTrace.c)
 */

__int64 __fastcall IppProcessAddSource(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        const void *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 result; // rax
  __int64 *MulticastSessionState; // rsi
  int v13; // ecx
  __int64 v14; // rcx

  result = IppValidateMulticastOptions(*(_QWORD *)(a1 + 120), (__int64)a5, 1u, a6);
  if ( (int)result >= 0 )
  {
    MulticastSessionState = IppFindMulticastSessionState(a2, a1, a5, a4);
    IppSourceGroupTrace(v13, (unsigned int)"Processing add source request", *(_QWORD *)(a1 + 120), (_DWORD)a5, a6);
    if ( MulticastSessionState )
    {
      if ( *((_DWORD *)MulticastSessionState + 6) == 1 )
      {
        IppGroupTrace(
          v14,
          (int)"Error processing add source request : Group is in exclude mode",
          *(int **)(a1 + 120),
          (__int64)a5);
        return 3221225485LL;
      }
      else
      {
        return IppModifyMulticastSessionState(v14, MulticastSessionState, 0, 0, 0, 1, a6);
      }
    }
    else
    {
      return IppCreateMulticastSessionState(v14, a2, a1, (__int64)a5, a4, 0, 1, a6, a7, a8);
    }
  }
  return result;
}
