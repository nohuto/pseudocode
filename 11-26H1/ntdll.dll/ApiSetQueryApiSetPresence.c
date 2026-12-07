/*
 * XREFs of ApiSetQueryApiSetPresence
 * Callers:
 *     <none>
 * Callees:
 *     ApiSetResolveToHost
 *     LdrpLogDllState
 */

BOOL ApiSetQueryApiSetPresence(PCUNICODE_STRING Namespace, PBOOLEAN Present)
{
  _DWORD *ApiSetMap; // rbx
  int v5; // ebx
  __int16 v6; // r8
  _OWORD v8[3]; // [rsp+30h] [rbp-38h] BYREF

  ApiSetMap = NtCurrentPeb()->ApiSetMap;
  v8[0] = 0LL;
  LdrpLogDllState(0LL, &Namespace->Length, 5328);
  v5 = ApiSetResolveToHost(ApiSetMap, &Namespace->Length, 0LL, (char *)Present, (__int64)v8);
  if ( v5 >= 0 && *Present )
  {
    if ( LOWORD(v8[0]) )
    {
      v6 = 5329;
    }
    else
    {
      v6 = 5330;
    }
  }
  else
  {
    v6 = 5331;
  }
  LdrpLogDllState(0LL, &Namespace->Length, v6);
  if ( v5 < 0 )
  {
    return v5;
  }
  if ( *Present )
  {
    if ( !LOWORD(v8[0]) )
    {
      *Present = 0;
    }
  }
  return 0;
}
