/*
 * XREFs of PpmParkDistributeAllUtility
 * Callers:
 *     <none>
 * Callees:
 *     PpmParkDistributeUtility
 */

__int64 PpmParkDistributeAllUtility()
{
  __int64 result; // rax
  char v1; // di
  unsigned int i; // ebx

  result = dword_140F11E2C;
  v1 = BYTE4(PpmCurrentProfile[89 * dword_140F11E2C + 32]) != 0;
  for ( i = 0; i < PpmParkNumNodes; ++i )
  {
    result = PpmParkDistributeUtility(
               (struct _KAFFINITY_EX *)(1264LL * i + PpmParkNodes + 16),
               (struct _KAFFINITY_EX *)(1264LL * i + PpmParkNodes + 280),
               *(_WORD *)(1264LL * i + PpmParkNodes + 1148),
               v1,
               0,
               0LL);
  }
  return result;
}
