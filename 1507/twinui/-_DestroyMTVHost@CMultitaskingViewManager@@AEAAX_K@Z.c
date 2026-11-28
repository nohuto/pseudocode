/*
 * XREFs of ?_DestroyMTVHost@CMultitaskingViewManager@@AEAAX_K@Z @ 0x18009DD28
 * Callers:
 *     ?ViewDismissed@CMultitaskingViewManager@@UEAAJPEAUIMultitaskingViewHost@@@Z @ 0x18009DB70 (-ViewDismissed@CMultitaskingViewManager@@UEAAJPEAUIMultitaskingViewHost@@@Z.c)
 *     ?Destroy@CMultitaskingViewManager@@UEAAJXZ @ 0x180134A00 (-Destroy@CMultitaskingViewManager@@UEAAJXZ.c)
 * Callees:
 *     ??1MULTITASKING_HOST_DATA@CMultitaskingViewManager@@QEAA@XZ @ 0x18009E998 (--1MULTITASKING_HOST_DATA@CMultitaskingViewManager@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingData@@@WRL@Microsoft@@IEAAKXZ @ 0x1800ADB6C (-InternalRelease@-$ComPtr@UIMultitaskingData@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CMultitaskingViewManager::_DestroyMTVHost(CMultitaskingViewManager *this, unsigned __int64 a2)
{
  __int64 v4; // rdi
  __int64 v5; // r8

  v4 = 16 * a2;
  Microsoft::WRL::ComPtr<IMultitaskingData>::InternalRelease(16 * a2 + *((_QWORD *)this + 21) + 8LL);
  if ( a2 < *((_QWORD *)this + 22) )
  {
    CMultitaskingViewManager::MULTITASKING_HOST_DATA::~MULTITASKING_HOST_DATA((CMultitaskingViewManager::MULTITASKING_HOST_DATA *)(v4 + *((_QWORD *)this + 21)));
    v5 = *((_QWORD *)this + 22);
    if ( a2 != v5 - 1 )
      memmove(
        (void *)(v4 + *((_QWORD *)this + 21)),
        (const void *)(v4 + *((_QWORD *)this + 21) + 16),
        16 * (v5 - a2) - 16);
    --*((_QWORD *)this + 22);
  }
}
