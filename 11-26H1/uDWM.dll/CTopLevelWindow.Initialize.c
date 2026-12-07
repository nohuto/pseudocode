/*
 * XREFs of ?Initialize@CTopLevelWindow@@EEAAJXZ
 * Callers:
 *     ?CloneForNewWindowData@CTopLevelWindow@@QEAAJPEAVCWindowData@@W4CloneOptions@@PEAPEAV1@@Z
 *     ?Create@CTopLevelWindow@@SAJPEAVCWindowData@@PEAPEAV1@@Z
 * Callees:
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?Create@CCanvasVisual@@SAJPEAPEAV1@@Z
 *     ?Create@CPrimitiveGroupVisual@@SAJPEAPEAV1@@Z
 *     ?Create@CWindowBackgroundTreatmentVisual@@SAJPEAPEAV1@@Z
 *     ?Create@CWindowBorder@@SAJPEAPEAV1@@Z
 *     ?Initialize@CContainerVisual@@MEAAJXZ
 *     ?InternalRelease@?$ComPtr@VCSpriteVisual@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetContent@CWindowBorder@@QEAAJPEAVCVisual@@@Z
 *     ?SetHitTestVisibility@CVisual@@QEAAJ_N@Z
 *     ?SetInsetFromParent@CVisual@@QEAAXAEBU_MARGINS@@@Z
 */

__int64 __fastcall CTopLevelWindow::Initialize(struct CContainerVisualProxy **this)
{
  signed __int32 v2; // eax
  unsigned __int32 v3; // ebx
  CBaseObject ****v4; // rsi
  signed __int32 v5; // eax
  CBaseObject ****v6; // r12
  signed __int32 v7; // eax
  struct CVisual **v8; // r13
  signed __int32 v9; // eax
  signed __int32 v10; // eax
  CBaseObject ****v11; // r14
  signed __int32 v12; // eax
  signed __int32 v13; // eax
  CBaseObject ****v14; // r15
  signed __int32 v15; // eax
  CVisual **v16; // rbp
  signed __int32 v17; // eax
  __int64 v18; // rdx
  __int64 v19; // r8
  signed __int32 v20; // eax
  signed __int32 v21; // eax
  signed __int32 v22; // eax
  signed __int32 v23; // eax
  signed __int32 v24; // eax
  signed __int32 v25; // eax
  signed __int32 v26; // eax
  signed __int32 v27; // eax
  signed __int32 v28; // eax
  CBaseObject ***v29; // rcx
  struct _MARGINS v31; // [rsp+30h] [rbp-48h] BYREF
  CBaseObject ****v32; // [rsp+88h] [rbp+10h]
  CBaseObject ****v33; // [rsp+90h] [rbp+18h]

  v2 = CContainerVisual::Initialize(this);
  v3 = v2;
  if ( v2 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0xCCu, 0LL);
  }
  else if ( ((_BYTE)this[23] & 8) == 0 )
  {
    v4 = (CBaseObject ****)(this + 25);
    Microsoft::WRL::ComPtr<CSpriteVisual>::InternalRelease(this + 25);
    v5 = CWindowBackgroundTreatmentVisual::Create(this + 25);
    v3 = v5;
    if ( v5 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, 0xD0u, 0LL);
    }
    else
    {
      v6 = (CBaseObject ****)(this + 26);
      v7 = CWindowBorder::Create(this + 26);
      v3 = v7;
      if ( v7 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0xD1u, 0LL);
      }
      else
      {
        v8 = this + 27;
        v9 = CCanvasVisual::Create(this + 27);
        v3 = v9;
        if ( v9 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, 0xD2u, 0LL);
        }
        else
        {
          v32 = (CBaseObject ****)(this + 28);
          v10 = CCanvasVisual::Create(this + 28);
          v3 = v10;
          if ( v10 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v10, 0xD3u, 0LL);
          }
          else
          {
            v11 = (CBaseObject ****)(this + 29);
            v12 = CCanvasVisual::Create(this + 29);
            v3 = v12;
            if ( v12 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v12, 0xD4u, 0LL);
            }
            else
            {
              v33 = (CBaseObject ****)(this + 66);
              v13 = CCanvasVisual::Create(this + 66);
              v3 = v13;
              if ( v13 < 0 )
              {
                MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v13, 0xD5u, 0LL);
              }
              else
              {
                v14 = (CBaseObject ****)(this + 67);
                v15 = CCanvasVisual::Create(this + 67);
                v3 = v15;
                if ( v15 < 0 )
                {
                  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v15, 0xD6u, 0LL);
                }
                else
                {
                  v16 = this + 31;
                  v17 = CPrimitiveGroupVisual::Create(this + 31);
                  v3 = v17;
                  if ( v17 < 0 )
                  {
                    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v17, 0xD9u, 0LL);
                  }
                  else
                  {
                    v20 = CVisual::SetHitTestVisibility(*v16, v18, v19);
                    v3 = v20;
                    if ( v20 < 0 )
                    {
                      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v20, 0xDAu, 0LL);
                    }
                    else
                    {
                      v21 = CContainerVisual::AddChild((CContainerVisual *)this, *v4);
                      v3 = v21;
                      if ( v21 < 0 )
                      {
                        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v21, 0xDCu, 0LL);
                      }
                      else
                      {
                        v22 = CContainerVisual::AddChild((CContainerVisual *)*v4, *v6);
                        v3 = v22;
                        if ( v22 < 0 )
                        {
                          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v22, 0xDDu, 0LL);
                        }
                        else
                        {
                          v23 = CWindowBorder::SetContent((struct CVisual **)*v6, *v8);
                          v3 = v23;
                          if ( v23 < 0 )
                          {
                            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v23, 0xDEu, 0LL);
                          }
                          else
                          {
                            v24 = CContainerVisual::AddChild(*v8, *v32);
                            v3 = v24;
                            if ( v24 < 0 )
                            {
                              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v24, 0xDFu, 0LL);
                            }
                            else
                            {
                              v25 = CContainerVisual::AddChild((CContainerVisual *)*v32, *v11);
                              v3 = v25;
                              if ( v25 < 0 )
                              {
                                MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v25, 0xE0u, 0LL);
                              }
                              else
                              {
                                v26 = CContainerVisual::AddChild((CContainerVisual *)*v11, (CBaseObject ***)*v16);
                                v3 = v26;
                                if ( v26 < 0 )
                                {
                                  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v26, 0xE1u, 0LL);
                                }
                                else
                                {
                                  v27 = CContainerVisual::AddChild((CContainerVisual *)*v11, *v14);
                                  v3 = v27;
                                  if ( v27 < 0 )
                                  {
                                    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v27, 0xE2u, 0LL);
                                  }
                                  else
                                  {
                                    v28 = CContainerVisual::AddChild((CContainerVisual *)*v14, *v33);
                                    v3 = v28;
                                    if ( v28 < 0 )
                                    {
                                      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v28, 0xE3u, 0LL);
                                    }
                                    else
                                    {
                                      v29 = *v33;
                                      v31 = 0LL;
                                      CVisual::SetInsetFromParent((CVisual *)v29, &v31);
                                      CVisual::SetInsetFromParent(*v16, &v31);
                                      *((_DWORD *)*v14 + 30) = -1;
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
              }
            }
          }
        }
      }
    }
  }
  return v3;
}
