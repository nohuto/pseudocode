/*
 * XREFs of ?StartDelayHideAnimation@CTopLevelWindow3D@@QEAAJXZ
 * Callers:
 *     ?BeginDestroySprite@CTopLevelWindow3D@@QEAAJPEA_N@Z
 *     ?ShowWindow@CTopLevelWindow3D@@QEAAJ_N0@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ShowWindow@CTopLevelWindow@@QEAAJ_N@Z
 *     ?StartAnimation@CTopLevelWindow3D@@QEAAJW4WindowAnimationType@1@@Z
 *     ?StopAnimation@CTopLevelWindow3D@@QEAAJXZ
 */

__int64 __fastcall CTopLevelWindow3D::StartDelayHideAnimation(CTopLevelWindow3D *this)
{
  signed __int32 v2; // eax
  unsigned __int32 v3; // ebx
  signed __int32 v4; // eax
  signed __int32 started; // eax

  v2 = CTopLevelWindow::ShowWindow(*(CTopLevelWindow **)(*((_QWORD *)this + 29) + 440LL), 0);
  v3 = v2;
  if ( v2 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0x187u, 0LL);
  }
  else if ( *((_DWORD *)this + 70) != 8 )
  {
    v4 = CTopLevelWindow3D::StopAnimation(this);
    v3 = v4;
    if ( v4 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v4, 0x18Bu, 0LL);
    }
    else
    {
      started = CTopLevelWindow3D::StartAnimation((__int64)this, 8u);
      v3 = started;
      if ( started < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, started, 0x18Cu, 0LL);
      }
    }
  }
  return v3;
}
