/*
 * XREFs of ??0ITrigger@Diagnostics@Microsoft@@QEAA@W4TriggerDataType@@@Z @ 0x180092AE0
 * Callers:
 *     ??0CETWTrigger@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@KK_KEW4ETWTriggerType@@@Z @ 0x18008EF10 (--0CETWTrigger@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@KK_KEW4ETWTriggerType@@@Z.c)
 *     ??0CETWTrigger@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@11@Z @ 0x18008F078 (--0CETWTrigger@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V-$basic_string@GU-$char_traits@G@std@@V-$.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::ITrigger::ITrigger(__int64 a1)
{
  *(_BYTE *)(a1 + 8) = 1;
  *(_QWORD *)a1 = &Microsoft::Diagnostics::ITrigger::`vftable';
  *(_QWORD *)(a1 + 16) = &Microsoft::Diagnostics::CPropertySet::`vftable';
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 120) = 7LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_WORD *)(a1 + 96) = 0;
  *(_QWORD *)(a1 + 152) = 7LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_WORD *)(a1 + 128) = 0;
  *(_QWORD *)(a1 + 184) = 7LL;
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_WORD *)(a1 + 160) = 0;
  *(_BYTE *)(a1 + 192) &= 0x80u;
  *(_QWORD *)(a1 + 200) = 0xBFF0000000000000uLL;
  *(_WORD *)(a1 + 208) = -1;
  *(_QWORD *)(a1 + 224) = 0LL;
  *(_QWORD *)(a1 + 232) = 0LL;
  QueryPerformanceCounter((LARGE_INTEGER *)(a1 + 216));
  return a1;
}
