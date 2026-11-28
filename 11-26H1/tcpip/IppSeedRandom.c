/*
 * XREFs of IppSeedRandom @ 0x14015613C
 * Callers:
 *     NlStartup @ 0x14028EC04 (NlStartup.c)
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
    SystemPrng(&v2, 4LL);
    result = (unsigned int)_InterlockedCompareExchange(&IppRandomValue, v2, v0);
  }
  while ( v0 != (_DWORD)result );
  return result;
}
