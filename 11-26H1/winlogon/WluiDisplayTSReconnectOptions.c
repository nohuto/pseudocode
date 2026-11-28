/*
 * XREFs of WluiDisplayTSReconnectOptions @ 0x1400A8154
 * Callers:
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140076CB0 (-WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?WluiDisplayTSReconnectUI@@YAKKPEAKPEAI@Z @ 0x1400A7A90 (-WluiDisplayTSReconnectUI@@YAKKPEAKPEAI@Z.c)
 */

__int64 __fastcall WluiDisplayTSReconnectOptions(
        unsigned int a1,
        unsigned int *a2,
        unsigned int a3,
        _DWORD *a4,
        unsigned int *a5)
{
  unsigned int *v5; // rdi
  __int64 result; // rax
  __int64 v10; // rcx
  unsigned int v11; // [rsp+60h] [rbp+18h] BYREF

  v11 = a3;
  v5 = a5;
  *a4 = 2;
  *v5 = -1;
  if ( !a1 || !a2 )
    return 13LL;
  v11 = 0;
  if ( a1 <= 1 )
  {
    *a4 = 1;
    *v5 = *a2;
    return 0LL;
  }
  else
  {
    result = WluiDisplayTSReconnectUI(a1, a2, &v11);
    if ( !(_DWORD)result )
    {
      if ( v11 >= a1 )
      {
        *a4 = 2;
        *v5 = -1;
      }
      else
      {
        v10 = v11;
        *a4 = 1;
        *v5 = a2[v10];
      }
    }
  }
  return result;
}
