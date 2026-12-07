/*
 * XREFs of ?AddResourceNotifier@?$IDeviceResourceMethodsT@VCD3DResource@@VICrossAdapterTexture@@@@UEAAXPEAVIDeviceResourceNotify@@@Z
 * Callers:
 *     ?AddResourceNotifier@?$IDeviceResourceMethodsT@VCD3DResource@@VIDeviceTexture@@@@WHI@EAAXPEAVIDeviceResourceNotify@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEBQEAVBamoPrincipalImpl@BamoImpl@Microsoft@@@?$vector@PEAVBamoPrincipalImpl@BamoImpl@Microsoft@@V?$allocator@PEAVBamoPrincipalImpl@BamoImpl@Microsoft@@@std@@@std@@AEAAPEAPEAVBamoPrincipalImpl@BamoImpl@Microsoft@@QEAPEAV234@AEBQEAV234@@Z
 */

char *__fastcall IDeviceResourceMethodsT<CD3DResource,ICrossAdapterTexture>::AddResourceNotifier(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rcx
  char *result; // rax
  char **v4; // rdx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1 + 48;
  v5 = a2;
  result = (char *)a2;
  v4 = *(char ***)(v2 + 8);
  if ( v4 == *(char ***)(v2 + 16) )
  {
    return std::vector<Microsoft::BamoImpl::BamoPrincipalImpl *>::_Emplace_reallocate<Microsoft::BamoImpl::BamoPrincipalImpl * const &>(
             (void **)v2,
             (__int64)v4,
             &v5);
  }
  *v4 = result;
  *(_QWORD *)(v2 + 8) += 8LL;
  return result;
}
