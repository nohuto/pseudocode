/*
 * XREFs of ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ @ 0x1801310BC
 * Callers:
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ @ 0x180130C80 (-_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ.c)
 *     ?DragOver@CDragDropHelper@@UEAAJPEAUtagPOINT@@K@Z @ 0x180130E50 (-DragOver@CDragDropHelper@@UEAAJPEAUtagPOINT@@K@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x18003C8E4 (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     ?_GetIsComputingImageCF@@YAGXZ @ 0x180130D24 (-_GetIsComputingImageCF@@YAGXZ.c)
 *     ?_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x180175B2C (-_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x180175CC4 (-_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?_GetDragWindowCF@@YAGXZ @ 0x18019CF80 (-_GetDragWindowCF@@YAGXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60997935@@@details@wil@@QEAA_NXZ @ 0x1802125A0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_60997935@@@details@wil@@QEAA_NXZ.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180226E74 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_FreeSourceDragImage@CDragDropHelper@@AEAAXXZ @ 0x180235414 (-_FreeSourceDragImage@CDragDropHelper@@AEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ @ 0x18023F120 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1802ABB38 (memcmp_0.c)
 *     ?InvalidateDragWithInfoCache@CDragDropHelper@@AEAAXXZ @ 0x1802F4418 (-InvalidateDragWithInfoCache@CDragDropHelper@@AEAAXXZ.c)
 *     ?RescaleDragImageForTargetMonitor@CDragDropHelper@@AEAAJPEA_N@Z @ 0x1802F4690 (-RescaleDragImageForTargetMonitor@CDragDropHelper@@AEAAJPEA_N@Z.c)
 *     ?_GetComputedDragImageCF@@YAGXZ @ 0x1802F504C (-_GetComputedDragImageCF@@YAGXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CDragDropHelper::_ExtractContinualData(CDragDropHelper *this)
{
  int v1; // edi
  struct IDataObject *v3; // rcx
  int DWORD; // edx
  bool v5; // zf
  int v6; // edi
  __int16 IsComputingImageCF; // ax
  int v8; // eax
  __int16 ComputedDragImageCF; // ax
  unsigned int v10; // eax
  void *v11; // rcx
  int v12; // eax
  int v13; // ecx
  int v14; // r8d
  int *v15; // rdi
  int v16; // eax
  int v17; // r8d
  int v18; // edx
  int v19; // ecx
  int v20; // eax
  int v21; // eax
  __int16 DragWindowCF; // ax
  unsigned int v23; // eax
  unsigned int v24; // edi
  const char *v25; // r9
  __int64 v26; // rcx
  _OWORD *v27; // rax
  _OWORD *v28; // rdi
  __int64 v29; // rax
  _OWORD *v30; // rcx
  __int128 v31; // xmm1
  bool v32; // [rsp+20h] [rbp-39h] BYREF
  __int16 v33; // [rsp+28h] [rbp-31h] BYREF
  int v34; // [rsp+2Ah] [rbp-2Fh]
  __int16 v35; // [rsp+2Eh] [rbp-2Bh]
  __int64 v36; // [rsp+30h] [rbp-29h]
  int v37; // [rsp+38h] [rbp-21h]
  int v38; // [rsp+3Ch] [rbp-1Dh]
  __int64 v39; // [rsp+40h] [rbp-19h]
  STGMEDIUM hMem; // [rsp+48h] [rbp-11h] BYREF
  _OWORD pv[2]; // [rsp+60h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v1 = *((_DWORD *)this + 48);
  v3 = (struct IDataObject *)*((_QWORD *)this + 20);
  if ( v3 )
    DWORD = DataObj_GetDWORD(v3, g_cfDisableDragText, 0);
  else
    DWORD = 0;
  *((_DWORD *)this + 48) = DWORD;
  v5 = v1 == DWORD;
  v6 = *((_DWORD *)this + 49);
  *((_DWORD *)this + 314) |= !v5;
  if ( *((_QWORD *)this + 20) )
  {
    IsComputingImageCF = _GetIsComputingImageCF();
    v8 = DataObj_GetDWORD(*((struct IDataObject **)this + 20), IsComputingImageCF, 0);
  }
  else
  {
    v8 = 0;
  }
  *((_DWORD *)this + 49) = v8;
  if ( v6 && !v8 && *((_QWORD *)this + 20) )
  {
    CDragDropHelper::_FreeSourceDragImage(this);
    ComputedDragImageCF = _GetComputedDragImageCF();
    v10 = DataObj_GetDWORD(*((struct IDataObject **)this + 20), ComputedDragImageCF, 0);
    *((_QWORD *)this + 11) = v10;
    if ( v10 )
    {
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl) )
      {
        v11 = (void *)*((_QWORD *)this + 11);
        memset(pv, 0, sizeof(pv));
        if ( GetObjectW(v11, 32, pv) == 32 )
        {
          v12 = DWORD1(pv[0]);
          if ( SDWORD1(pv[0]) > 0 )
          {
            v13 = DWORD2(pv[0]);
            if ( SDWORD2(pv[0]) > 0 )
            {
              v14 = *((_DWORD *)this + 18);
              if ( *(_QWORD *)((char *)pv + 4) != *((_QWORD *)this + 9) )
              {
                v15 = (int *)((char *)this + 76);
                if ( v14 > 0 && *v15 > 0 )
                {
                  v16 = MulDiv(*((_DWORD *)this + 20), SDWORD1(pv[0]), v14);
                  v17 = *v15;
                  v18 = DWORD2(pv[0]);
                  v19 = *((_DWORD *)this + 21);
                  *((_DWORD *)this + 20) = v16;
                  v20 = MulDiv(v19, v18, v17);
                  v13 = DWORD2(pv[0]);
                  *((_DWORD *)this + 21) = v20;
                  v12 = DWORD1(pv[0]);
                }
                *((_DWORD *)this + 18) = v12;
                *((_QWORD *)this + 13) = *((_QWORD *)this + 10);
                *v15 = v13;
              }
            }
          }
        }
      }
      CDragDropHelper::_SaveToDataObject(this, *((struct IDataObject **)this + 20));
      CDragDropHelper::_FreeSourceDragImage(this);
      CDragDropHelper::_LoadFromDataObject(this, *((struct IDataObject **)this + 20));
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl) )
      {
        v32 = 0;
        v21 = CDragDropHelper::RescaleDragImageForTargetMonitor(this, &v32);
        if ( v21 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x80E,
            (int)"shell\\shell32\\dragdrop.cpp",
            (const char *)(unsigned int)v21);
        if ( v32 )
          CDragDropHelper::InvalidateDragWithInfoCache(this);
      }
    }
    *((_DWORD *)this + 314) = 1;
    DragWindowCF = _GetDragWindowCF();
    v23 = DataObj_GetDWORD(*((struct IDataObject **)this + 20), DragWindowCF, 0);
    if ( v23 )
    {
      v24 = v23;
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_60997935>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_60997935>::GetImpl'::`2'::impl) )
      {
        if ( !SendNotifyMessageW((HWND)v24, 0x403u, 0LL, 0LL) )
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0x81E,
            (unsigned int)"shell\\shell32\\dragdrop.cpp",
            v25);
      }
      else
      {
        SendMessageW((HWND)v24, 0x403u, 0LL, 0LL);
      }
    }
  }
  v26 = *((_QWORD *)this + 20);
  v33 = g_cfDropDescription;
  v34 = 0;
  v35 = 0;
  v36 = 0LL;
  v37 = 1;
  v38 = -1;
  v39 = 1LL;
  memset(&hMem, 0, sizeof(hMem));
  if ( v26 && (*(int (__fastcall **)(__int64, __int16 *, STGMEDIUM *))(*(_QWORD *)v26 + 24LL))(v26, &v33, &hMem) >= 0 )
  {
    v27 = GlobalLock(hMem.hBitmap);
    v28 = v27;
    if ( v27 )
    {
      if ( !*((_DWORD *)this + 313) || memcmp_0(v27, (char *)this + 208, 0x414uLL) )
      {
        v29 = 8LL;
        *((_DWORD *)this + 314) = 1;
        v30 = (_OWORD *)((char *)this + 208);
        do
        {
          *v30 = *v28;
          v30[1] = v28[1];
          v30[2] = v28[2];
          v30[3] = v28[3];
          v30[4] = v28[4];
          v30[5] = v28[5];
          v30[6] = v28[6];
          v31 = v28[7];
          v28 += 8;
          v30[7] = v31;
          v30 += 8;
          --v29;
        }
        while ( v29 );
        *v30 = *v28;
        *((_DWORD *)v30 + 4) = *((_DWORD *)v28 + 4);
        *((_DWORD *)this + 313) = 1;
      }
      GlobalUnlock(hMem.hBitmap);
    }
    ReleaseStgMedium(&hMem);
  }
}
