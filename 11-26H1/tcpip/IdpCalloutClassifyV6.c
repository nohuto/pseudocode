/*
 * XREFs of IdpCalloutClassifyV6 @ 0x140287840
 * Callers:
 *     <none>
 * Callees:
 *     IdpFireDiagEvent @ 0x140286144 (IdpFireDiagEvent.c)
 *     IdpDoesAddrMatchPolicy @ 0x14028800C (IdpDoesAddrMatchPolicy.c)
 *     IdpGetArrivalIfLuid @ 0x14028806C (IdpGetArrivalIfLuid.c)
 *     IdpInboundInternetTrafficCalloutClassifyV6 @ 0x1402880FC (IdpInboundInternetTrafficCalloutClassifyV6.c)
 *     IdpIsIfLuidInternal @ 0x14028829C (IdpIsIfLuidInternal.c)
 *     IdpIsIfLuidPublic @ 0x1402882C8 (IdpIsIfLuidPublic.c)
 *     IdpOutboundCorpnetTrafficCalloutClassifyV6 @ 0x1402882F4 (IdpOutboundCorpnetTrafficCalloutClassifyV6.c)
 *     IdpShouldSkipClassifyV6 @ 0x140288A00 (IdpShouldSkipClassifyV6.c)
 */

__int64 __fastcall IdpCalloutClassifyV6(_WORD *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, int a6, _DWORD *a7)
{
  unsigned int v7; // ebp
  __int64 result; // rax
  __int64 v12; // rdx
  __int64 v13; // rdx
  _QWORD v14[9]; // [rsp+20h] [rbp-48h] BYREF

  v7 = 1;
  v14[0] = 0LL;
  result = (unsigned int)a7[6];
  if ( (result & 1) != 0 )
  {
    result = IdpShouldSkipClassifyV6();
    if ( (_DWORD)result )
    {
LABEL_8:
      *a7 = 4098;
      return result;
    }
    result = IdpGetArrivalIfLuid(a3, a1, v14);
    if ( result )
    {
LABEL_15:
      a7[6] &= ~1u;
      *a7 = 4097;
      return IdpFireDiagEvent(a1, v7, result, a3);
    }
    if ( (unsigned int)IdpIsIfLuidPublic(v14[0], *(_QWORD *)(*(_QWORD *)(a5 + 56) + 72LL)) )
    {
      result = IdpDoesAddrMatchPolicy(a1, 1LL, v12);
      if ( (_DWORD)result )
      {
        result = IdpInboundInternetTrafficCalloutClassifyV6(a1, a3, a5);
        goto LABEL_7;
      }
    }
    else
    {
      result = IdpIsIfLuidInternal();
      if ( (_DWORD)result )
      {
        if ( *(_DWORD *)(a2 + 544) != 23 )
        {
          result = IdpDoesAddrMatchPolicy(a1, 0LL, v13);
          if ( (_DWORD)result )
          {
            v7 = 0;
            result = IdpOutboundCorpnetTrafficCalloutClassifyV6(a1, a3, a5);
LABEL_7:
            if ( !result )
              goto LABEL_8;
            goto LABEL_15;
          }
        }
      }
    }
    *a7 = 8198;
  }
  return result;
}
