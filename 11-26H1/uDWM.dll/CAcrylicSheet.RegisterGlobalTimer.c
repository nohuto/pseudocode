/*
 * XREFs of ?RegisterGlobalTimer@CAcrylicSheet@@QEAAJXZ
 * Callers:
 *     ?StartAlphaAnimation@CAcrylicSheet@@QEAAJMMM@Z
 *     ?StartRectAnimation@CAcrylicSheet@@QEAAJPEBUtagRECT@@0MUInterpolationParameters@@M@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RegisterForGlobalTimeChangeNotification@CDesktopManager@@SAJPEAVCVisual@@@Z
 */

__int64 __fastcall CAcrylicSheet::RegisterGlobalTimer(CAcrylicSheet *this, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int32 v4; // ebx
  signed __int32 v7; // eax

  v4 = 0;
  if ( !*((_BYTE *)this + 352) )
  {
    v7 = CDesktopManager::RegisterForGlobalTimeChangeNotification(this, a2, a3, a4);
    v4 = v7;
    if ( v7 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0x16Eu, 0LL);
    }
    else
    {
      *((_BYTE *)this + 352) = 1;
    }
  }
  return v4;
}
