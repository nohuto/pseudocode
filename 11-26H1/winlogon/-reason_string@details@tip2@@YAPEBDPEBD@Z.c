/*
 * XREFs of ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x14007F4DC
 * Callers:
 *     ?evaluate@_tip_UserLogonToUxShownTest@UserLogonTip@@QEAAXXZ @ 0x14007E168 (-evaluate@_tip_UserLogonToUxShownTest@UserLogonTip@@QEAAXXZ.c)
 *     ?evaluate@_tip_ActivityIdReceivedTip@@QEAAXXZ @ 0x140088E84 (-evaluate@_tip_ActivityIdReceivedTip@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

tip2::details *__fastcall tip2::details::reason_string(tip2::details *this, const char *a2)
{
  char v2; // al
  tip2::details *v3; // rdx

LABEL_3:
  v3 = this;
  while ( *(_BYTE *)this )
  {
    v2 = *(_BYTE *)this;
    this = (tip2::details *)((char *)this + 1);
    if ( v2 == 58 )
      goto LABEL_3;
  }
  return v3;
}
