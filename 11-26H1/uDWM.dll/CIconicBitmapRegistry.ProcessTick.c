/*
 * XREFs of ?ProcessTick@CIconicBitmapRegistry@@QEAAJXZ
 * Callers:
 *     ?FireTimeEvents@CDesktopManager@@AEAAJPEA_N@Z
 * Callees:
 *     ?ClearBitmap@CIconicBitmapRegistry@@AEAAXPEAVCWindowData@@@Z
 *     ?GetGlobalTime@CDesktopManager@@SANXZ
 *     ?IsWindowTab@@YA_NPEAVCWindowData@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnRepresentationTypeUpdated@CWindowIconic@@QEAAJXZ
 *     ?RegisterBitmapPending@CIconicBitmapRegistry@@AEAAXPEAVCWindowData@@_N@Z
 *     ?ShiftLeft@?$DynArray@VCIconicBitmapPending@@$0A@@@QEAAJI@Z
 *     ?UpdateIconicBitmapTimerEnabled@CIconicBitmapRegistry@@AEAAXXZ
 */

__int64 __fastcall CIconicBitmapRegistry::ProcessTick(CIconicBitmapRegistry *this)
{
  unsigned int v2; // edi
  double GlobalTime; // xmm6_8
  __int64 v4; // rcx
  signed __int32 v5; // eax
  unsigned __int32 v6; // edi
  __int64 v8; // rax
  unsigned __int64 v9; // rdx
  CWindowIconic *v10; // rsi
  signed __int32 v11; // eax

  v2 = 0;
  GlobalTime = CDesktopManager::GetGlobalTime();
  if ( *(_DWORD *)(v4 + 72) )
  {
    do
    {
      v8 = *((_QWORD *)this + 6);
      if ( *(double *)(v8 + 16LL * v2) > GlobalTime )
      {
        break;
      }
      if ( !IsWindowTab(*(struct CWindowData **)(v8 + 16LL * v2 + 8)) )
      {
        if ( v9 > 0xFFFFFFFFFFFFFFFDuLL )
        {
          v10 = (CWindowIconic *)*((_QWORD *)this + 12);
          *(_WORD *)((char *)this + 89) = 256;
        }
        else
        {
          CIconicBitmapRegistry::RegisterBitmapPending(this, (struct CWindowData *)v9, 0);
          *(_BYTE *)(v9 + 738) |= 0x10u;
          v10 = *(CWindowIconic **)(v9 + 488);
        }
        CIconicBitmapRegistry::ClearBitmap(this, (struct CWindowData *)v9);
        if ( v10 )
        {
          v11 = CWindowIconic::OnRepresentationTypeUpdated(v10);
          if ( v11 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v11, 0x3CFu, 0LL);
          }
        }
      }
      ++v2;
    }
    while ( v2 < *((_DWORD *)this + 18) );
  }
  v5 = DynArray<CIconicBitmapPending,0>::ShiftLeft((__int64)this + 48, v2);
  v6 = v5;
  if ( v5 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, 0x3D5u, 0LL);
  }
  else
  {
    CIconicBitmapRegistry::UpdateIconicBitmapTimerEnabled(this);
  }
  return v6;
}
