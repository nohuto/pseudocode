/*
 * XREFs of ?IsUnderControlPanel@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18011A100
 * Callers:
 *     ??R_lambda_f7b635380627b618499f66d304958878_@@QEBA@XZ @ 0x180119F04 (--R_lambda_f7b635380627b618499f66d304958878_@@QEBA@XZ.c)
 *     ?ShouldShowMiniMenu@CDefView@@AEAA_NI@Z @ 0x180344E34 (-ShouldShowMiniMenu@CDefView@@AEAA_NI@Z.c)
 * Callees:
 *     ??R_lambda_5622c1ec19cf0858f2c9d0efdbd4f58e_@@QEBA@XZ @ 0x18011A158 (--R_lambda_5622c1ec19cf0858f2c9d0efdbd4f58e_@@QEBA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

char __fastcall IsUnderControlPanel(const struct _ITEMIDLIST_ABSOLUTE *a1)
{
  _QWORD v2[2]; // [rsp+20h] [rbp-28h] BYREF
  char v3; // [rsp+30h] [rbp-18h] BYREF
  const struct _ITEMIDLIST_ABSOLUTE *v4; // [rsp+50h] [rbp+8h] BYREF

  v4 = a1;
  v3 = 0;
  v2[0] = &v4;
  v2[1] = &v3;
  _lambda_5622c1ec19cf0858f2c9d0efdbd4f58e_::operator()(v2);
  return v3;
}
