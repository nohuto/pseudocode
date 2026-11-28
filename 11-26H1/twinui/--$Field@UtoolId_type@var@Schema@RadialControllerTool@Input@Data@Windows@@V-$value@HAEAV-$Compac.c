/*
 * XREFs of ??$Field@UtoolId_type@var@Schema@RadialControllerTool@Input@Data@Windows@@V?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@?$To@URadialControllerTool@Input@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@6@@bond@@QEBA_NAEBUtoolId_type@var@Schema@RadialControllerTool@Input@Data@Windows@@AEBV?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@1@@Z @ 0x18023A67C
 * Callers:
 *     ??$BasicTypeField@V?$To@URadialControllerTool@Input@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@6@@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@URadialControllerTool@Input@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@6@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@@Z @ 0x18023974C (--$BasicTypeField@V-$To@URadialControllerTool@Input@Data@Windows@@UBuiltInProtocols@bond@@V-$Req.c)
 *     ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$03@mpl@boost@@UtoolId_type@var@Schema@RadialControllerTool@Input@Data@Windows@@U?$l_item@U?$long_@$02@mpl@boost@@UiconText_type@var@Schema@RadialControllerTool@Input@Data@Windows@@U?$l_item@U?$long_@$01@mpl@boost@@UdisplayName_type@var@Schema@RadialControllerTool@Input@Data@Windows@@U?$l_item@U?$long_@$00@mpl@boost@@UvirtualKeyActions_type@var@Schema@RadialControllerTool@Input@Data@Windows@@Ul_end@23@@23@@23@@23@@mpl@boost@@@mpl@boost@@V?$To@URadialControllerTool@Input@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@6@@bond@@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAAXAEBU?$l_iter@U?$l_item@U?$long_@$03@mpl@boost@@UtoolId_type@var@Schema@RadialControllerTool@Input@Data@Windows@@U?$l_item@U?$long_@$02@mpl@boost@@UiconText_type@var@Schema@RadialControllerTool@Input@Data@Windows@@U?$l_item@U?$long_@$01@mpl@boost@@UdisplayName_type@var@Schema@RadialControllerTool@Input@Data@Windows@@U?$l_item@U?$long_@$00@mpl@boost@@UvirtualKeyActions_type@var@Schema@RadialControllerTool@Input@Data@Windows@@Ul_end@23@@23@@23@@23@@mpl@boost@@@mpl@boost@@AEAGAEAW4BondDataType@5_bond_enumerators@1@AEBV?$To@URadialControllerTool@Input@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@6@@1@@Z @ 0x18023B99C (--$ReadFields@U-$l_iter@U-$l_item@U-$long_@$03@mpl@boost@@UtoolId_type@var@Schema@RadialControll.c)
 * Callees:
 *     ??$GenericReadVariableUnsigned@VInputBuffer@bond@@I@bond@@YAXAEAVInputBuffer@0@AEAI@Z @ 0x18023A770 (--$GenericReadVariableUnsigned@VInputBuffer@bond@@I@bond@@YAXAEAVInputBuffer@0@AEAI@Z.c)
 *     ?Read@?$VariableUnsignedUnchecked@I$0A@@input_buffer@bond@@SAXAEAPEBDAEAI@Z @ 0x180242080 (-Read@-$VariableUnsignedUnchecked@I$0A@@input_buffer@bond@@SAXAEAPEBDAEAI@Z.c)
 */

char __fastcall bond::To<Windows::Data::Input::RadialControllerTool,bond::BuiltInProtocols,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerTool>>::Field<Windows::Data::Input::RadialControllerTool::Schema::var::toolId_type,bond::value<int,bond::CompactBinaryReader<bond::InputBuffer> &,void>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  unsigned int *v3; // rdi
  _DWORD *v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // rbx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF

  v9 = a2;
  v3 = *(unsigned int **)a3;
  v4 = *(_DWORD **)(a1 + 8);
  *(_BYTE *)(a3 + 8) = 0;
  LODWORD(v9) = 0;
  v5 = v3[6];
  if ( v3[4] <= (unsigned __int64)(v5 + 4) )
  {
    bond::GenericReadVariableUnsigned<bond::InputBuffer,unsigned int>((bond::InputBuffer *)v3);
  }
  else
  {
    v6 = *(_QWORD *)v3;
    v8 = *(_QWORD *)v3 + v5;
    bond::input_buffer::VariableUnsignedUnchecked<unsigned int,0>::Read(&v8, &v9);
    v3[6] = v8 - v6;
  }
  *v4 = -(v9 & 1) ^ ((unsigned int)v9 >> 1);
  return 0;
}
