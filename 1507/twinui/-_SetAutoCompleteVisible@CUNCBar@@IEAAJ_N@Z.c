/*
 * XREFs of ?_SetAutoCompleteVisible@CUNCBar@@IEAAJ_N@Z @ 0x1804369B4
 * Callers:
 *     ?DismissAutoComplete@CUNCBar@@UEAAJXZ @ 0x180430DA0 (-DismissAutoComplete@CUNCBar@@UEAAJXZ.c)
 *     ?OnListenedPropertyChanged@CUNCBar@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1804326B0 (-OnListenedPropertyChanged@CUNCBar@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2.c)
 *     ?OnTaskComplete@CUNCBar@@UEAAJKJ@Z @ 0x180432B20 (-OnTaskComplete@CUNCBar@@UEAAJKJ@Z.c)
 *     ?_HandleAutoCompleteSuggestionSelected@CUNCBar@@IEAAJPEAUSuggestionSelectedEvent@@@Z @ 0x18043605C (-_HandleAutoCompleteSuggestionSelected@CUNCBar@@IEAAJPEAUSuggestionSelectedEvent@@@Z.c)
 *     ?_UpdateAutoCompleteSuggestions@CUNCBar@@IEAAJXZ @ 0x18043794C (-_UpdateAutoCompleteSuggestions@CUNCBar@@IEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIRunnableTask@@@WRL@Microsoft@@IEAAKXZ @ 0x180137A08 (-InternalRelease@-$ComPtr@UIRunnableTask@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CUNCBar::_SetAutoCompleteVisible(CUNCBar *this, volatile int *a2)
{
  char v2; // di
  __int64 v4; // r14
  int v5; // ebp
  __int64 v6; // rdi

  v2 = (char)a2;
  if ( (_BYTE)a2 != *((_BYTE *)this + 254) && (_BYTE)a2 && (v4 = *((_QWORD *)this + 42)) != 0 )
    v5 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v4 + 272LL))(*((_QWORD *)this + 42));
  else
    v5 = 0;
  if ( v5 >= 0 )
  {
    *((_BYTE *)this + 254) = v2;
    if ( !v2 )
    {
      if ( *((_QWORD *)this + 32) )
      {
        Microsoft::WRL::ComPtr<IRunnableTask>::InternalRelease((CLogoLoadTask **)this + 32, a2);
        (*(void (__fastcall **)(_QWORD, GUID *, _QWORD, _QWORD))(**((_QWORD **)this + 34) + 32LL))(
          *((_QWORD *)this + 34),
          &CUNCBar::TOID_PICKER_PATHCOMPLETION,
          0LL,
          0LL);
      }
      v6 = *((_QWORD *)this + 42);
      if ( v6 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v6 + 296LL))(*((_QWORD *)this + 42));
        Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 42);
      }
      *((_BYTE *)this + 252) = 1;
    }
  }
  return (unsigned int)v5;
}
