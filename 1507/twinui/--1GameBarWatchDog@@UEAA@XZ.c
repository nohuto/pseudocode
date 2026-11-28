/*
 * XREFs of ??1GameBarWatchDog@@UEAA@XZ @ 0x180200480
 * Callers:
 *     ??_GGameBarWatchDog@@UEAAPEAXI@Z @ 0x1802004F0 (--_GGameBarWatchDog@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x180060E34 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall GameBarWatchDog::~GameBarWatchDog(GameBarWatchDog *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &GameBarWatchDog::`vftable';
  v2 = (void *)*((_QWORD *)this + 7);
  if ( v2 )
    UnregisterWaitEx(v2, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)this + 6);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
}
