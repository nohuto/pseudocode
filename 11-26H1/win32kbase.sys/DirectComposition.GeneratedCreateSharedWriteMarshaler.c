/*
 * XREFs of ?GeneratedCreateSharedWriteMarshaler@DirectComposition@@YAJIPEBVCSharedSystemResource@1@PEAPEAVCResourceMarshaler@1@@Z
 * Callers:
 *     ?OpenInternalSharedWriteResource@CApplicationChannel@DirectComposition@@QEAAJIPEAUResourceObject@2@PEAPEAVCResourceMarshaler@2@@Z
 * Callees:
 *     ??0CCaptureControllerMarshaler@DirectComposition@@QEAA@XZ
 *     ??0CInteractionMarshaler@DirectComposition@@QEAA@XZ
 *     ??0CLightMarshaler@DirectComposition@@IEAA@W4MIL_RESOURCE_TYPE@@@Z
 *     ??0CManipulationTransformMarshaler@DirectComposition@@QEAA@XZ
 *     ??0CMatrixTransform3DMarshaler@DirectComposition@@QEAA@XZ
 *     ??0CMatrixTransformMarshaler@DirectComposition@@QEAA@XZ
 *     ??0CRegionGeometryMarshaler@DirectComposition@@QEAA@XZ
 *     ??0CVisualGroupMarshaler@DirectComposition@@QEAA@XZ
 *     ??0CVisualMarshaler@DirectComposition@@QEAA@XZ
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 */

__int64 __fastcall DirectComposition::GeneratedCreateSharedWriteMarshaler(
        DirectComposition *this,
        __int64 a2,
        const struct DirectComposition::CSharedSystemResource *a3,
        struct DirectComposition::CResourceMarshaler **a4)
{
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  _QWORD *v14; // rax
  _QWORD *v15; // rbx
  DirectComposition::CMatrixTransform3DMarshaler *v16; // rax
  DirectComposition::CMatrixTransformMarshaler *v17; // rax
  DirectComposition::CManipulationTransformMarshaler *v18; // rax
  _QWORD *v19; // rax
  void **v20; // rax
  DirectComposition::CInteractionMarshaler *v21; // rax
  void **v22; // rcx
  _QWORD *v23; // rax
  DirectComposition::CCaptureControllerMarshaler *v24; // rax
  _QWORD *v25; // rax
  _QWORD *v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rcx
  _QWORD *v36; // rax
  _QWORD *v37; // rax
  DirectComposition::CVisualGroupMarshaler *v38; // rax
  _QWORD *v39; // rax
  DirectComposition::CVisualMarshaler *v40; // rax
  _QWORD *v41; // rax
  _QWORD *v42; // rax
  DirectComposition::CRegionGeometryMarshaler *v43; // rax
  _QWORD *v44; // rax

