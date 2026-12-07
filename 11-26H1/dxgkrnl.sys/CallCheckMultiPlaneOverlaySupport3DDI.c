/*
 * XREFs of ?CallCheckMultiPlaneOverlaySupport3DDI@@YAJIPEAPEAU_D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3@@PEAPEAXIPEAPEAU_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE@@PEAVADAPTER_DISPLAY@@PEAHPEAUD3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO@@@Z
 * Callers:
 *     ?CheckMultiPlaneOverlayInternal3@@YAJIPEAVADAPTER_RENDER@@PEAVADAPTER_DISPLAY@@PEAHPEAUD3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO@@@Z
 * Callees:
 *     ?AllocateElements@?$PagedPoolZeroedArray@PEAU_DXGK_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE@@$00@@QEAAPEAPEAU_DXGK_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE@@I@Z
 *     ?AllocateElements@?$PagedPoolZeroedArray@U_DXGK_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE@@$00@@QEAAPEAU_DXGK_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE@@I@Z
 *     ?DdiCheckMultiPlaneOverlaySupport3@ADAPTER_DISPLAY@@QEAAJPEAU_DXGKARG_CHECKMULTIPLANEOVERLAYSUPPORT3@@@Z
 *     __security_check_cookie
 *     memset
 */

__int64 __fastcall CallCheckMultiPlaneOverlaySupport3DDI(
        __int64 a1,
        unsigned __int64 a2,
        void **a3,
        unsigned int a4,
        struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE **a5,
        struct ADAPTER_DISPLAY *a6,
        int *a7,
        struct DXGK_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO::$3235B0AF7BF3D9B607A1C4FD103E9694::$7E5D53739D5A0755634D9029F4E2827E *a8)
{
  int *v8; // r13
  struct DXGK_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO::$3235B0AF7BF3D9B607A1C4FD103E9694::$7E5D53739D5A0755634D9029F4E2827E *v9; // r12
  __int64 v10; // rsi
  unsigned __int64 v11; // rbx
  _BYTE *Pool2; // r14
  __int64 v13; // rdi
  _BYTE *v14; // r15
  char *v15; // rdi
  DXGK_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE **v16; // r9
  __int64 v17; // r10
  void **v18; // r12
  struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 **v19; // r13
  struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 *v20; // r11
  int v21; // edx
  unsigned int v22; // edx
  __int64 v23; // r10
  int v24; // ebx
  __int64 v26; // rax
  DXGK_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE **v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 CurrentProcess; // rax
  struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE *v31; // rdx
  int v32; // ecx
  __int64 v33; // rax
  PVOID v34; // [rsp+20h] [rbp-E0h] BYREF
  char v35; // [rsp+28h] [rbp-D8h] BYREF
  int v36; // [rsp+30h] [rbp-D0h]
  PVOID v37; // [rsp+38h] [rbp-C8h]
  _BYTE v38[24]; // [rsp+40h] [rbp-C0h] BYREF
  int v39; // [rsp+58h] [rbp-A8h]
  struct D3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO *v40; // [rsp+60h] [rbp-A0h]
  void **v41; // [rsp+68h] [rbp-98h]
  struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 **v42; // [rsp+70h] [rbp-90h]
  int *v43; // [rsp+78h] [rbp-88h]
  ADAPTER_DISPLAY *v44; // [rsp+80h] [rbp-80h]
  _DXGKARG_CHECKMULTIPLANEOVERLAYSUPPORT3 v45; // [rsp+88h] [rbp-78h] BYREF
  PVOID P; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v47[44]; // [rsp+B8h] [rbp-48h] BYREF
  int v48; // [rsp+E4h] [rbp-1Ch]
  PVOID v49; // [rsp+F0h] [rbp-10h]
  _BYTE v50[312]; // [rsp+F8h] [rbp-8h] BYREF
  int v51; // [rsp+230h] [rbp+130h]

