/*
 * XREFs of IsHwpNativeInterruptEnabled
 * Callers:
 *     ConnectHwpInterrupt
 * Callees:
 *     <none>
 */

bool __fastcall IsHwpNativeInterruptEnabled(__int64 a1)
{
  __int64 v1; // rcx
  bool result; // al

  v1 = *(_QWORD *)(a1 + 88);
  result = 0;
  if ( v1 )
  {
    return (*(_DWORD *)(v1 + 4) & 0x1000) != 0;
  }
  return result;
}
