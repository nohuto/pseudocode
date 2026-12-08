/*
 * XREFs of LdrpValidateUserCallTarget
 * Callers:
 *     RtlGuardRestoreContext
 * Callees:
 *     LdrpHandleInvalidUserCallTarget
 */

unsigned __int64 __fastcall LdrpValidateUserCallTarget(unsigned __int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdx
  unsigned __int64 result; // rax

  v4 = *(_QWORD *)(LdrSystemDllInitBlock.CfgBitMap + 8 * (a1 >> 9));
  result = a1 >> 3;
  if ( (a1 & 0xF) != 0 )
  {
    result &= ~1uLL;
    if ( !_bittest64(&v4, result) )
    {
      return LdrpHandleInvalidUserCallTarget(a1, v4, a3, a4);
    }
LABEL_5:
    result |= 1uLL;
    if ( _bittest64(&v4, result) )
    {
      return result;
    }
    return LdrpHandleInvalidUserCallTarget(a1, v4, a3, a4);
  }
  if ( !_bittest64(&v4, result) )
  {
    goto LABEL_5;
  }
  return result;
}
