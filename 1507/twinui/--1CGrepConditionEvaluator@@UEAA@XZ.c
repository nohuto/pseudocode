/*
 * XREFs of ??1CGrepConditionEvaluator@@UEAA@XZ @ 0x18051F770
 * Callers:
 *     ??_ECGrepConditionEvaluator@@UEAAPEAXI@Z @ 0x18051F7E0 (--_ECGrepConditionEvaluator@@UEAAPEAXI@Z.c)
 *     GrepDoesItemMatchCondition @ 0x180520494 (GrepDoesItemMatchCondition.c)
 * Callees:
 *     ??$SafeRelease@UISharedBitmap@@@@YAXPEAPEAUISharedBitmap@@@Z @ 0x180024450 (--$SafeRelease@UISharedBitmap@@@@YAXPEAPEAUISharedBitmap@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CGrepConditionEvaluator::~CGrepConditionEvaluator(CGrepConditionEvaluator *this)
{
  __int64 v2; // rsi

  *(_QWORD *)this = &CGrepConditionEvaluator::`vftable';
  SafeRelease<ISharedBitmap>((__int64 *)this + 23);
  v2 = *((_QWORD *)this + 13);
  *((_QWORD *)this + 13) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  CConditionEvaluator::~CConditionEvaluator(this);
}
