/*
 * XREFs of LdrpDispatchUserCallTarget
 * Callers:
 *     <none>
 * Callees:
 *     LdrpHandleInvalidUserCallTarget
 */

__int64 __fastcall LdrpDispatchUserCallTarget(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v4; // rax
  __int64 v5; // r11
  unsigned __int64 v6; // r10

  v5 = *(_QWORD *)(LdrSystemDllInitBlock.CfgBitMap + 8 * (v4 >> 9));
  v6 = v4 >> 3;
  if ( (v4 & 0xF) != 0 )
  {
    v6 &= ~1uLL;
    if ( !_bittest64(&v5, v6) )
    {
      return LdrpHandleInvalidUserCallTarget(a1, a2, a3, a4);
    }
  }
  else if ( _bittest64(&v5, v6) )
  {
    return ((__int64 (*)(void))v4)();
  }
  if ( _bittest64(&v5, v6 | 1) )
  {
    return ((__int64 (*)(void))v4)();
  }
  return LdrpHandleInvalidUserCallTarget(a1, a2, a3, a4);
}
