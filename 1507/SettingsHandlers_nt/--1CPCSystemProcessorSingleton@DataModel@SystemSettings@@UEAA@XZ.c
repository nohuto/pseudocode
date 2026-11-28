/*
 * XREFs of ??1CPCSystemProcessorSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x18000941C
 * Callers:
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_PCSystemProcessorSingleton__ @ 0x180017350 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_PCSystemProcessorSingleton__.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::DataModel::CPCSystemProcessorSingleton::~CPCSystemProcessorSingleton(HSTRING *this)
{
  WindowsDeleteString(this[23]);
  this[23] = 0LL;
  WindowsDeleteString(this[22]);
  this[22] = 0LL;
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::~CSingletonHelper<unsigned long>((__int64)this);
}
