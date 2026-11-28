/*
 * XREFs of ??1CMachineLockSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x180009D78
 * Callers:
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_MachineLockSingleton__ @ 0x1800174A0 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_MachineLockSingleton__.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x180170104 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CMachineLockSingleton::~CMachineLockSingleton(
        SystemSettings::DataModel::CMachineLockSingleton *this)
{
  void *v2; // rcx

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((char *)this + 176);
  v2 = (void *)*((_QWORD *)this + 21);
  *((_QWORD *)this + 21) = 0LL;
  CTContainer_PolicyLocalMem::DestroyMem(v2);
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::~CSingletonHelper<unsigned long>((__int64)this);
}
