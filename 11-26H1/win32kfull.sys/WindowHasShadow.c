/*
 * XREFs of WindowHasShadow
 * Callers:
 *     ?xxxSendChangedMsgs@@YAXPEAUtagSMWP@@@Z
 *     NtUserSetLayeredWindowAttributes
 * Callees:
 *     ?FindShadow@@YAPEAUtagSHADOW@@PEAUtagWND@@@Z
 */

__int64 __fastcall WindowHasShadow(struct tagWND *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdx
  unsigned int v5; // ebx

  v4 = *((_QWORD *)a1 + 5);
  v5 = 0;
  if ( (*(_BYTE *)(v4 + 31) & 0x10) != 0 )
  {
    return FindShadow(a1, v4, a3, a4) != 0LL;
  }
  return v5;
}
