/*
 * XREFs of ??0CETWTrigger@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@KK_KEW4ETWTriggerType@@@Z @ 0x18008EF10
 * Callers:
 *     ?UpdateRules@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18003F490 (-UpdateRules@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CreateTriggerByName@CoreExtension@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x180086E60 (-CreateTriggerByName@CoreExtension@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@VITrigger@Diagnost.c)
 *     ??$make_shared@VCETWTrigger@Diagnostics@Microsoft@@@std@@YA?AV?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@0@XZ @ 0x18008CDFC (--$make_shared@VCETWTrigger@Diagnostics@Microsoft@@@std@@YA-AV-$shared_ptr@VCETWTrigger@Diagnost.c)
 *     ??0CAppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180092C88 (--0CAppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0ITrigger@Diagnostics@Microsoft@@QEAA@W4TriggerDataType@@@Z @ 0x180092AE0 (--0ITrigger@Diagnostics@Microsoft@@QEAA@W4TriggerDataType@@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CETWTrigger::CETWTrigger(
        __int64 a1,
        __int128 *a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        char a6)
{
  __int128 v9; // xmm0
  __int64 result; // rax

  Microsoft::Diagnostics::ITrigger::ITrigger();
  *(_QWORD *)a1 = &Microsoft::Diagnostics::CETWTrigger::`vftable';
  v9 = *a2;
  *(_BYTE *)(a1 + 272) = a6;
  *(_OWORD *)(a1 + 240) = v9;
  *(_QWORD *)(a1 + 256) = a3;
  *(_QWORD *)(a1 + 264) = 0LL;
  *(_BYTE *)(a1 + 273) = 0;
  *(_QWORD *)(a1 + 304) = 7LL;
  *(_QWORD *)(a1 + 296) = 0LL;
  *(_WORD *)(a1 + 280) = 0;
  *(_QWORD *)(a1 + 336) = 7LL;
  result = a1;
  *(_QWORD *)(a1 + 328) = 0LL;
  *(_WORD *)(a1 + 312) = 0;
  *(_BYTE *)(a1 + 360) = 0;
  *(GUID *)(a1 + 344) = GUID_NULL;
  return result;
}
