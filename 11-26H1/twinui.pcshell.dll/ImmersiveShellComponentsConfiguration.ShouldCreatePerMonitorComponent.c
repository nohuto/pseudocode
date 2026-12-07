/*
 * XREFs of ?ShouldCreatePerMonitorComponent@ImmersiveShellComponentsConfiguration@@UEAAJHIPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?at@?$vector@UClassIdAndInfo@ImmersiveShellComponentsConfiguration@@V?$allocator@UClassIdAndInfo@ImmersiveShellComponentsConfiguration@@@std@@@std@@QEAAAEAUClassIdAndInfo@ImmersiveShellComponentsConfiguration@@_K@Z
 *     ?IsClassAvailable@ComponentCreator@@SA_NAEBUImmersiveComponentInfo@@@Z
 */

__int64 __fastcall ImmersiveShellComponentsConfiguration::ShouldCreatePerMonitorComponent(
        ImmersiveShellComponentsConfiguration *this,
        int a2,
        unsigned int a3,
        int *a4)
{
  __int64 v5; // rax

  v5 = std::vector<ImmersiveShellComponentsConfiguration::ClassIdAndInfo>::at(
         (__int64 *)((char *)this + (-(__int64)(a2 != 0) & 0xFFFFFFFFFFFFFFE8uLL) + 72),
         a3);
  *a4 = (unsigned __int8)ComponentCreator::IsClassAvailable(*(const struct ImmersiveComponentInfo **)(v5 + 16));
  return 0LL;
}
