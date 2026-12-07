/*
 * XREFs of IppSeedRandom
 * Callers:
 *     NlStartup
 * Callees:
 *     <none>
 */

__int64 IppSeedRandom()
{
  signed __int32 v0; // ebx
  __int64 result; // rax
  signed __int32 v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  do
  {
    v0 = IppRandomValue;
    SystemPrng((__int64)&v2, 4LL);
    result = (unsigned int)_InterlockedCompareExchange(&IppRandomValue, v2, v0);
  }
  while ( v0 != (_DWORD)result );
  return result;
}
