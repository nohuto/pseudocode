/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_4a7c681fd0922bea04283226fa947fbc_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18037D7A0
 * Callers:
 *     <none>
 * Callees:
 *     ?ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z @ 0x18007470C (-ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundati.c)
 */

__int64 Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_4a7c681fd0922bea04283226fa947fbc_>::Run()
{
  return ActivateApplicationForExperienceWithPropertySet(
           L"Windows.ContactSupport_cw5n1h2txyewy!App",
           (__int64)L"Windows.Internal.ShellExperience.AnnotationWindow",
           L"Windows.Internal.ShellExperience.AnnotationWindow");
}
