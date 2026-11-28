/*
 * XREFs of IppPathSetStartOrContinueTimer @ 0x14001A55C
 * Callers:
 *     IppAllocatePathUnderLock @ 0x140019FDC (IppAllocatePathUnderLock.c)
 *     IppPathSetTimeout @ 0x14001F02C (IppPathSetTimeout.c)
 *     IppCreateForwardPath @ 0x140145ED8 (IppCreateForwardPath.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x14001E4EC (IppTimerUpdateNextExpirationTick.c)
 */

__int64 __fastcall IppPathSetStartOrContinueTimer(_DWORD *a1, unsigned int a2, int a3)
{
  unsigned int v3; // r10d
  unsigned int v5; // edx
  __int64 result; // rax
  __int64 v8; // rdx
  int v9; // r8d

  v3 = a1[81];
  v5 = a1[91];
  if ( v5 >= 2 * v3 )
    result = 2LL;
  else
    result = v5 >= v3;
  if ( (_DWORD)result == 2 || a1[93] )
  {
    result = a2 + 1;
    if ( a2 == -1 )
      result = 1LL;
LABEL_13:
    v8 = (unsigned int)result;
    goto LABEL_7;
  }
  v8 = 1LL;
  if ( (_DWORD)result != 1 )
    return result;
  result = a2 + 60;
  if ( a2 != -60 )
    goto LABEL_13;
LABEL_7:
  v9 = a1[80];
  if ( !v9 || (int)v8 - v9 < 0 )
  {
    a1[80] = v8;
    if ( a3 )
      return IppTimerUpdateNextExpirationTick(a2, v8);
  }
  return result;
}
