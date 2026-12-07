/*
 * XREFs of ?UseDelegationImplicitMouseCapture@@YAHPEAUtagWND@@PEBUtagINPUT_MESSAGE_SOURCE@@@Z
 * Callers:
 *     AdjustPwndPtiPqForDelegation
 * Callees:
 *     <none>
 */

__int64 __fastcall UseDelegationImplicitMouseCapture(struct tagWND *a1, const struct tagINPUT_MESSAGE_SOURCE *a2)
{
  unsigned int v2; // r8d

  v2 = 0;
  if ( a1
    && (*((_DWORD *)a1 + 65) & 6) != 0
    && !*(_QWORD *)(*((_QWORD *)a1 + 2) + 1496LL)
    && a2
    && (a2->deviceType == IMDT_MOUSE || a2->deviceType == (IMDT_TOUCHPAD|IMDT_MOUSE)) )
  {
    return 1;
  }
  return v2;
}
