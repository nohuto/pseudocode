/*
 * XREFs of HalpInterruptIsCmciSupported
 * Callers:
 *     HalpIsCmciImplemented
 * Callees:
 *     HalpInterruptFindLines
 */

bool __fastcall HalpInterruptIsCmciSupported(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // [rsp+30h] [rbp+8h] BYREF
  int v5; // [rsp+34h] [rbp+Ch]

  if ( *(_DWORD *)(HalpInterruptController + 240) != 2 )
  {
    return 0;
  }
  v4 = *(_DWORD *)(HalpInterruptController + 256);
  v5 = -7;
  return HalpInterruptFindLines(&v4, 0LL, a3) != 0LL;
}
