/*
 * XREFs of NtMITSetKeyboardInputRoutingPolicy
 * Callers:
 *     <none>
 * Callees:
 *     IsInputProcessingActivated
 *     IsInputThread
 *     SetKeyboardInputRoutingPolicy
 */

__int64 __fastcall NtMITSetKeyboardInputRoutingPolicy(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v8; // rdx
  __int64 v9; // r8

  v3 = a1;
  if ( IsInputThread(a1, a2, a3) && IsInputProcessingActivated(v5, v4, v6) )
  {
    return SetKeyboardInputRoutingPolicy(v3, v8, v9);
  }
  else
  {
    return 3221225506LL;
  }
}
