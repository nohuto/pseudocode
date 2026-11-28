/*
 * XREFs of ??0CProperty@Diagnostics@Microsoft@@QEAA@W4PropertyContent@12@@Z @ 0x18004E240
 * Callers:
 *     ?GeneratePartAObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@0N00W4TriggerLatency@@W4TriggerPersistence@@_KPEBVCPropertySet@23@_N555PEBV65@@Z @ 0x1800770F0 (-GeneratePartAObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VCPrope.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::CProperty::CProperty(__int64 a1, int a2)
{
  int v3; // ecx
  __int64 result; // rax
  int v5; // ecx

  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  v3 = *(_DWORD *)a1;
  if ( ((a2 - 1) & 0xFFFFFFFD) == 0 )
    v3 = 1;
  *(_DWORD *)a1 = v3;
  result = a1;
  v5 = *(_DWORD *)(a1 + 4);
  if ( (unsigned int)(a2 - 2) <= 1 )
    v5 = 1;
  *(_DWORD *)(a1 + 4) = v5;
  return result;
}
