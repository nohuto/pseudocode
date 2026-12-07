/*
 * XREFs of ??0CoreException@bond@@QEAA@PEBD@Z
 * Callers:
 *     ??$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z
 *     ?ExceededMaxRecursionDepthException@bond@@YAXXZ
 *     ?OutOfBoundObjectSizeException@bond@@YAXXZ
 *     ?OutOfBoundStringSizeException@bond@@YAXXZ
 *     ?UnknownDataTypeException@bond@@YAXXZ
 * Callees:
 *     ??0Exception@bond@@IEAA@PEBD@Z
 */

bond::CoreException *__fastcall bond::CoreException::CoreException(bond::CoreException *this, const char *a2)
{
  bond::Exception::Exception(this, a2);
  *(_QWORD *)this = &bond::StreamException::`vftable';
  return this;
}
