/*
 * XREFs of ?_CanDelete@CRibbonDeleteCommand@@AEAAJPEAUIShellItemArray@@@Z
 * Callers:
 *     ?GetState@CRibbonDeleteCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 * Callees:
 *     ?_CheckAttribs@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@KKPEAH@Z
 */

__int64 __fastcall CRibbonDeleteCommand::_CanDelete(
        CRibbonDeleteCommand *this,
        struct IShellItemArray *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 result; // rax
  __int64 v5; // [rsp+20h] [rbp-18h]
  int v6; // [rsp+40h] [rbp+8h] BYREF
  int v7; // [rsp+44h] [rbp+Ch]

  v7 = HIDWORD(this);
  v6 = 0;
  result = _CheckAttribs(0LL, a2, a3, a4, v5, &v6);
  if ( (int)result >= 0 && v6 == 1 )
  {
    return 1LL;
  }
  return result;
}
