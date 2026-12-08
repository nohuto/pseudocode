/*
 * XREFs of LdrpDispatchUserCallTargetES
 * Callers:
 *     <none>
 * Callees:
 *     LdrpHandleInvalidUserCallTarget
 */

__int64 __fastcall LdrpDispatchUserCallTargetES(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v4; // rax
  __int64 v5; // r11
  unsigned __int64 v6; // r10
  unsigned __int64 v8; // r10

  v5 = *(_QWORD *)(LdrSystemDllInitBlock.CfgBitMap + 8 * (v4 >> 9));
  v6 = v4 >> 3;
  if ( (v4 & 0xF) != 0 )
  {
    v8 = v6 & 0xFFFFFFFFFFFFFFFEuLL;
    if ( _bittest64(&v5, v8) && _bittest64(&v5, v8 | 1) )
    {
      return ((__int64 (*)(void))v4)();
    }
  }
  else if ( _bittest64(&v5, v6) )
  {
    return ((__int64 (*)(void))v4)();
  }
  return LdrpHandleInvalidUserCallTarget(a1, a2, a3, a4);
}