  v8 = a7;
  v9 = a8;
  v10 = a4;
  *a7 = 0;
  *a8 = 0;
  v41 = a3;
  v42 = (struct _D3DKMT_CHECK_MULTIPLANE_OVERLAY_PLANE3 **)a2;
  v11 = (unsigned int)a1;
  v40 = (struct D3DKMT_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO *)a8;
  v44 = a6;
  v43 = a7;
  v37 = 0LL;
  v39 = 0;
  if ( (unsigned int)a1 > 3 )
  {
    a2 = 0xFFFFFFFFFFFFFFFFuLL % (unsigned int)a1;
    v13 = (unsigned int)a1;
    if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)a1 < 8 )
    {
      goto LABEL_34;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * (unsigned int)a1, 'KgxD');
    v37 = Pool2;
  }
  else
  {
    Pool2 = v38;
    v37 = v38;
    if ( (_DWORD)a1 )
    {
      memset(v38, 0, 8LL * (unsigned int)a1);
      Pool2 = v37;
    }
  }
  v39 = v11;
  v13 = v11;
  if ( Pool2 )
  {
    v49 = 0LL;
    v51 = 0;
    if ( (unsigned int)v11 > 3 )
    {
      a2 = 0xFFFFFFFFFFFFFFFFuLL % v11;
      if ( 0xFFFFFFFFFFFFFFFFuLL / v11 < 0x68 )
      {
        goto LABEL_58;
      }
      v14 = ExAllocatePool2(POOL_FLAG_PAGED, 104 * v11, 'KgxD');
      v49 = v14;
    }
    else
    {
      v14 = v50;
      v49 = v50;
      if ( (_DWORD)v11 )
      {
        memset(v50, 0, 104 * v11);
        v14 = v49;
      }
    }
    v51 = v11;
    if ( v14 )
    {
      P = 0LL;
      v48 = 0;
      v34 = 0LL;
      v36 = 0;
      if ( !(_DWORD)v10 )
      {
        v15 = 0LL;
        v16 = 0LL;
LABEL_11:
        v17 = 0LL;
        if ( (_DWORD)v11 )
        {
          v18 = v41;
          v19 = v42;
          do
          {
            a3 = (void **)&v14[104 * (unsigned int)v17];
            *(_QWORD *)&Pool2[8 * v17] = a3;
            v20 = v19[v17];
            *a3 = v18[v17];
            *((_DWORD *)a3 + 2) = v20->VidPnSourceId;
            *((_DWORD *)a3 + 3) = v20->LayerIndex;
            *(RECT *)((char *)a3 + 20) = v20->pPlaneAttributes->SrcRect;
            *(RECT *)((char *)a3 + 36) = v20->pPlaneAttributes->DstRect;
            *(RECT *)((char *)a3 + 52) = v20->pPlaneAttributes->ClipRect;
            *((_DWORD *)a3 + 17) = v20->pPlaneAttributes->Rotation;
            *((_DWORD *)a3 + 19) = v20->pPlaneAttributes->ColorSpace;
            v21 = *((_DWORD *)a3 + 4) ^ (v20->pPlaneAttributes->Flags ^ *((_DWORD *)a3 + 4)) & 1;
            *((_DWORD *)a3 + 4) = v21;
            v22 = ((v20->pPlaneAttributes->Flags & 2) != 0 ? 2 : 0) | v21 & 0xFFFFFFFD;
            *((_DWORD *)a3 + 4) = v22;
            *((_DWORD *)a3 + 4) = ((v20->pPlaneAttributes->Flags & 4) != 0 ? 4 : 0) | v22 & 0xFFFFFFFB;
            *((_DWORD *)a3 + 18) ^= (v20->pPlaneAttributes->Blend ^ *((_DWORD *)a3 + 18)) & 1;
            if ( v20->pPlaneAttributes->StretchQuality == DXGKMT_MULTIPLANE_OVERLAY_STRETCH_QUALITY_BILINEAR )
            {
              *((_DWORD *)a3 + 20) = 1;
            }
            else if ( v20->pPlaneAttributes->StretchQuality == DXGKMT_MULTIPLANE_OVERLAY_STRETCH_QUALITY_HIGH )
            {
              *((_DWORD *)a3 + 20) = 2;
            }
            v17 = (unsigned int)(v17 + 1);
            *((_DWORD *)a3 + 21) = v20->pPlaneAttributes->SDRWhiteLevel;
          }
          while ( (unsigned int)v17 < (unsigned int)v11 );
          v9 = (struct DXGK_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO::$3235B0AF7BF3D9B607A1C4FD103E9694::$7E5D53739D5A0755634D9029F4E2827E *)v40;
          v8 = v43;
        }
        v23 = 0LL;
        if ( (_DWORD)v10 )
        {
          do
          {
            a3 = (void **)&v15[44 * (unsigned int)v23];
            v16[v23] = (DXGK_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE *)a3;
            v31 = a5[v23];
            v23 = (unsigned int)(v23 + 1);
            *(_DWORD *)a3 = v31->VidPnSourceId;
            *(RECT *)(a3 + 1) = v31->PostComposition.SrcRect;
            *(RECT *)(a3 + 3) = v31->PostComposition.DstRect;
            *((_DWORD *)a3 + 10) = v31->PostComposition.Rotation;
            v32 = *((_DWORD *)a3 + 1) ^ (v31->PostComposition.Flags.Value ^ *((_DWORD *)a3 + 1)) & 1;
            *((_DWORD *)a3 + 1) = v32;
            *((_DWORD *)a3 + 1) = v32 ^ (v31->PostComposition.Flags.Value ^ v32) & 2;
          }
          while ( (unsigned int)v23 < (unsigned int)v10 );
          v9 = (struct DXGK_CHECK_MULTIPLANE_OVERLAY_SUPPORT_RETURN_INFO::$3235B0AF7BF3D9B607A1C4FD103E9694::$7E5D53739D5A0755634D9029F4E2827E *)v40;
        }
        *(&v45.PlaneCount + 1) = 0;
        *(&v45.PostCompositionCount + 1) = 0;
        *(_QWORD *)&v45.Supported = 0LL;
        v45.PlaneCount = v11;
        v45.ppPlanes = (DXGK_MULTIPLANE_OVERLAY_PLANE_WITH_SOURCE2 **)Pool2;
        v45.PostCompositionCount = v10;
        v45.ppPostComposition = v16;
        v24 = ADAPTER_DISPLAY::DdiCheckMultiPlaneOverlaySupport3(v44, &v45, (__int64)a3);
        if ( v24 >= 0 )
        {
          *v8 = v45.Supported;
          *v9 = v45.ReturnInfo.0;
        }
        if ( v34 != &v35 && v34 )
        {
          ExFreePoolWithTag(v34, 0);
        }
        v34 = 0LL;
        v36 = 0;
        if ( P != v47 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        P = 0LL;
        v48 = 0;
        if ( v49 != v50 && v49 )
        {
          ExFreePoolWithTag(v49, 0);
        }
        v49 = 0LL;
        v51 = 0;
        if ( v37 != v38 )
        {
          if ( v37 )
          {
            ExFreePoolWithTag(v37, 0);
          }
        }
        return (unsigned int)v24;
      }
      v15 = (char *)PagedPoolZeroedArray<_DXGK_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE,1>::AllocateElements(
                      &P,
                      v10);
      v27 = (DXGK_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE **)PagedPoolZeroedArray<_DXGK_MULTIPLANE_OVERLAY_POST_COMPOSITION_WITH_SOURCE *,1>::AllocateElements(
                                                                       &v34,
                                                                       v10);
      v16 = v27;
      if ( v15 && v27 )
      {
        goto LABEL_11;
      }
      CurrentProcess = PsGetCurrentProcess(v29, v28);
      WdLogSingleEntry3(3LL, v10, -1073741801LL, CurrentProcess);
      WdLogGlobalForLineNumber = 10051;
      if ( v34 != &v35 && v34 )
      {
        ExFreePoolWithTag(v34, 0);
      }
      v34 = 0LL;
      v36 = 0;
      if ( P != v47 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v48 = 0;
      goto LABEL_52;
    }
LABEL_58:
    v33 = PsGetCurrentProcess(a1, a2);
    WdLogSingleEntry3(3LL, v11, -1073741801LL, v33);
    WdLogGlobalForLineNumber = 10030;
LABEL_52:
    if ( v49 != v50 && v49 )
    {
      ExFreePoolWithTag(v49, 0);
    }
    v51 = 0;
    v49 = 0LL;
    goto LABEL_35;
  }
LABEL_34:
  v26 = PsGetCurrentProcess(a1, a2);
  WdLogSingleEntry3(3LL, v13, -1073741801LL, v26);
  WdLogGlobalForLineNumber = 10018;
LABEL_35:
  if ( v37 != v38 && v37 )
  {
    ExFreePoolWithTag(v37, 0);
  }
  return 3221225495LL;
}
