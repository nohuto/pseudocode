/*
 * XREFs of EditionKeyboardInputDelegationChanged
 * Callers:
 *     <none>
 * Callees:
 *     ?xxxApplyGlobalInputSettings@@YAXH@Z
 *     zzzDelegateInputFocusLostWindowEvent
 *     zzzDelegateInputFocusReceivedWindowEvent
 *     zzzInputFocusReceivedWindowEvent
 */

void __fastcall EditionKeyboardInputDelegationChanged(__int64 a1, int a2)
{
  __int64 KeyboardDelegationTargetQ; // rax
  int v3; // edx
  int v4; // ecx
  __int64 v5; // r8
  char DelegationFlags; // al
  __int64 v7; // rax
  int v8; // edx
  __int64 *v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rax
  int v12; // edx
  int v13; // ecx
  __int64 v14; // r8
  __int64 v15; // rdx
  int v16; // ecx
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r9

  if ( a2 )
  {
    KeyboardDelegationTargetQ = GetKeyboardDelegationTargetQ();
    if ( KeyboardDelegationTargetQ
      && *(_QWORD *)(KeyboardDelegationTargetQ + 136)
      && (*(_DWORD *)(W32GetUserSessionState(v4, v3, v5) + 68152) & 0x80u) == 0 )
    {
      xxxApplyGlobalInputSettings();
    }
    DelegationFlags = GetDelegationFlags();
    zzzDelegateInputFocusReceivedWindowEvent((DelegationFlags & 4 | 0x30u) >> 2);
  }
  else
  {
    v7 = PtiFromThreadId(a1);
    if ( v7 )
    {
      v11 = *(_QWORD *)(v7 + 464);
      if ( v11 )
      {
        v9 = *(__int64 **)(v11 + 136);
        if ( v9 )
        {
          zzzDelegateInputFocusLostWindowEvent(v9, 0xEu);
        }
      }
    }
    if ( *(_QWORD *)(W32GetUserSessionState((_DWORD)v9, v8, v10) + 20056) )
    {
      v15 = *(_QWORD *)(W32GetUserSessionState(v13, v12, v14) + 20056);
      if ( *(_QWORD *)(v15 + 136) )
      {
        v18 = *(unsigned int *)(W32GetUserSessionState(v16, v15, v17) + 68152);
        if ( (v18 & 0x80u) == 0LL )
        {
          xxxApplyGlobalInputSettings();
        }
        zzzInputFocusReceivedWindowEvent(14LL, v18, v19, v20);
      }
    }
  }
}
