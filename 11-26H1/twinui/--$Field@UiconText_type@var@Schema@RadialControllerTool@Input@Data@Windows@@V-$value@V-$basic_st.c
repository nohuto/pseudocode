/*
 * XREFs of ??$Field@UiconText_type@var@Schema@RadialControllerTool@Input@Data@Windows@@V?$value@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@?$To@URadialControllerTool@Input@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@6@@bond@@QEBA_NAEBUiconText_type@var@Schema@RadialControllerTool@Input@Data@Windows@@AEBV?$value@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@1@@Z @ 0x18023A5D0
 * Callers:
 *     ??$BasicTypeField@V?$To@URadialControllerTool@Input@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@6@@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@URadialControllerTool@Input@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@6@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@@Z @ 0x18023974C (--$BasicTypeField@V-$To@URadialControllerTool@Input@Data@Windows@@UBuiltInProtocols@bond@@V-$Req.c)
 *     ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$02@mpl@boost@@UiconText_type@var@Schema@RadialControllerTool@Input@Data@Windows@@U?$l_item@U?$long_@$01@mpl@boost@@UdisplayName_type@var@Schema@RadialControllerTool@Input@Data@Windows@@U?$l_item@U?$long_@$00@mpl@boost@@UvirtualKeyActions_type@var@Schema@RadialControllerTool@Input@Data@Windows@@Ul_end@23@@23@@23@@mpl@boost@@@mpl@boost@@V?$To@URadialControllerTool@Input@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@6@@bond@@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAAXAEBU?$l_iter@U?$l_item@U?$long_@$02@mpl@boost@@UiconText_type@var@Schema@RadialControllerTool@Input@Data@Windows@@U?$l_item@U?$long_@$01@mpl@boost@@UdisplayName_type@var@Schema@RadialControllerTool@Input@Data@Windows@@U?$l_item@U?$long_@$00@mpl@boost@@UvirtualKeyActions_type@var@Schema@RadialControllerTool@Input@Data@Windows@@Ul_end@23@@23@@23@@mpl@boost@@@mpl@boost@@AEAGAEAW4BondDataType@5_bond_enumerators@1@AEBV?$To@URadialControllerTool@Input@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@6@@1@@Z @ 0x18023B5D0 (--$ReadFields@U-$l_iter@U-$l_item@U-$long_@$02@mpl@boost@@UiconText_type@var@Schema@RadialContro.c)
 * Callees:
 *     ??$GenericReadVariableUnsigned@VInputBuffer@bond@@I@bond@@YAXAEAVInputBuffer@0@AEAI@Z @ 0x18023A770 (--$GenericReadVariableUnsigned@VInputBuffer@bond@@I@bond@@YAXAEAVInputBuffer@0@AEAI@Z.c)
 *     ??$ReadStringData@VInputBuffer@bond@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@detail@bond@@YAXAEAVInputBuffer@1@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@I@Z @ 0x18023BB10 (--$ReadStringData@VInputBuffer@bond@@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 *     ??$checked_multiply@I@detail@bond@@YAIIE@Z @ 0x18023DF1C (--$checked_multiply@I@detail@bond@@YAIIE@Z.c)
 *     ?OutOfBoundStringSizeException@bond@@YAXXZ @ 0x180241F0C (-OutOfBoundStringSizeException@bond@@YAXXZ.c)
 *     ?Read@?$VariableUnsignedUnchecked@I$0A@@input_buffer@bond@@SAXAEAPEBDAEAI@Z @ 0x180242080 (-Read@-$VariableUnsignedUnchecked@I$0A@@input_buffer@bond@@SAXAEAPEBDAEAI@Z.c)
 */

char __fastcall bond::To<Windows::Data::Input::RadialControllerTool,bond::BuiltInProtocols,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerTool>>::Field<Windows::Data::Input::RadialControllerTool::Schema::var::iconText_type,bond::value<std::wstring,bond::CompactBinaryReader<bond::InputBuffer> &,void>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  unsigned int *v3; // rdi
  __int64 v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // rbx
  __int64 v7; // rdx
  unsigned int v8; // eax
  bond *v9; // rcx
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF
  __int64 v12; // [rsp+38h] [rbp+10h] BYREF

  v12 = a2;
  v3 = *(unsigned int **)a3;
  v4 = *(_QWORD *)(a1 + 8);
  *(_BYTE *)(a3 + 8) = 0;
  LODWORD(v12) = 0;
  v5 = v3[6];
  if ( v3[4] <= (unsigned __int64)(v5 + 4) )
  {
    bond::GenericReadVariableUnsigned<bond::InputBuffer,unsigned int>((bond::InputBuffer *)v3);
  }
  else
  {
    v6 = *(_QWORD *)v3;
    v11 = *(_QWORD *)v3 + v5;
    bond::input_buffer::VariableUnsignedUnchecked<unsigned int,0>::Read(&v11, &v12);
    v7 = (unsigned int)(v11 - v6);
    v3[6] = v7;
  }
  LOBYTE(v7) = 2;
  v8 = bond::detail::checked_multiply<unsigned int>((unsigned int)v12, v7);
  v9 = (bond *)(v3[4] - v3[6]);
  if ( v8 > (unsigned int)v9 )
    bond::OutOfBoundStringSizeException(v9);
  bond::detail::ReadStringData<bond::InputBuffer,std::wstring>((bond::InputBuffer *)v3, (void *)(v4 + 8));
  return 0;
}
