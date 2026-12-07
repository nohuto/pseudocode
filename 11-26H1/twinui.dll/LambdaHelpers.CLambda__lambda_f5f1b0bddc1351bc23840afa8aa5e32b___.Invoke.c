/*
 * XREFs of LambdaHelpers::CLambda__lambda_f5f1b0bddc1351bc23840afa8aa5e32b___::Invoke
 * Callers:
 *     <none>
 * Callees:
 *     ??$HandleEvent@$0BC@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z
 *     ?IsOobeInEnduserSession@@YA_NXZ
 *     ?IsUserOOBE@@YA_NXZ
 *     ?LaunchHostApp@CXHHostAppManagerBase@@UEAAJPEBG@Z
 */

__int64 __fastcall LambdaHelpers::CLambda__lambda_f5f1b0bddc1351bc23840afa8aa5e32b___::Invoke(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  unsigned int v5; // r9d

  if ( IsUserOOBE() || IsOobeInEnduserSession(v3, v2, v4, v5) )
  {
    OOBE::Health::details::OOBEHealthTracker::HandleEvent<18,bool>(v3);
  }
  return CXHHostAppManagerBase::LaunchHostApp(
           (const WCHAR *)(*(_QWORD *)(a1 + 16) + 40LL),
           *(const unsigned __int16 **)(*(_QWORD *)(a1 + 16) + 88LL));
}
