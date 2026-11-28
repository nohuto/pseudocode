/*
 * XREFs of ?ComputeCRC32@Utils@Diagnostics@Microsoft@@SAIPEBEI@Z @ 0x180016E2C
 * Callers:
 *     ?Read@CRingBuffer@Diagnostics@Microsoft@@QEAAJAEAUReadResult@23@@Z @ 0x180071AB4 (-Read@CRingBuffer@Diagnostics@Microsoft@@QEAAJAEAUReadResult@23@@Z.c)
 *     ?RecoverDirtyHeaderData@CRingBuffer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180072F5C (-RecoverDirtyHeaderData@CRingBuffer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SerializeUploadData@CRingBuffer@Diagnostics@Microsoft@@SAK_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@W4TriggerPersistence@@IIPEAEK@Z @ 0x180073550 (-SerializeUploadData@CRingBuffer@Diagnostics@Microsoft@@SAK_NAEBV-$basic_string@DU-$char_traits@.c)
 *     ?GeneratePartAObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@0N00W4TriggerLatency@@W4TriggerPersistence@@_KPEBVCPropertySet@23@_N555PEBV65@@Z @ 0x1800770F0 (-GeneratePartAObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VCPrope.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::ComputeCRC32(const unsigned __int8 *a1, unsigned int a2)
{
  unsigned int v2; // r10d
  unsigned int v3; // r9d
  const unsigned __int8 *v4; // r11
  unsigned int v5; // r8d
  unsigned __int64 v6; // rbx
  __int64 v7; // rdi
  unsigned __int8 v8; // cl
  unsigned __int8 v9; // cl

  v2 = 0;
  v3 = a2;
  v4 = a1;
  if ( a1 )
  {
    v5 = -1;
    if ( a2 >= 8 )
    {
      v6 = (unsigned __int64)a2 >> 3;
      do
      {
        v7 = 8LL;
        do
        {
          v8 = v5 ^ *v4++;
          v5 = (v5 >> 8) ^ dword_1801045A0[v8];
          --v7;
        }
        while ( v7 );
        v3 -= 8;
        --v6;
      }
      while ( v6 );
    }
    for ( ; v3; --v3 )
    {
      v9 = v5 ^ *v4++;
      v5 = (v5 >> 8) ^ dword_1801045A0[v9];
    }
    return ~v5;
  }
  return v2;
}
