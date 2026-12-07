/*
 * XREFs of KiIsInterruptVectorConnectedToThunk
 * Callers:
 *     KiConnectInterrupt
 * Callees:
 *     <none>
 */

bool __fastcall KiIsInterruptVectorConnectedToThunk(unsigned int a1)
{
  __int64 v1; // r8
  __int64 v2; // rdx
  _KIDTENTRY64 *IdtBase; // rcx
  __int64 (__fastcall *v4)(); // rax
  __int64 v7; // [rsp+10h] [rbp+10h]

  v1 = a1;
  if ( KiFredEnabled )
  {
    return KiFredVectors[v1] == (_QWORD)KiIsrLinkageDispatchTrap;
  }
  v2 = a1;
  IdtBase = KeGetPcr()->IdtBase;
  v4 = KiIsrThunkShadow;
  if ( !KiKvaShadow )
  {
    v4 = KxUnexpectedInterrupt0;
  }
  HIDWORD(v7) = IdtBase[v2].OffsetHigh;
  WORD1(v7) = IdtBase[v2].OffsetMiddle;
  LOWORD(v7) = IdtBase[v2].OffsetLow;
  return v7 == (_QWORD)v4 + v1 * 8;
}
