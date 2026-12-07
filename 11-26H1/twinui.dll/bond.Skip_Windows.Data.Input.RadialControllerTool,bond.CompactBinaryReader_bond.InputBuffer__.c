/*
 * XREFs of ??$Skip@URadialControllerTool@Input@Data@Windows@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z
 * Callers:
 *     ??1?$value_common@URadialControllerTool@Input@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ
 * Callees:
 *     ??$Skip@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@URadialControllerTool@Input@Data@Windows@@@detail@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@AEBV?$bonded@URadialControllerTool@Input@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@1@@Z
 *     ??1?$bonded@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall bond::Skip<Windows::Data::Input::RadialControllerTool,bond::CompactBinaryReader<bond::InputBuffer>>(
        bond::InputBuffer *a1)
{
  bond::InputBuffer *v1; // [rsp+20h] [rbp-38h] BYREF
  __int128 v2; // [rsp+28h] [rbp-30h]
  __int128 v3; // [rsp+38h] [rbp-20h]
  __int16 v4; // [rsp+48h] [rbp-10h]

  v1 = a1;
  v2 = 0LL;
  v3 = 0LL;
  v4 = 0;
  try
  {
    bond::detail::Skip<bond::CompactBinaryReader<bond::InputBuffer>,Windows::Data::Input::RadialControllerTool>(a1);
    bond::bonded<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,bond::CompactBinaryReader<bond::InputBuffer> &>::~bonded<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,bond::CompactBinaryReader<bond::InputBuffer> &>((__int64)&v1);
  }
  catch ( ... )
  {
  }
}
