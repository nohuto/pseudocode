/*
 * XREFs of ??6?$basic_string_stream@$0EAA@V?$allocator@D@std@@@detail@bond@@QEAAAEAV012@PEBD@Z @ 0x1802401A4
 * Callers:
 *     ??$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x18023E7B8 (--$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_store_.c)
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x18024141C (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 *     ?ExceededMaxRecursionDepthException@bond@@YAXXZ @ 0x1802414CC (-ExceededMaxRecursionDepthException@bond@@YAXXZ.c)
 *     ?OutOfBoundObjectSizeException@bond@@YAXXZ @ 0x180241EC0 (-OutOfBoundObjectSizeException@bond@@YAXXZ.c)
 *     ?OutOfBoundStringSizeException@bond@@YAXXZ @ 0x180241F0C (-OutOfBoundStringSizeException@bond@@YAXXZ.c)
 *     ?UnknownDataTypeException@bond@@YAXXZ @ 0x180243BBC (-UnknownDataTypeException@bond@@YAXXZ.c)
 * Callees:
 *     ?write@?$basic_string_stream@$0EAA@V?$allocator@D@std@@@detail@bond@@AEAAXD@Z @ 0x180245018 (-write@-$basic_string_stream@$0EAA@V-$allocator@D@std@@@detail@bond@@AEAAXD@Z.c)
 */

__int64 __fastcall bond::detail::basic_string_stream<1024,std::allocator<char>>::operator<<(__int64 a1, char *a2)
{
  char v2; // al
  char *v3; // rbx

  v2 = *a2;
  v3 = a2;
  while ( v2 )
  {
    ++v3;
    LOBYTE(a2) = v2;
    bond::detail::basic_string_stream<1024,std::allocator<char>>::write(a1, a2);
    v2 = *v3;
  }
  return a1;
}
