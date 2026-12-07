/*
 * XREFs of AVrfpDetectVerifiedExports
 * Callers:
 *     AVrfpDllLoadNotificationInternal
 * Callees:
 *     DbgPrint
 *     LdrGetProcedureAddressForCaller
 *     strlen
 */

char __fastcall AVrfpDetectVerifiedExports(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rbx
  char v3; // bp
  __int64 v4; // rsi
  bool v6; // zf
  char *v7; // rcx
  size_t v8; // rax
  ANSI_STRING ProcedureName; // [rsp+30h] [rbp-48h] BYREF
  PVOID CallerAddress; // [rsp+78h] [rbp+0h]
  PVOID ProcedureAddress; // [rsp+80h] [rbp+8h] BYREF

  v2 = *(_QWORD **)(a1 + 24);
  v3 = 0;
  v4 = 0LL;
  if ( *v2 )
  {
    do
    {
      ProcedureAddress = 0LL;
      v6 = v2[3 * v4 + 1] == 0LL;
      ProcedureName = 0LL;
      if ( v6 )
      {
        v7 = (char *)v2[3 * v4];
        ProcedureName.Buffer = v7;
        if ( v7 )
        {
          v8 = strlen(v7);
          if ( v8 >= 0xFFFF )
          {
            LOWORD(v8) = -2;
          }
          ProcedureName.Length = v8;
          ProcedureName.MaximumLength = v8 + 1;
        }
        if ( LdrGetProcedureAddressForCaller(
               *(PVOID *)(a2 + 48),
               &ProcedureName,
               0,
               &ProcedureAddress,
               1u,
               CallerAddress) >= 0 )
        {
          v2[3 * v4 + 1] = ProcedureAddress;
          if ( (AVrfpDebug & 2) != 0 )
          {
            DbgPrint("AVRF: (%ws) %s export found. \n", *(_QWORD *)(a2 + 96), v2[3 * v4]);
          }
          v3 = 1;
        }
        else if ( (AVrfpDebug & 2) != 0 )
        {
          DbgPrint("AVRF: warning: did not find `%s' export in %ws . \n", v2[3 * v4], *(_QWORD *)(a2 + 96));
        }
      }
      v4 = (unsigned int)(v4 + 1);
    }
    while ( v2[3 * v4] );
  }
  return v3;
}
