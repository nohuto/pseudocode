/*
 * XREFs of ?SetBitmap@CWindowIconic@@QEAAJPEAVCBitmapSource@@_N1@Z
 * Callers:
 *     ?AcceptBitmap@CIconicBitmapRegistry@@AEAAXPEAVCWindowData@@PEAVCBitmapSource@@@Z
 *     ?ClearBitmap@CIconicBitmapRegistry@@AEAAXPEAVCWindowData@@@Z
 *     ?Initialize@CWindowIconic@@IEAAJPEAVCWindowData@@@Z
 *     ?LivePreviewBitmapReceived@CIconicBitmapRegistry@@QEAAJPEAVCWindowData@@KIIPEBUtagPOINT@@PEBX_KK@Z
 * Callees:
 *     ?AddRef@CBaseObject@@QEAAKXZ
 *     ?LoadCentralImage@CWindowIconic@@AEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnWindowStyleUpdated@CWindowIconic@@QEAAJ_N@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?RenderRecursive@CContainerVisual@@UEAAXXZ
 *     ?UpdateSizeOrMargins@CWindowIconic@@AEAAJ_N@Z
 */

__int64 __fastcall CWindowIconic::SetBitmap(CWindowIconic *this, struct CBitmapSource *a2, char a3, char a4)
{
  unsigned __int32 v5; // ebx
  CBaseObject *v6; // rcx
  char v10; // si
  signed __int32 CentralImage; // eax
  signed __int32 v12; // eax
  signed __int32 updated; // eax

  v5 = 0;
  v6 = (CBaseObject *)*((_QWORD *)this + 3);
  if ( v6 )
  {
    CBaseObject::Release(v6);
  }
  *((_QWORD *)this + 3) = a2;
  if ( a2 )
  {
    CBaseObject::AddRef(a2);
  }
  v10 = *((_BYTE *)this + 21);
  *((_BYTE *)this + 21) = a3;
  if ( a4 && *((_DWORD *)this + 4) == 2 )
  {
    CentralImage = CWindowIconic::LoadCentralImage(this);
    v5 = CentralImage;
    if ( CentralImage < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, CentralImage, 0x287u, 0LL);
    }
    else if ( v10 == a3 || (v12 = CWindowIconic::OnWindowStyleUpdated(this, 0), v5 = v12, v12 >= 0) )
    {
      updated = CWindowIconic::UpdateSizeOrMargins(this, 1);
      v5 = updated;
      if ( updated < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, 0x290u, 0LL);
      }
      else
      {
        CContainerVisual::RenderRecursive(*((CContainerVisual **)this + 13));
      }
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v12, 0x28Bu, 0LL);
    }
  }
  return v5;
}
