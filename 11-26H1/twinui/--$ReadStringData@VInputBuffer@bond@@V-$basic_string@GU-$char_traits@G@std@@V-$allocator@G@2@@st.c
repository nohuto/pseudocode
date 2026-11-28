/*
 * XREFs of ??$ReadStringData@VInputBuffer@bond@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@detail@bond@@YAXAEAVInputBuffer@1@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@I@Z @ 0x18023BB10
 * Callers:
 *     ??$DeserializeMapElements@UBuiltInProtocols@bond@@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@V?$value@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@2@V?$value@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@2@@bond@@YAXAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@AEBV?$value@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@AEBV?$value@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x18023A19C (--$DeserializeMapElements@UBuiltInProtocols@bond@@V-$map@V-$basic_string@GU-$char_traits@G@std@@.c)
 *     ??$Field@UdisplayName_type@var@Schema@RadialControllerTool@Input@Data@Windows@@V?$value@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@?$To@URadialControllerTool@Input@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@6@@bond@@QEBA_NAEBUdisplayName_type@var@Schema@RadialControllerTool@Input@Data@Windows@@AEBV?$value@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@1@@Z @ 0x18023A524 (--$Field@UdisplayName_type@var@Schema@RadialControllerTool@Input@Data@Windows@@V-$value@V-$basic.c)
 *     ??$Field@UiconText_type@var@Schema@RadialControllerTool@Input@Data@Windows@@V?$value@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@?$To@URadialControllerTool@Input@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@6@@bond@@QEBA_NAEBUiconText_type@var@Schema@RadialControllerTool@Input@Data@Windows@@AEBV?$value@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@1@@Z @ 0x18023A5D0 (--$Field@UiconText_type@var@Schema@RadialControllerTool@Input@Data@Windows@@V-$value@V-$basic_st.c)
 * Callees:
 *     memcpy_0 @ 0x1801086CE (memcpy_0.c)
 *     ?resize@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_KG@Z @ 0x180207D30 (-resize@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_KG@Z.c)
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x18024141C (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 */

void *__fastcall bond::detail::ReadStringData<bond::InputBuffer,std::wstring>(
        bond::InputBuffer *this,
        _QWORD *a2,
        unsigned int a3)
{
  _QWORD *v3; // rbx
  unsigned int v6; // esi
  void *result; // rax

  v3 = a2;
  std::wstring::resize(a2, a3);
  if ( v3[2] )
  {
    if ( v3[3] > 7uLL )
      v3 = (_QWORD *)*v3;
  }
  else
  {
    v3 = &`bond::string_data<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>'::`2'::c;
  }
  v6 = 2 * a3;
  if ( v6 > *((_DWORD *)this + 4) - *((_DWORD *)this + 6) )
    bond::InputBuffer::EofException(this, v6);
  result = memcpy_0(v3, (const void *)(*(_QWORD *)this + *((unsigned int *)this + 6)), v6);
  *((_DWORD *)this + 6) += v6;
  return result;
}
