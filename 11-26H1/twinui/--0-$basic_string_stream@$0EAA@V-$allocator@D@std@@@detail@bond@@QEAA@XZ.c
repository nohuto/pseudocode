/*
 * XREFs of ??0?$basic_string_stream@$0EAA@V?$allocator@D@std@@@detail@bond@@QEAA@XZ @ 0x18023EC4C
 * Callers:
 *     ??$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x18023E7B8 (--$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_store_.c)
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x18024141C (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 *     ?ExceededMaxRecursionDepthException@bond@@YAXXZ @ 0x1802414CC (-ExceededMaxRecursionDepthException@bond@@YAXXZ.c)
 *     ?OutOfBoundObjectSizeException@bond@@YAXXZ @ 0x180241EC0 (-OutOfBoundObjectSizeException@bond@@YAXXZ.c)
 *     ?OutOfBoundStringSizeException@bond@@YAXXZ @ 0x180241F0C (-OutOfBoundStringSizeException@bond@@YAXXZ.c)
 *     ?UnknownDataTypeException@bond@@YAXXZ @ 0x180243BBC (-UnknownDataTypeException@bond@@YAXXZ.c)
 * Callees:
 *     ??$_Emplace_reallocate@D@?$vector@DV?$allocator@D@std@@@std@@AEAAPEADQEAD$$QEAD@Z @ 0x18023CC98 (--$_Emplace_reallocate@D@-$vector@DV-$allocator@D@std@@@std@@AEAAPEADQEAD$$QEAD@Z.c)
 *     ??$_Reallocate@$0A@@?$vector@DV?$allocator@D@std@@@std@@AEAAXAEA_K@Z @ 0x18023D624 (--$_Reallocate@$0A@@-$vector@DV-$allocator@D@std@@@std@@AEAAXAEA_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall bond::detail::basic_string_stream<1024,std::allocator<char>>::basic_string_stream<1024,std::allocator<char>>(
        __int64 a1)
{
  _BYTE *v2; // rdx
  size_t v4; // [rsp+38h] [rbp+10h] BYREF

  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  v4 = 1024LL;
  std::vector<char>::_Reallocate<0>((const void **)a1, &v4);
  LOBYTE(v4) = 0;
  v2 = *(_BYTE **)(a1 + 8);
  if ( v2 == *(_BYTE **)(a1 + 16) )
  {
    std::vector<char>::_Emplace_reallocate<char>((const void **)a1, v2, (char *)&v4);
  }
  else
  {
    *v2 = 0;
    ++*(_QWORD *)(a1 + 8);
  }
  return a1;
}
