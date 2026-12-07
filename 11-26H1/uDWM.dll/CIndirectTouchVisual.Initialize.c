/*
 * XREFs of ?Initialize@CIndirectTouchVisual@@MEAAJXZ
 * Callers:
 *     ??$CreateTouchVisual@VCIndirectTouchVisual@@@@YAJ_KPEAPEAVCIndirectTouchVisual@@@Z
 * Callees:
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?Create@CImage@@SAJPEAPEAV1@@Z
 *     ?CreateBitmapsFromAtlasImageStrip@CTopLevelWindow@@SAJQEAXHIPEAU_MARGINS@@AEAV?$DynArray@PEAVCBitmapSource@@$0A@@@@Z
 *     ?GetTheme@CDesktopManager@@SAPEAXW4ThemeClassName@1@@Z
 *     ?Initialize@CTouchVisual@@MEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetSize@CVisual@@QEAAXPEBUtagSIZE@@@Z
 *     ?UpdateOpacityAndSource@CIndirectTouchVisual@@IEAAXXZ
 */

__int64 __fastcall CIndirectTouchVisual::Initialize(CIndirectTouchVisual *this)
{
  signed __int32 v2; // eax
  unsigned __int32 v3; // edi
  void *Theme; // rax
  signed __int32 BitmapsFromAtlasImageStrip; // eax
  CBaseObject ****v6; // rsi
  signed __int32 v7; // eax
  signed __int32 v8; // eax

  v2 = CTouchVisual::Initialize(this);
  v3 = v2;
  if ( v2 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0x24u, 0LL);
  }
  else
  {
    Theme = (void *)CDesktopManager::GetTheme(1);
    BitmapsFromAtlasImageStrip = CTopLevelWindow::CreateBitmapsFromAtlasImageStrip(
                                   Theme,
                                   8,
                                   0xFu,
                                   0LL,
                                   (__int64)this + 312);
    v3 = BitmapsFromAtlasImageStrip;
    if ( BitmapsFromAtlasImageStrip < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, BitmapsFromAtlasImageStrip, 0x27u, 0LL);
    }
    else
    {
      v6 = (CBaseObject ****)((char *)this + 304);
      *(_QWORD *)((char *)this + 236) = *(_QWORD *)(**((_QWORD **)this + 39) + 128LL);
      *((_DWORD *)this + 62) = 1041865114;
      *((_DWORD *)this + 64) = 1041865114;
      *((_DWORD *)this + 86) = -1;
      *((_DWORD *)this + 56) = 0;
      *((_DWORD *)this + 63) = 1036831949;
      *((_DWORD *)this + 65) = 1051372202;
      *((_DWORD *)this + 66) = 1059760810;
      v7 = CImage::Create((struct CImage **)this + 38);
      v3 = v7;
      if ( v7 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0x35u, 0LL);
      }
      else
      {
        v8 = CContainerVisual::AddChild(this, *v6);
        v3 = v8;
        if ( v8 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0x36u, 0LL);
        }
        else
        {
          CVisual::SetSize((CVisual *)*v6, (const struct tagSIZE *)((char *)this + 236));
          *((_QWORD *)this + 35) = 0LL;
          *((_QWORD *)this + 36) = 0LL;
          *((_QWORD *)this + 37) = 0LL;
          *(_QWORD *)((char *)this + 268) = 0LL;
          CIndirectTouchVisual::UpdateOpacityAndSource((CImage **)this);
        }
      }
    }
  }
  return v3;
}
