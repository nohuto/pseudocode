/*
 * XREFs of IdpCalloutClassifyV6
 * Callers:
 *     <none>
 * Callees:
 *     IdpDoesAddrMatchPolicy
 *     IdpFireDiagEvent
 *     IdpGetArrivalIfLuid
 *     IdpInboundInternetTrafficCalloutClassifyV6
 *     IdpIsIfLuidInternal
 *     IdpIsIfLuidPublic
 *     IdpOutboundCorpnetTrafficCalloutClassifyV6
 *     IdpShouldSkipClassifyV6
 */

__int64 __fastcall IdpCalloutClassifyV6(
        unsigned __int16 *a1,
        _DWORD *a2,
        NET_BUFFER_LIST *a3,
        __int64 a4,
        __int64 a5,
        int a6,
        _DWORD *a7)
{
  unsigned __int16 v7; // bp
  __int64 result; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15[9]; // [rsp+20h] [rbp-48h] BYREF

  v7 = 1;
  v15[0] = 0LL;
  result = (unsigned int)a7[6];
  if ( (result & 1) != 0 )
  {
    result = IdpShouldSkipClassifyV6((__int64)a1, a2, (__int64)a3);
    if ( (_DWORD)result )
    {
LABEL_8:
      *a7 = 4098;
      return result;
    }
    result = IdpGetArrivalIfLuid((__int64)a3, (__int64)a1, v15);
    if ( result )
    {
LABEL_15:
      a7[6] &= ~1u;
      *a7 = 4097;
      return IdpFireDiagEvent(a1, v7, result, (__int64)a3);
    }
    if ( (unsigned int)IdpIsIfLuidPublic(v15[0], *(_QWORD *)(*(_QWORD *)(a5 + 56) + 72LL)) )
    {
      result = IdpDoesAddrMatchPolicy((__int64)a1, 1, v12);
      if ( (_DWORD)result )
      {
        result = IdpInboundInternetTrafficCalloutClassifyV6((__int64)a1, a3, a5);
        goto LABEL_7;
      }
    }
    else
    {
      result = IdpIsIfLuidInternal(v13, v12);
      if ( (_DWORD)result )
      {
        if ( a2[136] != 23 )
        {
          result = IdpDoesAddrMatchPolicy((__int64)a1, 0, v14);
          if ( (_DWORD)result )
          {
            v7 = 0;
            result = IdpOutboundCorpnetTrafficCalloutClassifyV6((__int64)a1, a3, a5);
LABEL_7:
            if ( !result )
            {
              goto LABEL_8;
            }
            goto LABEL_15;
          }
        }
      }
    }
    *a7 = 8198;
  }
  return result;
}
