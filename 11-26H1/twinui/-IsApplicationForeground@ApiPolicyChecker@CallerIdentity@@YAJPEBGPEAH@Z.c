/*
 * XREFs of ?IsApplicationForeground@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z @ 0x1803914D4
 * Callers:
 *     ?ShouldWindowBeAllowedToPerformPrivilegedOperation@DesktopApiPolicyChecker@@YAJPEAUHWND__@@@Z @ 0x1801F9580 (-ShouldWindowBeAllowedToPerformPrivilegedOperation@DesktopApiPolicyChecker@@YAJPEAUHWND__@@@Z.c)
 *     ?IsCallingProcessForeground@ApiPolicyChecker@CallerIdentity@@YAJPEAH@Z @ 0x180391500 (-IsCallingProcessForeground@ApiPolicyChecker@CallerIdentity@@YAJPEAH@Z.c)
 * Callees:
 *     CallerIdentity::ApiPolicyChecker::_ForEachApplicationByAppID__lambda_81eb53687591577ccdb45c016d2d3295___ @ 0x180390FA8 (CallerIdentity--ApiPolicyChecker--_ForEachApplicationByAppID__lambda_81eb53687591577ccdb45c016d2.c)
 */

__int64 __fastcall CallerIdentity::ApiPolicyChecker::IsApplicationForeground(
        struct IUnknown *this,
        const unsigned __int16 *a2,
        int *a3)
{
  _QWORD v4[3]; // [rsp+20h] [rbp-18h] BYREF

  *(_DWORD *)a2 = 0;
  v4[1] = a2;
  v4[0] = this;
  return CallerIdentity::ApiPolicyChecker::_ForEachApplicationByAppID__lambda_81eb53687591577ccdb45c016d2d3295___(
           this,
           (__int64)v4);
}
