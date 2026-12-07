/*
 * XREFs of ?DDEImpDecRefInitWorker@@YAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     _GetProp
 *     HMValidateHandleNoSecure
 *     InternalRemoveProp
 */

void __fastcall DDEImpDecRefInitWorker(void *a1)
{
  int v1; // edx
  int v2; // ecx
  __int64 v3; // rdi
  __int64 v4; // r8
  __int64 UserSessionState; // rax
  __int64 v6; // r9
  __int64 Prop; // rax
  int v8; // edx
  int v9; // ecx
  __int64 v10; // r8
  __int64 v11; // rbx
  __int64 v13; // rax
  __int64 v14; // r9

  v3 = HMValidateHandleNoSecure((int)a1, 1);
  if ( v3 )
  {
    UserSessionState = W32GetUserSessionState(v2, v1, v4);
    Prop = GetProp(v3, *(unsigned __int16 *)(UserSessionState + 42524), 1LL, v6);
    v11 = Prop;
    if ( Prop )
    {
      if ( (*(_WORD *)(Prop + 88))-- == 1 )
      {
        v13 = W32GetUserSessionState(v9, v8, v10);
        InternalRemoveProp(v3, *(unsigned __int16 *)(v13 + 42524), 1LL, v14);
        if ( !*(_WORD *)(v11 + 90) )
        {
          SeDeleteClientSecurity((PSECURITY_CLIENT_CONTEXT)(v11 + 16));
          Win32FreePool((void *)v11);
        }
      }
    }
  }
}
