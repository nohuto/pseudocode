/*
 * XREFs of ?PrepareIFlipInfo@CEndpointResourceStateManager@@QEAAJPEAVCFlipPropertySet@@IPEAVCFlipPresentUpdate@@PEAPEAUFlipManagerTokenIFlipInfo@@@Z
 * Callers:
 *     ?CreatePresentUpdateForProducer@CFlipManager@@QEAAJ_N_K0PEAVCFlipPropertySet@@PEAPEAVCFlipPresentUpdate@@PEAPEAUFlipManagerTokenIFlipInfo@@@Z
 * Callees:
 *     ??$FindProperty@UPresentedContentUpdateInfo@@@CFlipPropertySetBase@@QEAAXPEAPEAUPresentedContentUpdateInfo@@@Z
 *     ??$FindProperty@UPresentParametersInfo@@@CFlipPropertySetBase@@QEAAXPEAPEAUPresentParametersInfo@@@Z
 *     ??_GFlipManagerTokenIFlipInfo@@QEAAPEAXI@Z
 *     ?FindPoolBufferIndex@CEndpointResourceStateManager@@QEAAI_K@Z
 *     ?FindProperty@CFlipPropertySetBase@@QEAAXAEBU_GUID@@PEAIPEAPEBX@Z
 *     ?FindResourceState@CEndpointResourceStateManager@@AEAAPEAVCFlipResourceState@@_KPEAU_LIST_ENTRY@@@Z
 *     ?GetIndependentFlipNotifyDwm@CompositionSurfaceObject@@QEAAJ_KPEA_N@Z
 *     ?IsSimpleUpdatePresent@CEndpointResourceStateManager@@SA_NPEAVCFlipPresentUpdate@@@Z
 *     memset
 */

__int64 __fastcall CEndpointResourceStateManager::PrepareIFlipInfo(
        struct _LIST_ENTRY *this,
        struct CFlipPropertySet *a2,
        int a3,
        struct CFlipPresentUpdate *a4,
        struct FlipManagerTokenIFlipInfo **a5)
{
  PVOID Pool2; // rax
  PVOID v8; // rbx
  CEndpointResourceStateManager *v9; // rcx
  struct CFlipResourceState *ResourceState; // rax
  __int64 v11; // r11
  CFlipPropertySetBase *v12; // rdi
  struct CFlipResourceState *v13; // r13
  __int64 v14; // r12
  CompositionSurfaceObject *v15; // r14
  void *v16; // r9
  _OWORD *v17; // rsi
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int64 v20; // r11
  __int128 v21; // xmm0
  __int64 v22; // rdx
  __int128 v23; // xmm1
  _WORD *v24; // rdi
  __int64 v25; // rax
  _LIST_ENTRY *v26; // r11
  __int64 v27; // rdx
  unsigned int v28; // ecx
  bool v30; // [rsp+20h] [rbp-60h] BYREF
  unsigned int v31; // [rsp+24h] [rbp-5Ch] BYREF
  _BYTE *v32; // [rsp+28h] [rbp-58h] BYREF
  void *v33[10]; // [rsp+30h] [rbp-50h] BYREF

  v32 = 0LL;
  Pool2 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, 0x70uLL, 'iiCF');
  v8 = Pool2;
  if ( !Pool2 )
  {
    return (unsigned int)-1073741801;
  }
  memset(Pool2, 0, 0x70uLL);
  *((_QWORD *)v8 + 4) = this[2].Flink;
  *((_QWORD *)v8 + 6) = this[2].Blink;
  if ( !CEndpointResourceStateManager::IsSimpleUpdatePresent(a4) )
  {
    goto LABEL_20;
  }
  ResourceState = CEndpointResourceStateManager::FindResourceState(v9, *(_QWORD *)(*((_QWORD *)a4 + 6) + 8LL), this + 1);
  v12 = *(CFlipPropertySetBase **)(v11 + 24);
  v13 = ResourceState;
  if ( !v12 )
  {
    goto LABEL_20;
  }
  v14 = 0LL;
  v15 = 0LL;
  CFlipPropertySetBase::FindProperty<PresentedContentUpdateInfo>(*(_QWORD *)(v11 + 24), &v32);
  if ( v32 )
  {
    if ( (*v32 & 8) == 0 )
    {
      v14 = *((_QWORD *)v13 + 6);
      if ( v14 )
      {
        v15 = *(CompositionSurfaceObject **)(*((_QWORD *)v13 + 3) + 48LL);
      }
    }
  }
  v31 = 0;
  v33[0] = 0LL;
  CFlipPropertySetBase::FindProperty(v12, &stru_140143650, &v31, (const void **)v33);
  v16 = v33[0];
  if ( v33[0] && (v31 & 0xF) == 0 )
  {
    *((_DWORD *)v8 + 6) = v31 >> 4;
    *((_QWORD *)v8 + 2) = v16;
  }
  if ( !v15 )
  {
    goto LABEL_20;
  }
  v17 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, 0x40uLL, 'iaCF');
  if ( !v17 )
  {
    FlipManagerTokenIFlipInfo::`scalar deleting destructor'((FlipManagerTokenIFlipInfo *)v8);
    return (unsigned int)-1073741801;
  }
  memset(&v33[1], 0, 0x40uLL);
  v18 = *(_OWORD *)&v33[1];
  *((_QWORD *)v8 + 6) = *((_QWORD *)v13 + 7);
  v19 = *(_OWORD *)&v33[3];
  *((_BYTE *)v8 + 92) = 1;
  v20 = *((_QWORD *)v15 + 3);
  *v17 = v18;
  *((_QWORD *)v8 + 4) = v20;
  v21 = *(_OWORD *)&v33[5];
  v22 = *(_QWORD *)(v14 + 40);
  v17[1] = v19;
  v23 = *(_OWORD *)&v33[7];
  v17[2] = v21;
  v17[3] = v23;
  *(_QWORD *)v17 = 64LL;
  *((_DWORD *)v8 + 10) = CEndpointResourceStateManager::FindPoolBufferIndex((CEndpointResourceStateManager **)this, v22);
  v24 = 0LL;
  *(_QWORD *)v8 = v32;
  v25 = *((_QWORD *)v13 + 3);
  v33[0] = 0LL;
  *((_QWORD *)v8 + 12) = *(_QWORD *)(v25 + 40);
  *((_QWORD *)v8 + 13) = v17;
  *((_DWORD *)v17 + 2) = a3;
  this[2].Flink = v26;
  this[2].Blink = (_LIST_ENTRY *)*((_QWORD *)v8 + 6);
  if ( a2 )
  {
    CFlipPropertySetBase::FindProperty<PresentParametersInfo>((__int64)a2, v33);
    v24 = v33[0];
    if ( v33[0] )
    {
      *((_DWORD *)v17 + 3) = *((_DWORD *)v33[0] + 2);
      if ( *((_BYTE *)v24 + 12) )
      {
        v27 = *((_QWORD *)v8 + 6);
        v30 = 0;
        if ( (int)CompositionSurfaceObject::GetIndependentFlipNotifyDwm(v15, v27, &v30) >= 0 && v30 )
        {
          v24[6] = 0;
        }
      }
    }
  }
  *((_QWORD *)v8 + 1) = v24;
LABEL_20:
  v28 = 0;
  *a5 = (struct FlipManagerTokenIFlipInfo *)v8;
  return v28;
}
