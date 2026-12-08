/*
 * XREFs of ?ProcessFreezeSnapshotAndRelease@CWindowSnapshot@@QEAAJPEAVCWindowData@@@Z
 * Callers:
 *     ?SnapshotWindow@CWindowData@@QEAAJXZ
 * Callees:
 *     ??$SetBrush@PEAUICompositionColorBrush@Composition@UI@Windows@@@CSpriteVisual@@QEAAJPEAUICompositionColorBrush@Composition@UI@Windows@@@Z
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?AddRef@CBaseObject@@QEAAKXZ
 *     ?ApplyViewportTransformForView@CSurfaceBrush@@QEAAJAEBUtagRECT@@@Z
 *     ?Create@CContainerVisual@@SAJPEAPEAV1@@Z
 *     ?Create@CSecondaryWindowRepresentation@@SAJU?$TMILFlagsEnum@W4FlagsEnum@SWRUsage@@@@PEAUISecondaryWindowRepresentationChangedListener@@PEAVCWindowData@@IW4DEVICE_SCALE_FACTOR@@PEAPEAV1@@Z
 *     ?Create@CSolidRectangleVisual@@SAJPEAPEAV1@@Z
 *     ?Create@CTopLevelWindow@@SAJPEAVCWindowData@@PEAPEAV1@@Z
 *     ?GetRelativeWindowRect@CSecondaryWindowRepresentation@@QEBA?AUtagRECT@@XZ
 *     ?GetRepresentationWindowData@CWindowRepresentation@@QEBAPEAVCWindowData@@XZ
 *     ?GetScalingFactorForCVI@CDesktopManager@@QEBAMAEBUtagRECT@@@Z
 *     ?GetSharedVisualBrush@CSecondaryWindowRepresentation@@QEAAJPEAVCVisualBrush@@@Z
 *     ?GetSyncedWindowData@CWindowList@@QEAAXPEAUIDwmWindow@@_NPEAPEAVCWindowData@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnClientAreaUpdated@CTopLevelWindow@@QEAAXXZ
 *     ?OnClientMarginsUpdated@CTopLevelWindow@@QEAAXXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?RenderRecursive@CContainerVisual@@UEAAXXZ
 *     ?SetInterpolationMode@CVisual@@QEAAXW4Enum@MilBitmapInterpolationMode@@@Z
 *     ?SetRealizationSize@CVisualBrush@@QEAAJAEBUtagSIZE@@@Z
 *     ?SetRect@CRectangleVisual@@QEAAXAEBUtagRECT@@@Z
 *     ?SetScale@CVisual@@QEAAXMM@Z
 *     ?SetViewbox@CVisualBrush@@QEAAJAEBUtagRECT@@@Z
 *     ?ShowWindow@CTopLevelWindow@@QEAAJ_N@Z
 *     ?SnapshotIfStatic@CSecondaryWindowRepresentation@@QEAAXPEAVCVisualBrush@@AEBUD2D_POINTANDSIZE_L@@@Z
 *     ?Validate@CSecondaryWindowRepresentation@@QEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CWindowSnapshot::ProcessFreezeSnapshotAndRelease(CWindowSnapshot *this, struct CWindowData *a2)
{
  __int64 v2; // rax
  struct CWindowData *v5; // rdi
  CSecondaryWindowRepresentation *v6; // r14
  signed __int32 v7; // eax
  CTopLevelWindow *v8; // r15
  unsigned __int32 v9; // ebx
  __int64 v10; // rcx
  struct IDwmWindow *v11; // rax
  signed __int32 v12; // eax
  signed __int32 v13; // eax
  struct CWindowData *RepresentationWindowData; // rax
  LONG v15; // edx
  __int64 v16; // rcx
  int v17; // ebx
  int v18; // edi
  float ScalingFactorForCVI; // xmm0_4
  int v20; // eax
  float v21; // xmm6_4
  int v22; // eax
  float v23; // xmm7_4
  signed __int32 SharedVisualBrush; // eax
  signed __int32 v25; // eax
  signed __int32 v26; // eax
  float v27; // xmm0_4
  signed __int32 v28; // eax
  CVisual **v29; // rdi
  signed __int32 v30; // eax
  CRectangleVisual *v31; // rcx
  LONG v32; // ebx
  signed __int32 v33; // eax
  __int64 v34; // r8
  signed __int32 v35; // eax
  signed __int32 v36; // eax
  signed __int32 v37; // eax
  CBaseObject *v38; // rcx
  CBaseObject *v40; // [rsp+38h] [rbp-39h] BYREF
  CSecondaryWindowRepresentation *v41; // [rsp+40h] [rbp-31h] BYREF
  struct tagRECT v42; // [rsp+48h] [rbp-29h] BYREF
  struct tagRECT v43; // [rsp+58h] [rbp-19h] BYREF

  v2 = *((_QWORD *)this + 4);
  v40 = 0LL;
  v41 = 0LL;
  v5 = a2;
  v6 = 0LL;
  *(_DWORD *)(v2 + 64) = 0;
  *(_DWORD *)(*((_QWORD *)this + 4) + 68LL) = 0;
  *(_DWORD *)(*((_QWORD *)this + 4) + 76LL) = 0;
  *(_DWORD *)(*((_QWORD *)this + 4) + 72LL) = 0;
  v7 = CTopLevelWindow::Create(*((struct CWindowData **)this + 4), (struct CContainerVisualProxy ***)&v40);
  v8 = v40;
  v9 = v7;
  if ( v7 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0xA9u, 0LL);
  }
  else
  {
    v10 = *((_QWORD *)v5 + 3);
    if ( v10 )
    {
      if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v10 + 72LL))(v10) )
      {
        v11 = (struct IDwmWindow *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v5 + 3) + 360LL))(*((_QWORD *)v5 + 3));
        if ( v11 )
        {
          v40 = 0LL;
          CWindowList::GetSyncedWindowData(
            *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
            v11,
            0,
            &v40);
          v5 = v40;
        }
      }
    }
    *((_QWORD *)a2 + 60) = 0LL;
    v12 = CSecondaryWindowRepresentation::Create(
            1543,
            ((unsigned __int64)this + 16) & -(__int64)(this != 0LL),
            v5,
            0,
            100,
            &v41);
    v9 = v12;
    if ( v12 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v12, 0xC0u, 0LL);
      v6 = v41;
    }
    else
    {
      v6 = v41;
      v13 = CSecondaryWindowRepresentation::Validate(v41);
      v9 = v13;
      if ( v13 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v13, 0xC2u, 0LL);
      }
      else
      {
        CSecondaryWindowRepresentation::GetRelativeWindowRect(v6, &v42);
        RepresentationWindowData = CWindowRepresentation::GetRepresentationWindowData((CSecondaryWindowRepresentation *)((char *)v6 + 64));
        v15 = *((_DWORD *)RepresentationWindowData + 24) + v42.left;
        v16 = *((_QWORD *)RepresentationWindowData + 13);
        v42.right -= *((_DWORD *)RepresentationWindowData + 24);
        v17 = v42.right - v15;
        v42.left = v15;
        v42.bottom -= HIDWORD(v16);
        v18 = v42.bottom - (v16 + v42.top);
        v42.top += v16;
        *(_QWORD *)&v43.left = 0LL;
        ScalingFactorForCVI = CDesktopManager::GetScalingFactorForCVI(CDesktopManager::s_pDesktopManagerInstance, &v42);
        v20 = 0;
        *((float *)this + 14) = ScalingFactorForCVI;
        if ( v17 >= 0 )
        {
          v20 = v17;
        }
        v21 = (float)v20;
        LODWORD(v40) = (int)(float)((float)v20 * ScalingFactorForCVI);
        v43.right = (int)v40;
        v22 = 0;
        if ( v18 >= 0 )
        {
          v22 = v18;
        }
        v23 = (float)v22;
        LODWORD(v41) = (int)(float)((float)v22 * ScalingFactorForCVI);
        v43.bottom = (int)v41;
        SharedVisualBrush = CSecondaryWindowRepresentation::GetSharedVisualBrush(
                              v6,
                              (CWindowSnapshot *)((char *)this + 40));
        v9 = SharedVisualBrush;
        if ( SharedVisualBrush < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, SharedVisualBrush, 0xD6u, 0LL);
        }
        else
        {
          v25 = CVisualBrush::SetViewbox((CWindowSnapshot *)((char *)this + 40), &v42);
          v9 = v25;
          if ( v25 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v25, 0xD7u, 0LL);
          }
          else
          {
            if ( *((_BYTE *)v6 + 161) )
            {
              v27 = *((float *)v6 + 50);
              *((float *)this + 14) = v27;
              LODWORD(v40) = (int)(float)(v27 * v21);
              LODWORD(v41) = (int)(float)(v27 * v23);
            }
            else
            {
              v42.left = (int)v40;
              v42.top = (int)(float)(v23 * ScalingFactorForCVI);
              v26 = CVisualBrush::SetRealizationSize(
                      (CWindowSnapshot *)((char *)this + 40),
                      (const struct tagSIZE *)&v42);
              v9 = v26;
              if ( v26 < 0 )
              {
                MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v26, 0xDCu, 0LL);
                goto LABEL_41;
              }
              CSecondaryWindowRepresentation::SnapshotIfStatic(
                v6,
                (CWindowSnapshot *)((char *)this + 40),
                (const struct D2D_POINTANDSIZE_L *)&v43);
            }
            v28 = CContainerVisual::Create((struct CContainerVisual **)this + 9);
            v9 = v28;
            if ( v28 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v28, 0xE6u, 0LL);
            }
            else
            {
              v29 = (CVisual **)((char *)this + 64);
              v30 = CSolidRectangleVisual::Create((struct CSolidRectangleVisual **)this + 8);
              v9 = v30;
              if ( v30 < 0 )
              {
                MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v30, 0xE7u, 0LL);
              }
              else
              {
                CVisual::SetScale(*v29, 1.0 / *((float *)this + 14), 1.0 / *((float *)this + 14));
                CVisual::SetInterpolationMode((__int64)*v29, 1);
                v31 = *v29;
                v32 = (int)v40;
                v43.bottom = (int)v41;
                *(_QWORD *)&v43.left = 0LL;
                v43.right = (int)v40;
                CRectangleVisual::SetRect(v31, &v43);
                v43.bottom = (int)v41;
                *(_QWORD *)&v43.left = 0LL;
                v43.right = v32;
                v33 = CSurfaceBrush::ApplyViewportTransformForView((CWindowSnapshot *)((char *)this + 40), &v43);
                v9 = v33;
                if ( v33 < 0 )
                {
                  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v33, 0xEDu, 0LL);
                }
                else
                {
                  v35 = CSpriteVisual::SetBrush<Windows::UI::Composition::ICompositionColorBrush *>(
                          (__int64)*v29,
                          *((__int64 ***)this + 5),
                          v34);
                  v9 = v35;
                  if ( v35 < 0 )
                  {
                    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v35, 0xEEu, 0LL);
                  }
                  else
                  {
                    (*(void (__fastcall **)(CVisual *))(*(_QWORD *)*v29 + 48LL))(*v29);
                    *(_QWORD *)(*((_QWORD *)this + 4) + 144LL) = *(_QWORD *)(*((_QWORD *)this + 9) + 16LL);
                    v36 = CContainerVisual::AddChild(*((CContainerVisual **)this + 9), (CBaseObject ***)*v29);
                    v9 = v36;
                    if ( v36 < 0 )
                    {
                      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v36, 0xF3u, 0LL);
                    }
                    else
                    {
                      CTopLevelWindow::OnClientAreaUpdated(v8);
                      CTopLevelWindow::OnClientMarginsUpdated(v8);
                      v37 = CTopLevelWindow::ShowWindow(v8, 1);
                      v9 = v37;
                      if ( v37 < 0 )
                      {
                        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v37, 0xF8u, 0LL);
                      }
                      else
                      {
                        CContainerVisual::RenderRecursive(v8);
                        v38 = (CBaseObject *)*((_QWORD *)this + 3);
                        if ( v38 )
                        {
                          CBaseObject::Release(v38);
                        }
                        *((_QWORD *)this + 3) = v8;
                        if ( v8 )
                        {
                          CBaseObject::AddRef(v8);
                        }
                        *((_QWORD *)a2 + 60) = this;
                        *(_BYTE *)(*((_QWORD *)this + 4) + 740LL) &= ~8u;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_41:
  if ( v8 )
  {
    CBaseObject::Release(v8);
  }
  if ( v6 )
  {
    CBaseObject::Release(v6);
  }
  return v9;
}
