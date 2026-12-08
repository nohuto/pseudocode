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
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // rdi
  __int64 UserSessionState; // rax
  __int64 Prop; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v10; // rax

  v3 = HMValidateHandleNoSecure((int)a1, 1);
  if ( v3 )
  {
    UserSessionState = W32GetUserSessionState(v2, v1);
    Prop = GetProp(v3, *(unsigned __int16 *)(UserSessionState + 42524), 1u);
    v8 = Prop;
    if ( Prop )
    {
      if ( (*(_WORD *)(Prop + 88))-- == 1 )
      {
        v10 = W32GetUserSessionState(v7, v6);
        InternalRemoveProp(v3, *(unsigned __int16 *)(v10 + 42524), 1u);
        if ( !*(_WORD *)(v8 + 90) )
        {
          SeDeleteClientSecurity((PSECURITY_CLIENT_CONTEXT)(v8 + 16));
          Win32FreePool((void *)v8);
        }
      }
    }
  }
}
