/*
 * XREFs of ?EmitBindingCommands@CAnimatedTransitionVisual@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_BindIfPresent@CAnimatedTransitionVisual@@IEAAJW4TransformAnimationType@@PEAVCResourceProxy@@W4Enum@DwmResourceProperty@@@Z
 *     ?_EnsureDCompResources@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetEffect@CVisualProxy@@QEAAJPEAVCResourceProxy@@@Z
 *     ?SetTransform@CVisualProxy@@QEAAJPEAVCBaseTransformProxy@@@Z
 *     ?Update@CEffectGroupProxy@@QEAAJNIPEBVCTransform3dGroupProxy@@@Z
 *     ?Update@CRotateTransformProxy@@QEAAJNNN@Z
 *     ?Update@CScaleTransformProxy@@QEAAJNNNN@Z
 *     ?Update@CTransformGroupProxy@@QEAAJPEAPEAVCBaseTransformProxy@@I@Z
 *     ?Update@CTranslateTransformProxy@@QEAAJNN@Z
 *     McTemplateU0ddqqqqqqp_EtwEventWriteTransfer
 */

__int64 __fastcall CAnimatedTransitionVisual::EmitBindingCommands(CAnimatedTransitionVisual *this)
{
  signed __int32 v2; // eax
  unsigned __int32 v3; // edi
  unsigned int v4; // ebx
  signed __int32 v5; // eax
  signed __int32 v6; // eax
  __int64 v7; // rcx
  signed __int32 v8; // eax
  __int64 v9; // rcx
  signed __int32 v10; // eax
  __int64 v11; // r8
  signed __int32 v12; // eax
  signed __int32 v13; // eax
  signed __int32 v14; // eax
  signed __int32 v15; // eax
  signed __int32 v16; // eax
  signed __int32 v17; // eax
  signed __int32 v18; // eax
  signed __int32 v19; // eax
  signed __int32 v20; // eax
  signed __int32 v21; // eax
  struct CBaseTransformProxy *v23[2]; // [rsp+60h] [rbp-38h] BYREF
  __int64 v24; // [rsp+70h] [rbp-28h]

  v2 = CAnimatedTransitionVisual::_EnsureDCompResources((struct CEffectGroupProxy **)this);
  v3 = v2;
  if ( v2 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0x65Du, 0LL);
    return v3;
  }
  v4 = 0;
  v24 = 0LL;
  *(_OWORD *)v23 = 0LL;
  if ( *((_QWORD *)this + 69) || *((_QWORD *)this + 70) )
  {
    v5 = CTranslateTransformProxy::Update(*((CTranslateTransformProxy **)this + 78), 0.0, 0.0);
    v3 = v5;
    if ( v5 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, 0x66Bu, 0LL);
      return v3;
    }
    v4 = 1;
    v23[0] = *((struct CBaseTransformProxy **)this + 78);
  }
  if ( *((_QWORD *)this + 71) || *((_QWORD *)this + 72) )
  {
    v6 = CScaleTransformProxy::Update(*((CScaleTransformProxy **)this + 77), 1.0, 1.0, 0.0);
    v3 = v6;
    if ( v6 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0x673u, 0LL);
      return v3;
    }
    v7 = v4++;
    v23[v7] = (struct CBaseTransformProxy *)*((_QWORD *)this + 77);
  }
  if ( *((_QWORD *)this + 73) || *((_QWORD *)this + 74) )
  {
    v8 = CRotateTransformProxy::Update(*((CRotateTransformProxy **)this + 79), 0.0, 0.0, 0.0);
    v3 = v8;
    if ( v8 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0x67Bu, 0LL);
      return v3;
    }
    v9 = v4++;
    v23[v9] = (struct CBaseTransformProxy *)*((_QWORD *)this + 79);
  }
  v10 = CTransformGroupProxy::Update(*((CTransformGroupProxy **)this + 80), v23, v4);
  v3 = v10;
  if ( v10 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v10, 0x680u, 0LL);
  }
  else
  {
    v12 = CEffectGroupProxy::Update(*((CEffectGroupProxy **)this + 76), *((float *)this + 216), v11, 0LL);
    v3 = v12;
    if ( v12 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v12, 0x682u, 0LL);
    }
    else
    {
      v13 = CVisualProxy::SetEffect(
              *(CVisualProxy **)(*((_QWORD *)this + 83) + 16LL),
              *((struct CResourceProxy **)this + 76));
      v3 = v13;
      if ( v13 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v13, 0x684u, 0LL);
      }
      else
      {
        v14 = CVisualProxy::SetTransform(
                *(CVisualProxy **)(*((_QWORD *)this + 83) + 16LL),
                *((struct CBaseTransformProxy **)this + 80));
        v3 = v14;
        if ( v14 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v14, 0x686u, 0LL);
        }
        else
        {
          v15 = CAnimatedTransitionVisual::_BindIfPresent((__int64)this, 0, *((_QWORD *)this + 78), 5u);
          v3 = v15;
          if ( v15 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v15, 0x688u, 0LL);
          }
          else
          {
            v16 = CAnimatedTransitionVisual::_BindIfPresent((__int64)this, 1, *((_QWORD *)this + 78), 6u);
            v3 = v16;
            if ( v16 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v16, 0x689u, 0LL);
            }
            else
            {
              v17 = CAnimatedTransitionVisual::_BindIfPresent((__int64)this, 2, *((_QWORD *)this + 77), 3u);
              v3 = v17;
              if ( v17 < 0 )
              {
                MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v17, 0x68Au, 0LL);
              }
              else
              {
                v18 = CAnimatedTransitionVisual::_BindIfPresent((__int64)this, 3, *((_QWORD *)this + 77), 4u);
                v3 = v18;
                if ( v18 < 0 )
                {
                  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v18, 0x68Bu, 0LL);
                }
                else
                {
                  v19 = CAnimatedTransitionVisual::_BindIfPresent((__int64)this, 4, *((_QWORD *)this + 79), 1u);
                  v3 = v19;
                  if ( v19 < 0 )
                  {
                    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v19, 0x68Cu, 0LL);
                  }
                  else
                  {
                    v20 = CAnimatedTransitionVisual::_BindIfPresent((__int64)this, 5, *((_QWORD *)this + 79), 2u);
                    v3 = v20;
                    if ( v20 < 0 )
                    {
                      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v20, 0x68Du, 0LL);
                    }
                    else
                    {
                      v21 = CAnimatedTransitionVisual::_BindIfPresent((__int64)this, 6, *((_QWORD *)this + 76), 0);
                      v3 = v21;
                      if ( v21 < 0 )
                      {
                        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v21, 0x68Eu, 0LL);
                      }
                      else if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
                      {
                        McTemplateU0ddqqqqqqp_EtwEventWriteTransfer(
                          *((_QWORD *)this + 79),
                          *((_QWORD *)this + 77),
                          *((unsigned int *)this + 168),
                          *((_DWORD *)this + 169),
                          *(_DWORD *)(*((_QWORD *)this + 3) + 24LL),
                          *(_DWORD *)(*((_QWORD *)this + 76) + 24LL),
                          *(_DWORD *)(*((_QWORD *)this + 80) + 24LL),
                          *(_DWORD *)(*((_QWORD *)this + 78) + 24LL),
                          *(_DWORD *)(*((_QWORD *)this + 77) + 24LL),
                          *(_DWORD *)(*((_QWORD *)this + 79) + 24LL),
                          *(_QWORD *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6) + 24LL));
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
