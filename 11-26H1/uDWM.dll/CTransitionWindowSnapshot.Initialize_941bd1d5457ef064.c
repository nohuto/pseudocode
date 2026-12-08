/*
 * XREFs of ?Initialize@CTransitionWindowSnapshot@@MEAAJPEAVCTopLevelWindow@@PEAVCVisual@@AEBUtagRECT@@@Z
 * Callers:
 *     ?Create@CTransitionWindowSnapshot@@SAJPEAVCTopLevelWindow@@PEAVCVisual@@PEBUtagRECT@@PEAPEAV1@@Z
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4DTCVIDirtyFlags@CDesktopThumbnailCVIVisual@@09$00@@YA?AVDirtyFlags@@XZ
 *     ?_EnsureCVIResource@CTransitionWindowSnapshot@@AEAAJAEBUtagRECT@@@Z
 *     ?AddRef@CBaseObject@@QEAAKXZ
 *     ?CanUseCVIFromSnapshot@CTransitionWindowSnapshot@@SA_NPEBVCWindowData@@@Z
 *     ?Create@CWindowSnapshot@@SAJPEAVCTopLevelWindow@@PEAPEAV1@@Z
 *     ?GetScalingFactorForCVI@CDesktopManager@@QEBAMAEBUtagRECT@@@Z
 *     ?GetVisualBrush@CWindowSnapshot@@QEAAJAEBUtagRECT@@PEAVCVisualBrush@@PEAM@Z
 *     ?GetWindowData@CTopLevelWindow@@QEBAPEAVCWindowData@@XZ
 *     ?Initialize@CSpriteVisual@@UEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetDirtyFlags@CVisual@@MEAAXVDirtyFlags@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CTransitionWindowSnapshot::Initialize(
        CTransitionWindowSnapshot *this,
        struct CTopLevelWindow *a2,
        struct CVisual *a3,
        const struct tagRECT *a4)
{
  CBaseObject *v4; // rbx
  signed __int32 v9; // eax
  unsigned int v10; // esi
  signed __int32 v11; // eax
  struct CWindowData *WindowData; // rbx
  float v13; // xmm0_4
  struct tagRECT v14; // xmm0
  int *v15; // rax
  unsigned int v17; // [rsp+20h] [rbp-38h]
  CBaseObject *v18[5]; // [rsp+30h] [rbp-28h] BYREF

  v4 = 0LL;
  v18[0] = 0LL;
  v9 = CSpriteVisual::Initialize(this);
  v10 = v9;
  if ( v9 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18010552C, 1LL, v9, 0x51u, 0LL);
    goto LABEL_19;
  }
  v11 = CWindowSnapshot::Create(a2, v18);
  v10 = v11;
  if ( v11 < 0 )
  {
    v17 = 84;
    goto LABEL_16;
  }
  WindowData = CTopLevelWindow::GetWindowData(a2);
  if ( !CTransitionWindowSnapshot::CanUseCVIFromSnapshot(WindowData)
    || (int)CWindowSnapshot::GetVisualBrush(
              *((CWindowSnapshot **)WindowData + 60),
              a4,
              (CTransitionWindowSnapshot *)((char *)this + 216),
              (float *)this + 68) < 0 )
  {
    if ( !a3 )
    {
      v10 = -2147023434;
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18010552C, 1LL, 0x800705B6, 0x5Du, 0LL);
LABEL_17:
      v4 = v18[0];
      goto LABEL_19;
    }
    *((_QWORD *)this + 29) = a3;
    CBaseObject::AddRef(a3);
    v13 = (*((_DWORD *)WindowData + 186) & 0xFFF) == 0x17
        ? FLOAT_1_0
        : CDesktopManager::GetScalingFactorForCVI(CDesktopManager::s_pDesktopManagerInstance, a4);
    *((float *)this + 68) = v13;
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 29) + 48LL))(*((_QWORD *)this + 29));
    v11 = CTransitionWindowSnapshot::_EnsureCVIResource(this, a4);
    v10 = v11;
    if ( v11 < 0 )
    {
      v17 = 112;
LABEL_16:
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18010552C, 1LL, v11, v17, 0LL);
      goto LABEL_17;
    }
  }
  v14 = *a4;
  v4 = v18[0];
  *((CBaseObject **)this + 26) = v18[0];
  *((struct tagRECT *)this + 16) = v14;
  *((struct tagRECT *)this + 15) = v14;
  if ( v4 )
  {
    CBaseObject::AddRef(v4);
  }
  v15 = ___ConvertDirtyEnumToFlag__MW4DTCVIDirtyFlags_CDesktopThumbnailCVIVisual__09_00__YA_AVDirtyFlags__XZ((struct tagPOINT *)v18);
  CVisual::SetDirtyFlags(this, *v15);
LABEL_19:
  if ( v4 )
  {
    CBaseObject::Release(v4);
  }
  return v10;
}
