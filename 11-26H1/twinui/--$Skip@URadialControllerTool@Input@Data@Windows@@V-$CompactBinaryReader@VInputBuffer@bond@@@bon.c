/*
 * XREFs of ??$Skip@URadialControllerTool@Input@Data@Windows@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x18023BC00
 * Callers:
 *     ??1?$value_common@URadialControllerTool@Input@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x18023F9F0 (--1-$value_common@URadialControllerTool@Input@Data@Windows@@AEAV-$CompactBinaryReader@VInputBuff.c)
 * Callees:
 *     ??$Skip@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@URadialControllerTool@Input@Data@Windows@@@detail@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@AEBV?$bonded@URadialControllerTool@Input@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@1@@Z @ 0x18023BC68 (--$Skip@V-$CompactBinaryReader@VInputBuffer@bond@@@bond@@URadialControllerTool@Input@Data@Window.c)
 *     ??1?$bonded@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x18023F70C (--1-$bonded@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@AEAV-$Compac.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall bond::Skip<Windows::Data::Input::RadialControllerTool,bond::CompactBinaryReader<bond::InputBuffer>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 result; // rax
  __int64 v5; // [rsp+20h] [rbp-38h] BYREF
  __int128 v6; // [rsp+28h] [rbp-30h]
  __int128 v7; // [rsp+38h] [rbp-20h]
  __int16 v8; // [rsp+48h] [rbp-10h]

  v5 = a1;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0;
  try
  {
    bond::detail::Skip<bond::CompactBinaryReader<bond::InputBuffer>,Windows::Data::Input::RadialControllerTool>(
      a1,
      a2,
      a3,
      a4,
      v5,
      v6);
    result = bond::bonded<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,bond::CompactBinaryReader<bond::InputBuffer> &>::~bonded<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,bond::CompactBinaryReader<bond::InputBuffer> &>(&v5);
  }
  catch ( ... )
  {
  }
  return result;
}
