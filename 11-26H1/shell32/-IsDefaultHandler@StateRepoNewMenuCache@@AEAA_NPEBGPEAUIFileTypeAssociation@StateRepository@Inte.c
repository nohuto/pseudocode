/*
 * XREFs of ?IsDefaultHandler@StateRepoNewMenuCache@@AEAA_NPEBGPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@@Z @ 0x18004DD5C
 * Callers:
 *     ??R_lambda_9821f77c8078defda8eb326c50a5516d_@@QEBA@PEAUIInspectable@@@Z @ 0x18004D8B0 (--R_lambda_9821f77c8078defda8eb326c50a5516d_@@QEBA@PEAUIInspectable@@@Z.c)
 *     ??$IterateThroughOneOrMultiplePropertySets@V_lambda_9821f77c8078defda8eb326c50a5516d_@@@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGAEBV_lambda_9821f77c8078defda8eb326c50a5516d_@@@Z @ 0x18004E3CC (--$IterateThroughOneOrMultiplePropertySets@V_lambda_9821f77c8078defda8eb326c50a5516d_@@@StateRep.c)
 * Callees:
 *     ??R_lambda_e756785ac8a2778529b84a2b6853be23_@@QEBAJXZ @ 0x18004D478 (--R_lambda_e756785ac8a2778529b84a2b6853be23_@@QEBAJXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

char __fastcall StateRepoNewMenuCache::IsDefaultHandler(
        StateRepoNewMenuCache *this,
        const unsigned __int16 *a2,
        struct Windows::Internal::StateRepository::IFileTypeAssociation *a3)
{
  __int64 *v4[3]; // [rsp+20h] [rbp-38h] BYREF
  char v5; // [rsp+38h] [rbp-20h] BYREF
  const unsigned __int16 *v6; // [rsp+68h] [rbp+10h] BYREF
  struct Windows::Internal::StateRepository::IFileTypeAssociation *v7; // [rsp+70h] [rbp+18h] BYREF

  v7 = a3;
  v6 = a2;
  v5 = 0;
  v4[0] = (__int64 *)&v7;
  v4[1] = (__int64 *)&v6;
  v4[2] = (__int64 *)&v5;
  _lambda_e756785ac8a2778529b84a2b6853be23_::operator()(v4);
  return v5;
}
