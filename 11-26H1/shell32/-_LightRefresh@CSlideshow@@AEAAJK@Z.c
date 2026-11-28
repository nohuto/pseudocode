/*
 * XREFs of ?_LightRefresh@CSlideshow@@AEAAJK@Z @ 0x180165150
 * Callers:
 *     ?PowerChanged@CSlideshow@@QEAAX_K_J@Z @ 0x180164F1C (-PowerChanged@CSlideshow@@QEAAX_K_J@Z.c)
 * Callees:
 *     ?Release@CSlideshowWorker@@QEAAKXZ @ 0x18015EF24 (-Release@CSlideshowWorker@@QEAAKXZ.c)
 *     ?_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z @ 0x18015EF68 (-_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z.c)
 *     ?_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ @ 0x1802270DC (-_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ.c)
 */

__int64 __fastcall CSlideshow::_LightRefresh(CSlideshow *this, unsigned int a2)
{
  unsigned int v2; // ebx
  __int64 v3; // rbp
  CSlideshowWorker *Worker; // rsi
  __int128 v7; // [rsp+20h] [rbp-48h] BYREF
  int v8; // [rsp+30h] [rbp-38h]

  v2 = 0;
  v3 = a2;
  if ( (*((_BYTE *)this + 56) & 0x2B) == 0 )
  {
    Worker = CSlideshow::_GetWorker(this);
    if ( Worker )
    {
      KillTimer(*((HWND *)this + 3), *((_QWORD *)this + 4));
      *((_QWORD *)&v7 + 1) = 0LL;
      *(_QWORD *)&v7 = CSlideshowWorker::LightRefreshWorkItem;
      v8 = 0;
      v2 = CSlideshow::_QueueWorkItem((__int64)this, &v7, v3, 0);
      CSlideshowWorker::Release(Worker);
    }
  }
  return v2;
}
