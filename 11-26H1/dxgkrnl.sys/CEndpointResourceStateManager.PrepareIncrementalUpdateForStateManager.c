/*
 * XREFs of ?PrepareIncrementalUpdateForStateManager@CEndpointResourceStateManager@@QEAAJPEAVCFlipPresentUpdate@@_K@Z
 * Callers:
 *     ?CreatePresentUpdateForProducer@CFlipManager@@QEAAJ_N_K0PEAVCFlipPropertySet@@PEAPEAVCFlipPresentUpdate@@PEAPEAUFlipManagerTokenIFlipInfo@@@Z
 * Callees:
 *     ??$FindProperty@UFlipContentBufferFormatInfo@@@CFlipPropertySetBase@@QEAAXPEAPEAUFlipContentBufferFormatInfo@@@Z
 *     ??1CResourceStateUpdateSerializer@@QEAA@XZ
 *     ?AddRef@CFlipPropertySetBase@@QEAAKXZ
 *     ?AddRef@CFlipResource@@QEAAKXZ
 *     ?AddUsageReference@CPoolBufferResource@@QEAAXXZ
 *     ?Allocate@CResourceStateUpdateSerializer@@QEAAJK@Z
 *     ?Create@CBufferRealization@@SAJAEBUCSM_REALIZATION_INFO@@_NPEAPEAV1@@Z
 *     ?Create@CCompositionSwapchainBuffer@@SAJ_N_K_KPEAPEAV1@@Z
 *     ?GetSerializedUpdate@CResourceStateUpdateSerializer@@QEAAXPEAVCFlipPresentUpdate@@@Z
 *     ?IncreaseAddedBufferSize@CResourceStateUpdateSerializer@@QEAAJII@Z
 *     ?IncreaseAddedContentSize@CResourceStateUpdateSerializer@@QEAAJII@Z
 *     ?IncreaseUpdatedContentSize@CResourceStateUpdateSerializer@@QEAAJII@Z
 *     ?RebindCompositionSurfaceBuffer@CContentResourceState@@QEAAJPEAVCCompositionSwapchainBuffer@@@Z
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 */

