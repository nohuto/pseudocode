/*
 * XREFs of ??1?$value_common@EAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x18023F970
 * Callers:
 *     ??$BasicTypeField@V?$To@URadialControllerActions@Input@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@6@@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@URadialControllerActions@Input@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@6@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@@Z @ 0x1802394F0 (--$BasicTypeField@V-$To@URadialControllerActions@Input@Data@Windows@@UBuiltInProtocols@bond@@V-$.c)
 *     ??$BasicTypeField@V?$To@URadialControllerTool@Input@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@6@@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@URadialControllerTool@Input@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@6@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@@Z @ 0x18023974C (--$BasicTypeField@V-$To@URadialControllerTool@Input@Data@Windows@@UBuiltInProtocols@bond@@V-$Req.c)
 *     ??$MatchingTypeContainer@UBuiltInProtocols@bond@@V?$vector@HV?$allocator@H@std@@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@W4BondDataType@4_bond_enumerators@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@I@Z @ 0x18023AAA4 (--$MatchingTypeContainer@UBuiltInProtocols@bond@@V-$vector@HV-$allocator@H@std@@@std@@V-$Compact.c)
 *     ??1?$value@CAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ @ 0x18023F928 (--1-$value@CAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEAA@XZ.c)
 * Callees:
 *     ??$Skip@EV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x18023BB90 (--$Skip@EV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$CompactBinaryReader@VI.c)
 */

__int64 __fastcall bond::value_common<unsigned char,bond::CompactBinaryReader<bond::InputBuffer> &>::~value_common<unsigned char,bond::CompactBinaryReader<bond::InputBuffer> &>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
    return bond::Skip<unsigned char,bond::CompactBinaryReader<bond::InputBuffer>>(*(bond::InputBuffer **)a1);
  return result;
}
