/*
 * XREFs of sub_1800AFBD0 @ 0x1800AFBD0
 * Callers:
 *     PsspThunkWin32Nt_HANDLE_ENTRY @ 0x1800AFBF0 (PsspThunkWin32Nt_HANDLE_ENTRY.c)
 *     PsspThunkWin32Nt_PROCESS_INFORMATION @ 0x1800AFE0C (PsspThunkWin32Nt_PROCESS_INFORMATION.c)
 *     PsspThunkWin32Nt_THREAD_ENTRY @ 0x1800AFF80 (PsspThunkWin32Nt_THREAD_ENTRY.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800AFBD0(unsigned int a1)
{
  __int64 result; // rax

  if ( a1 == -16 )
    return 4294967281LL;
  result = 15LL;
  if ( a1 != 16 )
    return a1;
  return result;
}
