/*
 * XREFs of ?reason_string@details@tip2@@YAPEBDPEBD@Z
 * Callers:
 *     ?evaluate@_tip_ActivityIdReceivedTip@@QEAAXXZ
 *     ?evaluate@_tip_UserLogonToUxShownTest@UserLogonTip@@QEAAXXZ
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
    {
      goto LABEL_3;
    }
  }
  return v3;
}
