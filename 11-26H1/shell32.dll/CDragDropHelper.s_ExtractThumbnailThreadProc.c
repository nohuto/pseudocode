/*
 * XREFs of ?s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136946@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_InitialDragDropPreviewIconFix_61166176@@@details@wil@@QEAA_NXZ
 *     ?_GetComputedDragImageCF@@YAGXZ
 *     ?_GetIsComputingImageCF@@YAGXZ
 *     ?CItemThumbnail_CreateSingleImageInstance@@YAJHHHHAEBU_GUID@@PEAPEAX@Z
 *     ?Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z
 *     ?DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z
 *     ?s_DetermineThumbnailFlags@CDragDropHelper@@CAXPEAUIShellItemArray@@PEAW4ITSIF@@@Z
 *     ?s_ExtractThumbnailModern@CDragDropHelper@@CAJPEAX@Z
 *     ?SHCoInitialize@@YAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EtwEventWriteTransfer
 *     memset_0
 */

__int64 __fastcall CDragDropHelper::s_ExtractThumbnailThreadProc(struct tagSIZE *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  HRESULT v6; // eax
  IStream *v7; // rcx
  HRESULT v8; // r12d
  bool v9; // zf
  HDC CompatibleDC; // rax
  HDC v11; // rbx
  struct tagSIZE *v12; // r14
  HGDIOBJ v13; // r15
  HGDIOBJ v14; // rsi
  __int64 v15; // rdx
  __int64 v16; // r8
  int v17; // r9d
  int cx; // ecx
  __int16 ComputedDragImageCF; // ax
  unsigned int DWORD; // eax
  __int16 v21; // ax
  __int16 IsComputingImageCF; // ax
  __int16 v23; // ax
  struct _GUID *v25; // [rsp+20h] [rbp-39h]
  unsigned int v26; // [rsp+30h] [rbp-29h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-21h] BYREF
  HGDIOBJ h; // [rsp+40h] [rbp-19h] BYREF
  void *v29; // [rsp+48h] [rbp-11h] BYREF
  void *v30; // [rsp+50h] [rbp-9h] BYREF
  int v31; // [rsp+58h] [rbp-1h] BYREF
  __int64 v32; // [rsp+60h] [rbp+7h] BYREF
  int v33; // [rsp+68h] [rbp+Fh]
  LONG cy; // [rsp+6Ch] [rbp+13h]
  struct _GUID v35; // [rsp+70h] [rbp+17h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)a1,
      &Shell32_DragDropHelper_ExtractThumbnail_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v35);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl) )
  {
    CDragDropHelper::s_ExtractThumbnailModern(a1);
  }
  else
  {
    v6 = SHCoInitialize();
    v7 = (IStream *)*a1;
    ppv = 0LL;
    v8 = v6;
    CoGetInterfaceAndReleaseStream(v7, &GUID_0000010e_0000_0000_c000_000000000046, &ppv);
    v9 = ppv == 0LL;
    *a1 = 0LL;
    if ( !v9 )
    {
      CompatibleDC = CreateCompatibleDC(0LL);
      v11 = CompatibleDC;
      if ( CompatibleDC )
      {
        v12 = a1 + 1;
        v30 = 0LL;
        h = 0LL;
        if ( (int)Create32BitHBITMAP(CompatibleDC, a1 + 1, &v30, (HBITMAP *)&h) >= 0 )
        {
          v13 = h;
          v14 = SelectObject(v11, h);
          memset_0(v30, 0, 4LL * v12->cx * a1[1].cy);
          h = 0LL;
          if ( (int)STORAGE_SHCreateShellItemArrayFromDataObject(
                      (__int64)ppv,
                      (__int64)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                      (__int64)&h) >= 0 )
          {
            v31 = 0;
            if ( (*(int (__fastcall **)(HGDIOBJ, int *))(*(_QWORD *)h + 56LL))(h, &v31) >= 0 )
            {
              v17 = 4;
              cx = v12->cx;
              if ( (unsigned int)v31 < 4 )
              {
                v17 = v31;
              }
              cy = a1[1].cy;
              v32 = 0LL;
              v33 = cx;
              v29 = 0LL;
              if ( (int)CItemThumbnail_CreateSingleImageInstance(cx, v15, v16, v17, v25, &v29) >= 0 )
              {
                v26 = 0;
                CDragDropHelper::s_DetermineThumbnailFlags((struct IShellItemArray *)h, (enum ITSIF *)&v26);
                if ( (*(int (__fastcall **)(void *, HGDIOBJ, _QWORD))(*(_QWORD *)v29 + 32LL))(v29, h, v26) >= 0 )
                {
                  v35 = 0LL;
                  if ( (*(int (__fastcall **)(void *, __int64 *, struct _GUID *))(*(_QWORD *)v29 + 56LL))(
                         v29,
                         &v32,
                         &v35) >= 0 )
                  {
                    HIDWORD(v32) = cy + *(_DWORD *)&v35.Data2 - *(_DWORD *)&v35.Data4[4];
                    LODWORD(v32) = (signed int)(v33 + v35.Data1 - *(_DWORD *)v35.Data4 - v32) / 2 + v32;
                  }
                  if ( (*(int (__fastcall **)(void *, HDC, __int64 *, _QWORD))(*(_QWORD *)v29 + 64LL))(
                         v29,
                         v11,
                         &v32,
                         0LL) >= 0 )
                  {
                    ComputedDragImageCF = _GetComputedDragImageCF();
                    DWORD = DataObj_GetDWORD((struct IDataObject *)ppv, ComputedDragImageCF, 0);
                    if ( DWORD )
                    {
                      DeleteObject((HGDIOBJ)DWORD);
                    }
                    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136946>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61136946>::GetImpl'::`2'::impl) )
                    {
                      SelectObject(v11, v14);
                      v14 = 0LL;
                    }
                    v21 = _GetComputedDragImageCF();
                    DataObj_SetDWORDOpt((struct IDataObject *)ppv, v21, (int)v13);
                    v13 = 0LL;
                    IsComputingImageCF = _GetIsComputingImageCF();
                    DataObj_SetDWORDOpt((struct IDataObject *)ppv, IsComputingImageCF, 0);
                  }
                }
                (*(void (__fastcall **)(void *))(*(_QWORD *)v29 + 16LL))(v29);
              }
            }
            (*(void (__fastcall **)(HGDIOBJ))(*(_QWORD *)h + 16LL))(h);
          }
          if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136946>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61136946>::GetImpl'::`2'::impl)
            || v14 )
          {
            SelectObject(v11, v14);
          }
          if ( v13 )
          {
            DeleteObject(v13);
          }
        }
        DeleteDC(v11);
      }
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_InitialDragDropPreviewIconFix_61166176>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_InitialDragDropPreviewIconFix_61166176>::GetImpl'::`2'::impl) )
      {
        v23 = _GetIsComputingImageCF();
        DataObj_SetDWORDOpt((struct IDataObject *)ppv, v23, 0);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    if ( !v8 )
    {
      CoUninitialize();
    }
    LocalFree(a1);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      v4,
      &Shell32_DragDropHelper_ExtractThumbnail_Stop,
      v5,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v35);
  }
  return 0LL;
}
