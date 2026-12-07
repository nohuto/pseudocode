/*
 * XREFs of PpmUpdatePlatformIdleAccounting
 * Callers:
 *     PpmExitCoordinatedIdle
 * Callees:
 *     <none>
 */

__int64 *__fastcall PpmUpdatePlatformIdleAccounting(__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // r9
  __int64 *result; // rax

  v2 = 0LL;
  while ( 1 )
  {
    result = PpmIdleIntervalLimits;
    if ( a2 < PpmIdleIntervalLimits[3 * v2] )
    {
      break;
    }
    v2 = (unsigned int)(v2 + 1);
    if ( (unsigned int)v2 >= 0x1A )
    {
      ++*(_DWORD *)(a1 + 44);
      goto LABEL_9;
    }
  }
  result = (__int64 *)(32LL * (unsigned int)v2);
  *(__int64 *)((char *)result + a1 + 200) += a2;
  ++*(_DWORD *)((char *)result + a1 + 224);
  if ( a2 < *(__int64 *)((char *)result + a1 + 208) )
  {
    *(__int64 *)((char *)result + a1 + 208) = a2;
  }
  if ( a2 > *(__int64 *)((char *)result + a1 + 216) )
  {
    *(__int64 *)((char *)result + a1 + 216) = a2;
  }
LABEL_9:
  if ( a2 < *(_QWORD *)(a1 + 24) )
  {
    *(_QWORD *)(a1 + 24) = a2;
  }
  if ( a2 > *(_QWORD *)(a1 + 16) )
  {
    *(_QWORD *)(a1 + 16) = a2;
  }
  return result;
}
