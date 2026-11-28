/*
 * XREFs of ??0CoreException@bond@@QEAA@PEBD@Z @ 0x18023EE38
 * Callers:
 *     ??$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x18023E7B8 (--$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_store_.c)
 *     ?ExceededMaxRecursionDepthException@bond@@YAXXZ @ 0x1802414CC (-ExceededMaxRecursionDepthException@bond@@YAXXZ.c)
 *     ?OutOfBoundObjectSizeException@bond@@YAXXZ @ 0x180241EC0 (-OutOfBoundObjectSizeException@bond@@YAXXZ.c)
 *     ?OutOfBoundStringSizeException@bond@@YAXXZ @ 0x180241F0C (-OutOfBoundStringSizeException@bond@@YAXXZ.c)
 *     ?UnknownDataTypeException@bond@@YAXXZ @ 0x180243BBC (-UnknownDataTypeException@bond@@YAXXZ.c)
 * Callees:
 *     ??0Exception@bond@@IEAA@PEBD@Z @ 0x18023EE60 (--0Exception@bond@@IEAA@PEBD@Z.c)
 */

bond::CoreException *__fastcall bond::CoreException::CoreException(bond::CoreException *this, const char *a2)
{
  bond::Exception::Exception(this, a2);
  *(_QWORD *)this = &bond::StreamException::`vftable';
  return this;
}