  if ( (unsigned int)this > 0x5C )
  {
    v27 = (unsigned int)((_DWORD)this - 95);
    if ( (_DWORD)v27 )
    {
      v28 = (unsigned int)(v27 - 9);
      if ( !(_DWORD)v28 )
      {
        v43 = (DirectComposition::CRegionGeometryMarshaler *)Win32AllocPoolWithQuotaZInitImpl(v28, 0x80uLL, 812860228LL);
        v15 = v43;
        if ( v43 )
        {
          DirectComposition::CRegionGeometryMarshaler::CRegionGeometryMarshaler(v43);
          v15[15] = a2;
          *v15 = &DirectComposition::CSharedResourceMarshaler<DirectComposition::CRegionGeometryMarshaler,2>::`vftable';
          goto LABEL_67;
        }
        goto LABEL_66;
      }
      v29 = (unsigned int)(v28 - 1);
      if ( !(_DWORD)v29 )
      {
        v42 = Win32AllocPoolWithQuotaZInitImpl(v29, 0x80uLL, 812860228LL);
        v15 = v42;
        if ( !v42 )
        {
          goto LABEL_66;
        }
        *((_DWORD *)v42 + 8) = 0;
        v42[6] = 0LL;
        v42[3] = 1LL;
        *((_DWORD *)v42 + 9) = 105;
        v42[15] = a2;
        *((_DWORD *)v42 + 5) = ~(_DWORD)v42 ^ 1;
        v20 = &DirectComposition::CSharedResourceMarshaler<DirectComposition::CRemoteAppRenderTargetMarshaler,2>::`vftable';
        goto LABEL_65;
      }
      v30 = (unsigned int)(v29 - 32);
      if ( !(_DWORD)v30 )
      {
        v41 = Win32AllocPoolWithQuotaZInitImpl(v30, 0xE0uLL, 812860228LL);
        v15 = v41;
        if ( v41 )
        {
          DirectComposition::CLightMarshaler::CLightMarshaler((__int64)v41, 137);
          v15[27] = a2;
          *v15 = &DirectComposition::CSharedResourceMarshaler<DirectComposition::CSpotLightMarshaler,2>::`vftable';
          goto LABEL_67;
        }
        goto LABEL_66;
      }
      v31 = (unsigned int)(v30 - 17);
      if ( !(_DWORD)v31 )
      {
        v40 = (DirectComposition::CVisualMarshaler *)Win32AllocPoolWithQuotaZInitImpl(v31, 0x158uLL, 812860228LL);
        v15 = v40;
        if ( !v40 )
        {
          goto LABEL_66;
        }
        DirectComposition::CVisualMarshaler::CVisualMarshaler(v40);
        v22 = &DirectComposition::CSharedResourceMarshaler<DirectComposition::CVisualMarshaler,2>::`vftable';
        goto LABEL_26;
      }
      v32 = (unsigned int)(v31 - 1);
      if ( (_DWORD)v32 )
      {
        v33 = (unsigned int)(v32 - 2);
        if ( !(_DWORD)v33 )
        {
          v38 = (DirectComposition::CVisualGroupMarshaler *)Win32AllocPoolWithQuotaZInitImpl(v33, 0x58uLL, 812860228LL);
          v15 = v38;
          if ( v38 )
          {
            DirectComposition::CVisualGroupMarshaler::CVisualGroupMarshaler(v38);
            v15[10] = a2;
            *v15 = &DirectComposition::CSharedResourceMarshaler<DirectComposition::CVisualGroupMarshaler,2>::`vftable';
            goto LABEL_67;
          }
          goto LABEL_66;
        }
        v34 = (unsigned int)(v33 - 2);
        if ( (_DWORD)v34 )
        {
          if ( (_DWORD)v34 != 1 )
          {
            return 3221225485LL;
          }
          v36 = Win32AllocPoolWithQuotaZInitImpl(v34, 0x70uLL, 812860228LL);
          v15 = v36;
          if ( !v36 )
          {
            goto LABEL_66;
          }
          *((_DWORD *)v36 + 8) = 0;
          v36[6] = 0LL;
          v36[3] = 1LL;
          *((_DWORD *)v36 + 9) = 160;
          *((_DWORD *)v36 + 5) = ~(_DWORD)v36 ^ 1;
          v20 = &DirectComposition::CSharedResourceMarshaler<DirectComposition::CVisualSurfaceMarshaler,2>::`vftable';
          goto LABEL_64;
        }
        v37 = Win32AllocPoolWithQuotaZInitImpl(v34, 0x48uLL, 812860228LL);
        v15 = v37;
        if ( !v37 )
        {
          goto LABEL_66;
        }
        *((_DWORD *)v37 + 8) = 0;
        v37[6] = 0LL;
        v37[3] = 1LL;
        *((_DWORD *)v37 + 9) = 159;
        *((_DWORD *)v37 + 5) = ~(_DWORD)v37 ^ 1;
        v20 = &DirectComposition::CSharedResourceMarshaler<DirectComposition::CVisualReferenceControllerMarshaler,2>::`vftable';
      }
      else
      {
        v39 = Win32AllocPoolWithQuotaZInitImpl(v32, 0x48uLL, 812860228LL);
        v15 = v39;
        if ( !v39 )
        {
          goto LABEL_66;
        }
        *((_DWORD *)v39 + 8) = 0;
        v39[6] = 0LL;
        v39[3] = 1LL;
        *((_DWORD *)v39 + 9) = 155;
        *((_DWORD *)v39 + 5) = ~(_DWORD)v39 ^ 1;
        v20 = &DirectComposition::CSharedResourceMarshaler<DirectComposition::CVisualBitmapMarshaler,2>::`vftable';
      }
LABEL_23:
      v15[8] = a2;
      goto LABEL_65;
    }
    v44 = Win32AllocPoolWithQuotaZInitImpl(v27, 0x70uLL, 812860228LL);
    v15 = v44;
    if ( !v44 )
    {
      goto LABEL_66;
    }
    *((_DWORD *)v44 + 8) = 0;
    v44[6] = 0LL;
    v44[3] = 1LL;
    *((_DWORD *)v44 + 9) = 95;
    *((_DWORD *)v44 + 5) = ~(_DWORD)v44 ^ 1;
    v20 = &DirectComposition::CSharedResourceMarshaler<DirectComposition::CProjectedShadowCasterMarshaler,2>::`vftable';
LABEL_64:
    v15[13] = a2;
    goto LABEL_65;
  }
  if ( (_DWORD)this == 92 )
  {
    v26 = Win32AllocPoolWithQuotaZInitImpl((__int64)this, 0x50uLL, 812860228LL);
    v15 = v26;
    if ( !v26 )
    {
      goto LABEL_66;
    }
    *((_DWORD *)v26 + 8) = 0;
    v26[6] = 0LL;
    v26[3] = 1LL;
    *((_DWORD *)v26 + 9) = 92;
    v26[9] = a2;
    *((_DWORD *)v26 + 5) = ~(_DWORD)v26 ^ 1;
    v20 = &DirectComposition::CSharedResourceMarshaler<DirectComposition::CPrimitiveColorMarshaler,2>::`vftable';
LABEL_65:
    *v15 = v20;
    goto LABEL_67;
  }
  v6 = (unsigned int)((_DWORD)this - 2);
  if ( !(_DWORD)v6 )
  {
    v25 = Win32AllocPoolWithQuotaZInitImpl(v6, 0x90uLL, 812860228LL);
    v15 = v25;
    if ( !v25 )
    {
      goto LABEL_66;
    }
    DirectComposition::CLightMarshaler::CLightMarshaler((__int64)v25, 2);
    *v15 = &DirectComposition::CSharedResourceMarshaler<DirectComposition::CAmbientLightMarshaler,2>::`vftable';
    goto LABEL_16;
  }
  v7 = (unsigned int)(v6 - 15);
  if ( !(_DWORD)v7 )
  {
    v24 = (DirectComposition::CCaptureControllerMarshaler *)Win32AllocPoolWithQuotaZInitImpl(v7, 0xA0uLL, 812860228LL);
    v15 = v24;
    if ( !v24 )
    {
      goto LABEL_66;
    }
    DirectComposition::CCaptureControllerMarshaler::CCaptureControllerMarshaler(v24);
    *v15 = &DirectComposition::CSharedResourceMarshaler<DirectComposition::CCaptureControllerMarshaler,2>::`vftable';
    goto LABEL_29;
  }
  v8 = (unsigned int)(v7 - 26);
  if ( !(_DWORD)v8 )
  {
    v23 = Win32AllocPoolWithQuotaZInitImpl(v8, 0xA0uLL, 812860228LL);
    v15 = v23;
    if ( !v23 )
    {
      goto LABEL_66;
    }
    DirectComposition::CLightMarshaler::CLightMarshaler((__int64)v23, 43);
    *v15 = &DirectComposition::CSharedResourceMarshaler<DirectComposition::CDistantLightMarshaler,2>::`vftable';
LABEL_29:
    v15[19] = a2;
    goto LABEL_67;
  }
  v9 = (unsigned int)(v8 - 21);
  if ( !(_DWORD)v9 )
  {
    v21 = (DirectComposition::CInteractionMarshaler *)Win32AllocPoolWithQuotaZInitImpl(v9, 0x158uLL, 812860228LL);
    v15 = v21;
    if ( !v21 )
    {
      goto LABEL_66;
    }
    DirectComposition::CInteractionMarshaler::CInteractionMarshaler(v21);
    v22 = &DirectComposition::CSharedResourceMarshaler<DirectComposition::CInteractionMarshaler,2>::`vftable';
LABEL_26:
    *v15 = v22;
    v15[42] = a2;
    goto LABEL_67;
  }
  v10 = (unsigned int)(v9 - 7);
  if ( !(_DWORD)v10 )
  {
    v19 = Win32AllocPoolWithQuotaZInitImpl(v10, 0x48uLL, 812860228LL);
    v15 = v19;
    if ( !v19 )
    {
      goto LABEL_66;
    }
    *((_DWORD *)v19 + 8) = 0;
    v19[6] = 0LL;
    v19[3] = 1LL;
    *((_DWORD *)v19 + 9) = 71;
    *((_DWORD *)v19 + 5) = ~(_DWORD)v19 ^ 1;
    v20 = &DirectComposition::CSharedResourceMarshaler<DirectComposition::CLegacyAnimationTriggerMarshaler,2>::`vftable';
    goto LABEL_23;
  }
  v11 = (unsigned int)(v10 - 11);
  if ( !(_DWORD)v11 )
  {
    v18 = (DirectComposition::CManipulationTransformMarshaler *)Win32AllocPoolWithQuotaZInitImpl(
                                                                  v11,
                                                                  0x88uLL,
                                                                  812860228LL);
    v15 = v18;
    if ( v18 )
    {
      DirectComposition::CManipulationTransformMarshaler::CManipulationTransformMarshaler(v18);
      v15[16] = a2;
      *v15 = &DirectComposition::CSharedResourceMarshaler<DirectComposition::CManipulationTransformMarshaler,2>::`vftable';
      goto LABEL_67;
    }
    goto LABEL_66;
  }
  v12 = (unsigned int)(v11 - 2);
  if ( !(_DWORD)v12 )
  {
    v17 = (DirectComposition::CMatrixTransformMarshaler *)Win32AllocPoolWithQuotaZInitImpl(v12, 0x68uLL, 812860228LL);
    v15 = v17;
    if ( v17 )
    {
      DirectComposition::CMatrixTransformMarshaler::CMatrixTransformMarshaler(v17);
      v15[12] = a2;
      *v15 = &DirectComposition::CSharedResourceMarshaler<DirectComposition::CMatrixTransformMarshaler,2>::`vftable';
      goto LABEL_67;
    }
LABEL_66:
    v15 = 0LL;
    goto LABEL_67;
  }
  v13 = (unsigned int)(v12 - 1);
  if ( !(_DWORD)v13 )
  {
    v16 = (DirectComposition::CMatrixTransform3DMarshaler *)Win32AllocPoolWithQuotaZInitImpl(v13, 0x90uLL, 812860228LL);
    v15 = v16;
    if ( !v16 )
    {
      goto LABEL_66;
    }
    DirectComposition::CMatrixTransform3DMarshaler::CMatrixTransform3DMarshaler(v16);
    *v15 = &DirectComposition::CSharedResourceMarshaler<DirectComposition::CMatrixTransform3DMarshaler,2>::`vftable';
LABEL_16:
    v15[17] = a2;
    goto LABEL_67;
  }
  if ( (_DWORD)v13 != 5 )
  {
    return 3221225485LL;
  }
  v14 = Win32AllocPoolWithQuotaZInitImpl(v13, 0xB8uLL, 812860228LL);
  v15 = v14;
  if ( !v14 )
  {
    goto LABEL_66;
  }
  DirectComposition::CLightMarshaler::CLightMarshaler((__int64)v14, 90);
  v15[22] = a2;
  *v15 = &DirectComposition::CSharedResourceMarshaler<DirectComposition::CPointLightMarshaler,2>::`vftable';
LABEL_67:
  *(_QWORD *)a3 = v15;
  return v15 == 0LL ? 0xC0000017 : 0;
}
