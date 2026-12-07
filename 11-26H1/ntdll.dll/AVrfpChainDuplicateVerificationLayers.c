/*
 * XREFs of AVrfpChainDuplicateVerificationLayers
 * Callers:
 *     AVrfInitializeVerifier
 * Callees:
 *     AVrfpFindClosestThunkDuplicate
 *     DbgPrint
 */

__int64 *AVrfpChainDuplicateVerificationLayers()
{
  __int64 *v0; // rbx
  __int64 v1; // r13
  unsigned int v2; // ebp
  _QWORD *v3; // rdi
  __int64 v4; // r15
  _QWORD *v5; // rsi
  __int64 ClosestThunkDuplicate; // rax
  __int64 *result; // rax
  __int64 v8; // [rsp+70h] [rbp+8h]

  v0 = (__int64 *)AVrfpVerifierProvidersList;
LABEL_12:
  result = &AVrfpVerifierProvidersList;
  while ( v0 != &AVrfpVerifierProvidersList )
  {
    v1 = (__int64)v0;
    v2 = 0;
    v0 = (__int64 *)*v0;
    v3 = *(_QWORD **)(v1 + 40);
    if ( *v3 )
    {
      do
      {
        v4 = 0LL;
        v5 = (_QWORD *)v3[4 * v2 + 3];
        if ( *v5 )
        {
          do
          {
            if ( (AVrfpDebug & 0x20) != 0 )
            {
              DbgPrint("AVRF: Checking %ws for duplicate (%ws: %s) \n", *(_QWORD *)(v1 + 24), v3[4 * v2], v5[3 * v4]);
            }
            ClosestThunkDuplicate = AVrfpFindClosestThunkDuplicate(
                                      v1,
                                      (const wchar_t *)v3[4 * v2],
                                      (const char *)v5[3 * v4]);
            v8 = ClosestThunkDuplicate;
            if ( ClosestThunkDuplicate )
            {
              if ( (AVrfpDebug & 0x10) != 0 )
              {
                DbgPrint("AVRF: Chaining (%ws: %s) to %ws\n", v3[4 * v2], v5[3 * v4], *(_QWORD *)(v1 + 24));
                ClosestThunkDuplicate = v8;
              }
              v5[3 * v4 + 1] = ClosestThunkDuplicate;
            }
            v4 = (unsigned int)(v4 + 1);
          }
          while ( v5[3 * v4] );
        }
        ++v2;
      }
      while ( v3[4 * v2] );
      goto LABEL_12;
    }
  }
  return result;
}