__int64 __fastcall CEndpointResourceStateManager::PrepareIncrementalUpdateForStateManager(
        CEndpointResourceStateManager *this,
        struct CFlipPresentUpdate *a2,
        __int64 a3)
{
  CEndpointResourceStateManager *v3; // rdi
  __int64 v5; // r11
  signed int v6; // ebx
  int v7; // esi
  unsigned __int8 v8; // r15
  __int64 v9; // rax
  char v10; // r14
  __int64 v11; // rcx
  _BYTE *v12; // r9
  signed int v13; // eax
  unsigned int v14; // ecx
  unsigned int v15; // eax
  char *v16; // rax
  char *v17; // rsi
  _BYTE *v18; // r14
  __int64 v19; // rax
  int v20; // eax
  _QWORD *v21; // r9
  char v22; // r10
  _QWORD *v23; // rdi
  _QWORD *v24; // rdi
  __int64 Win32kImportTable; // rax
  __int64 v26; // r8
  int v27; // eax
  CEndpointResourceStateManager *v28; // r15
  struct CCompositionSwapchainBuffer *v29; // rdi
  __int64 v30; // rcx
  __int64 v31; // rax
  _QWORD *v32; // r13
  char v33; // r14
  char v34; // bl
  __int64 v35; // rcx
  int v36; // eax
  struct CCompositionSwapchainBuffer *v37; // r14
  __int64 v38; // rax
  unsigned int v39; // r14d
  __int64 v40; // rax
  int v41; // eax
  CEndpointResourceStateManager **v42; // rdi
  _DWORD *v43; // r14
  _DWORD *v44; // r15
  CEndpointResourceStateManager *v45; // r13
  __int64 v46; // rsi
  char v47; // al
  _DWORD *v48; // rax
  __int64 v49; // rcx
  CFlipResource *v50; // rcx
  __int64 v51; // rax
  _DWORD *v52; // rdx
  char **v53; // rdi
  char *v54; // r12
  _DWORD *v55; // rbx
  _DWORD *v56; // r13
  char *v57; // r15
  __int64 v58; // rsi
  _DWORD *v59; // rax
  __int64 v60; // rcx
  CFlipResource *v61; // rcx
  __int64 v62; // r14
  _QWORD *v63; // r12
  __int64 v64; // rax
  CFlipResource *v65; // r15
  __int64 v66; // rax
  __int64 v67; // rcx
  __int64 v68; // rax
  CFlipPropertySetBase *v69; // rcx
  __int64 v70; // rax
  __int64 v71; // rax
  _DWORD *v72; // rdx
  __int64 v73; // rcx
  __int64 v74; // rax
  char v75; // cl
  __int64 v76; // rax
  char v77; // cl
  struct CCompositionSwapchainBuffer *v79; // [rsp+20h] [rbp-89h] BYREF
  unsigned int v80; // [rsp+28h] [rbp-81h]
  _BYTE *v81; // [rsp+30h] [rbp-79h]
  char *v82; // [rsp+38h] [rbp-71h]
  void *v83; // [rsp+40h] [rbp-69h] BYREF
  int v84; // [rsp+48h] [rbp-61h]
  __int128 v85; // [rsp+50h] [rbp-59h]
  __int128 v86; // [rsp+60h] [rbp-49h]
  _DWORD *v87; // [rsp+70h] [rbp-39h]
  __int64 v88; // [rsp+78h] [rbp-31h]
  __int64 v89; // [rsp+80h] [rbp-29h]
  int v90; // [rsp+88h] [rbp-21h]
  CContentResourceState *v91; // [rsp+90h] [rbp-19h]
  _DWORD v92[2]; // [rsp+98h] [rbp-11h] BYREF
  __int64 v93; // [rsp+A0h] [rbp-9h]
  __int64 v94; // [rsp+A8h] [rbp-1h]
  __int64 v95; // [rsp+B0h] [rbp+7h]
  int v96; // [rsp+B8h] [rbp+Fh]
  int v97; // [rsp+BCh] [rbp+13h]
  int v98; // [rsp+110h] [rbp+67h]
  char *v101; // [rsp+128h] [rbp+7Fh] BYREF

  v3 = *(CEndpointResourceStateManager **)this;
  v83 = 0LL;
  v84 = 0;
  v85 = 0LL;
  v86 = 0LL;
  v5 = 32LL;
  v87 = 0LL;
  v6 = 0;
  v88 = 0LL;
  v7 = 0;
  v89 = 0LL;
  v90 = 0;
  v8 = 1;
  do
  {
    if ( v3 == this )
    {
      break;
    }
    v9 = (__int64)v3 + 16;
    v10 = 0;
    if ( !v3 )
    {
      v9 = 24LL;
    }
    v11 = *(_QWORD *)(*(_QWORD *)v9 + 32LL);
    if ( v11 )
    {
      v101 = 0LL;
      CFlipPropertySetBase::FindProperty<FlipContentBufferFormatInfo>(v11, &v101);
      v5 = 32LL;
      if ( v101 )
      {
        v10 = v101[4];
      }
    }
    v12 = (char *)v3 + 24;
    v8 &= -(v10 != 0);
    if ( !v3 )
    {
      v12 = (_BYTE *)v5;
    }
    if ( (*v12 & 1) != 0 )
    {
      v13 = CResourceStateUpdateSerializer::IncreaseAddedBufferSize((CResourceStateUpdateSerializer *)&v83, 0x10u, 0);
      v7 = HIDWORD(v88);
      v6 = v13;
    }
    if ( v6 >= 0 && (*v12 & 2) != 0 )
    {
      v14 = v7;
      v15 = v7 + 16;
      v7 = -1;
      if ( v15 >= v14 )
      {
        v7 = v15;
      }
      v6 = v15 < v14 ? 0xC0000095 : 0;
      HIDWORD(v88) = v7;
    }
    v3 = *(CEndpointResourceStateManager **)v3;
  }
  while ( v6 >= 0 );
  LOBYTE(v101) = v8;
  v16 = (char *)this + 16;
  v17 = (char *)*((_QWORD *)this + 2);
  v82 = (char *)this + 16;
  if ( v6 >= 0 )
  {
    while ( v17 != v16 )
    {
      v18 = v17 + 24;
      v91 = (CContentResourceState *)((unsigned __int64)(v17 - 8) & -(__int64)(v17 != 0LL));
      if ( !v17 )
      {
        v18 = (_BYTE *)v5;
      }
      v81 = v18;
      if ( (*v18 & 1) != 0 )
      {
        v6 = CResourceStateUpdateSerializer::IncreaseAddedContentSize((CResourceStateUpdateSerializer *)&v83, 0x10u, 0);
      }
      if ( v6 >= 0 )
      {
        v19 = (__int64)(v17 + 56);
        if ( !v17 )
        {
          v19 = 64LL;
        }
        if ( (*(_BYTE *)v19 & 1) == 0 )
        {
          goto LABEL_62;
        }
        v20 = CResourceStateUpdateSerializer::IncreaseUpdatedContentSize(
                (CResourceStateUpdateSerializer *)&v83,
                0x28u,
                0);
        v23 = v17 + 16;
        v6 = v20;
        if ( !v17 )
        {
          v23 = v21;
        }
        if ( v20 >= 0 )
        {
          v24 = (_QWORD *)*v23;
          if ( !v24[6] || !v22 && v24[7] )
          {
            goto LABEL_62;
          }
          Win32kImportTable = DxgkGetWin32kImportTable();
          (*(void (__fastcall **)(_QWORD *))(Win32kImportTable + 280))(v24);
          v26 = v24[5];
          v79 = 0LL;
          v27 = CCompositionSwapchainBuffer::Create(v8, a3, v26, &v79);
          v28 = *(CEndpointResourceStateManager **)this;
          v6 = v27;
          v29 = v79;
          v80 = 0;
          if ( v27 >= 0 )
          {
            while ( v28 != this )
            {
              v30 = (__int64)v28 + 16;
              if ( !v28 )
              {
                v30 = 24LL;
              }
              v31 = (__int64)v28 + 24;
              if ( !v28 )
              {
                v31 = 32LL;
              }
              if ( (*(_BYTE *)v31 & 2) == 0 )
              {
                v32 = *(_QWORD **)v30;
                v33 = 0;
                v34 = 0;
                v35 = *(_QWORD *)(*(_QWORD *)v30 + 32LL);
                if ( v35 )
                {
                  v79 = 0LL;
                  CFlipPropertySetBase::FindProperty<FlipContentBufferFormatInfo>(v35, &v79);
                  if ( v79 )
                  {
                    if ( *(_DWORD *)v79 == 103 || *(_DWORD *)v79 == 104 || (unsigned int)(*(_DWORD *)v79 - 106) <= 1 )
                    {
                      v33 = 1;
                    }
                    v34 = *((_BYTE *)v79 + 5);
                  }
                }
                v79 = 0LL;
                v96 = 0;
                v92[0] = v33 != 0 ? 4 : 2;
                v92[1] = v80;
                v93 = v32[7];
                v94 = v32[9];
                v95 = v32[11];
                v97 = v34 & 1;
                v36 = CBufferRealization::Create((const struct CSM_REALIZATION_INFO *)v92, 1, &v79);
                v37 = v79;
                v6 = v36;
                if ( v36 >= 0 )
                {
                  v6 = (*(__int64 (__fastcall **)(struct CCompositionSwapchainBuffer *, struct CCompositionSwapchainBuffer *))(*(_QWORD *)v29 + 224LL))(
                         v29,
                         v79);
                  if ( v6 >= 0 )
                  {
                    v37 = 0LL;
                  }
                }
                if ( v37 )
                {
                  (**(void (__fastcall ***)(struct CCompositionSwapchainBuffer *, __int64))v37)(v37, 1LL);
                }
                v38 = DxgkGetWin32kImportTable();
                v39 = v80;
                (*(void (__fastcall **)(_QWORD *, _QWORD))(v38 + 288))(v32, v80);
                v80 = v39 + 1;
              }
              v28 = *(CEndpointResourceStateManager **)v28;
              if ( v6 < 0 )
              {
                goto LABEL_58;
              }
            }
            v6 = CContentResourceState::RebindCompositionSurfaceBuffer((CContentResource **)v91, v29);
            if ( v6 >= 0 )
            {
              v29 = 0LL;
            }
LABEL_58:
            v18 = v81;
          }
          if ( v29 )
          {
            (**(void (__fastcall ***)(struct CCompositionSwapchainBuffer *, __int64))v29)(v29, 1LL);
          }
          v40 = DxgkGetWin32kImportTable();
          (*(void (**)(void))(v40 + 296))();
          if ( v6 >= 0 )
          {
LABEL_62:
            if ( (*v18 & 2) != 0 )
            {
              v41 = -1;
              if ( (unsigned int)(HIDWORD(v89) + 16) >= HIDWORD(v89) )
              {
                v41 = HIDWORD(v89) + 16;
              }
              v6 = (unsigned int)(HIDWORD(v89) + 16) < HIDWORD(v89) ? 0xC0000095 : 0;
              HIDWORD(v89) = v41;
            }
          }
        }
      }
      v17 = *(char **)v17;
      v16 = (char *)this + 16;
      v8 = (unsigned __int8)v101;
      v5 = 32LL;
      if ( v6 < 0 )
      {
        goto LABEL_118;
      }
    }
    v98 = CResourceStateUpdateSerializer::Allocate((CResourceStateUpdateSerializer *)&v83, 0x62754346u);
    v6 = v98;
    if ( v98 >= 0 )
    {
      v42 = *(CEndpointResourceStateManager ***)this;
      if ( *(CEndpointResourceStateManager **)this != this )
      {
        v43 = (_DWORD *)*((_QWORD *)&v85 + 1);
        v44 = (_DWORD *)v85;
        do
        {
          v45 = *v42;
          v46 = (__int64)(v42 + 3);
          if ( !v42 )
          {
            v46 = 32LL;
          }
          v47 = *(_BYTE *)v46;
          if ( (*(_BYTE *)v46 & 1) != 0 )
          {
            v48 = v44;
            *v44 = 2;
            v44 += 4;
            v49 = (__int64)(v42 + 2);
            if ( !v42 )
            {
              v49 = 24LL;
            }
            v50 = *(CFlipResource **)v49;
            *((_QWORD *)v48 + 1) = v50;
            CFlipResource::AddRef(v50);
            *(_BYTE *)v46 |= 4u;
            v47 = *(_BYTE *)v46;
          }
          if ( (v47 & 2) != 0 )
          {
            *v43 = 0;
            v51 = (__int64)(v42 + 2);
            v52 = v43;
            v43 += 4;
            if ( !v42 )
            {
              v51 = 24LL;
            }
            *((_QWORD *)v52 + 1) = *(_QWORD *)(*(_QWORD *)v51 + 40LL);
            *(_BYTE *)v46 |= 8u;
          }
          v42 = (CEndpointResourceStateManager **)v45;
        }
        while ( v45 != this );
        v6 = v98;
        *((_QWORD *)&v85 + 1) = v43;
        *(_QWORD *)&v85 = v44;
      }
      v53 = (char **)*((_QWORD *)this + 2);
      v54 = v82;
      if ( v53 != (char **)v82 )
      {
        v55 = (_DWORD *)*((_QWORD *)&v86 + 1);
        v56 = (_DWORD *)v86;
        do
        {
          v57 = *v53;
          v58 = (__int64)(v53 + 3);
          v101 = *v53;
          if ( !v53 )
          {
            v58 = 32LL;
          }
          if ( (*(_BYTE *)v58 & 1) != 0 )
          {
            v59 = v56;
            *v56 = 3;
            v60 = (__int64)(v53 + 2);
            v56 += 4;
            if ( !v53 )
            {
              v60 = 24LL;
            }
            v61 = *(CFlipResource **)v60;
            *((_QWORD *)v59 + 1) = v61;
            CFlipResource::AddRef(v61);
            *(_BYTE *)v58 |= 4u;
          }
          v62 = (__int64)(v53 + 7);
          if ( !v53 )
          {
            v62 = 64LL;
          }
          if ( (*(_BYTE *)v62 & 1) != 0 )
          {
            v63 = v87;
            *v87 = 4;
            v87 = v63 + 5;
            v64 = (__int64)(v53 + 5);
            if ( !v53 )
            {
              v64 = 48LL;
            }
            v65 = *(CFlipResource **)v64;
            v66 = (__int64)(v53 + 2);
            if ( !v53 )
            {
              v66 = 24LL;
            }
            v67 = *(_QWORD *)(*(_QWORD *)v66 + 40LL);
            v68 = (__int64)(v53 + 4);
            v63[1] = v67;
            if ( !v53 )
            {
              v68 = 40LL;
            }
            v69 = *(CFlipPropertySetBase **)v68;
            v63[3] = *(_QWORD *)v68;
            if ( v69 )
            {
              CFlipPropertySetBase::AddRef(v69);
            }
            v63[2] = v65;
            if ( v65 )
            {
              CFlipResource::AddRef(v65);
              CPoolBufferResource::AddUsageReference(v65);
            }
            v57 = v101;
            v70 = (__int64)(v53 + 6);
            if ( !v53 )
            {
              v70 = 56LL;
            }
            v63[4] = *(_QWORD *)v70;
            *(_BYTE *)v62 |= 2u;
            v54 = v82;
          }
          if ( (*(_BYTE *)v58 & 2) != 0 )
          {
            *v55 = 1;
            v71 = (__int64)(v53 + 2);
            v72 = v55;
            v55 += 4;
            if ( !v53 )
            {
              v71 = 24LL;
            }
            v73 = *(_QWORD *)(*(_QWORD *)v71 + 40LL);
            v74 = (__int64)(v53 + 3);
            *((_QWORD *)v72 + 1) = v73;
            if ( !v53 )
            {
              v74 = 32LL;
            }
            v75 = *(_BYTE *)v74;
            v76 = (__int64)(v53 + 3);
            v77 = v75 | 8;
            if ( !v53 )
            {
              v76 = 32LL;
            }
            *(_BYTE *)v76 = v77;
          }
          v53 = (char **)v57;
        }
        while ( v57 != v54 );
        *((_QWORD *)&v86 + 1) = v55;
        v6 = v98;
        *(_QWORD *)&v86 = v56;
      }
      CResourceStateUpdateSerializer::GetSerializedUpdate((CResourceStateUpdateSerializer *)&v83, a2);
    }
  }
LABEL_118:
  CResourceStateUpdateSerializer::~CResourceStateUpdateSerializer(&v83);
  return (unsigned int)v6;
}
