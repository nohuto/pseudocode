/*
 * XREFs of KiMcheckExit
 * Callers:
 *     <none>
 * Callees:
 *     KiMcheckExitMceTailMceEnd
 */

__int64 __fastcall KiMcheckExit(__int64 a1, __int64 a2, int a3, int a4, int a5, int a6, __int16 a7)
{
  char v8; // [rsp+20h] [rbp+20h]

  if ( (v8 & 4) != 0 )
  {
    return KiMcheckExitMceTailMceEnd();
  }
  __writemsr(0x17Au, 0LL);
  return KiMcheckExitMceTailMceBegin(378, 0, a3, a4, a5, a6, a7);
}
