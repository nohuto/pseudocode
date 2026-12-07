/*
 * XREFs of ?GetReasonMarkerType@PiiSafeShellitemParsingNameProperties@@CANQEBG@Z
 * Callers:
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z
 * Callees:
 *     ??0_lambda_8e40efbca9e42c648c954de72e0161ee_@@QEAA@AEBQEBGAEAN@Z
 *     ??R_lambda_8e40efbca9e42c648c954de72e0161ee_@@QEBA@XZ
 *     __security_check_cookie
 */

double __fastcall PiiSafeShellitemParsingNameProperties::GetReasonMarkerType(const unsigned __int16 *a1)
{
  _lambda_8e40efbca9e42c648c954de72e0161ee_ *v1; // rax
  __int64 v3; // [rsp+20h] [rbp-38h] BYREF
  const unsigned __int16 *v4; // [rsp+30h] [rbp-28h] BYREF
  double v5; // [rsp+38h] [rbp-20h] BYREF

  v4 = a1;
  v5 = 0.0;
  v1 = _lambda_8e40efbca9e42c648c954de72e0161ee_::_lambda_8e40efbca9e42c648c954de72e0161ee_(
         (_lambda_8e40efbca9e42c648c954de72e0161ee_ *)&v3,
         &v4,
         &v5);
  if ( (int)_lambda_8e40efbca9e42c648c954de72e0161ee_::operator()((__int64)v1) < 0 )
  {
    return DOUBLE_N1_0;
  }
  else
  {
    return v5;
  }
}
