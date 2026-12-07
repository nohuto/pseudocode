/*
 * XREFs of ?PrepareCompTexOptimizedUpdateForStateManager@CEndpointResourceStateManager@@QEAAJPEAVCFlipPresentUpdate@@_K@Z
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
 *     Feature_DCompChromiumK2__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall CEndpointResourceStateManager::PrepareCompTexOptimizedUpdateForStateManager(
        CEndpointResourceStateManager *this,
        struct CFlipPresentUpdate *a2,
        unsigned __int64 a3)
{
  CEndpointResourceStateManager *v3; // r9
  signed int v4; // ebx
  int v6; // r8d
  __int64 v7; // r10
  signed int v8; // eax
  unsigned int v9; // ecx
  unsigned int v10; // eax
  char *v11; // r12
  char *v12; // rsi
  unsigned int v13; // r10d
  __int64 v14; // r14
  __int64 v15; // rax
  _QWORD *v16; // r9
  _QWORD *v17; // rax
  __int64 v18; // rdi
  __int64 Win32kImportTable; // rax
  __int64 v20; // rax
  _QWORD *v21; // r15
  __int64 v22; // rcx
  char v23; // r14
  __int64 v24; // r8
  int v25; // eax
  struct CCompositionSwapchainBuffer *v26; // rdi
  int v27; // eax
  struct CCompositionSwapchainBuffer *v28; // r14
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rcx
  int v33; // eax
  CEndpointResourceStateManager **v34; // rdi
  _DWORD *v35; // r14
  _DWORD *v36; // r15
  CEndpointResourceStateManager *v37; // r12
  __int64 v38; // rsi
  char v39; // al
  _DWORD *v40; // rax
  __int64 v41; // rcx
  CFlipResource *v42; // rcx
  __int64 v43; // rax
  _DWORD *v44; // rdx
  __int64 *v45; // rdi
  _DWORD *v46; // rbx
  _DWORD *v47; // r13
  char *v48; // r15
  __int64 v49; // rsi
  _DWORD *v50; // rax
  __int64 v51; // rcx
  CFlipResource *v52; // rcx
  __int64 v53; // r14
  _QWORD *v54; // r12
  __int64 v55; // rax
  CFlipResource *v56; // r15
  __int64 v57; // rax
  __int64 v58; // rcx
  __int64 v59; // rax
  CFlipPropertySetBase *v60; // rcx
  __int64 v61; // rax
  _DWORD *v62; // rdx
  __int64 v63; // rax
  __int64 v64; // rcx
  __int64 v65; // rax
  char v66; // cl
  __int64 v67; // rax
  char v68; // cl
  void *v70; // [rsp+20h] [rbp-69h] BYREF
  int v71; // [rsp+28h] [rbp-61h]
  __int128 v72; // [rsp+30h] [rbp-59h]
  __int128 v73; // [rsp+40h] [rbp-49h]
  _DWORD *v74; // [rsp+50h] [rbp-39h]
  __int64 v75; // [rsp+58h] [rbp-31h]
  __int64 v76; // [rsp+60h] [rbp-29h]
  int v77; // [rsp+68h] [rbp-21h]
  char *v78; // [rsp+70h] [rbp-19h]
  _DWORD v79[2]; // [rsp+78h] [rbp-11h] BYREF
  __int64 v80; // [rsp+80h] [rbp-9h]
  __int64 v81; // [rsp+88h] [rbp-1h]
  __int64 v82; // [rsp+90h] [rbp+7h]
  __int64 v83; // [rsp+98h] [rbp+Fh]
  struct CCompositionSwapchainBuffer *v84; // [rsp+F0h] [rbp+67h] BYREF
  struct CFlipPresentUpdate *v85; // [rsp+F8h] [rbp+6Fh]
  unsigned __int64 v86; // [rsp+100h] [rbp+77h]
  __int64 v87; // [rsp+108h] [rbp+7Fh]

  v86 = a3;
  v85 = a2;
  v3 = *(CEndpointResourceStateManager **)this;
  v4 = 0;
  v70 = 0LL;
  v71 = 0;
  v72 = 0LL;
  v73 = 0LL;
  v74 = 0LL;
  v6 = 0;
  v75 = 0LL;
  v76 = 0LL;
  v77 = 0;
  do
  {
    if ( v3 == this )
    {
      break;
    }
    v7 = (__int64)v3 + 24;
    if ( !v3 )
    {
      v7 = 32LL;
    }
    if ( (*(_BYTE *)v7 & 1) != 0 )
    {
      v8 = CResourceStateUpdateSerializer::IncreaseAddedBufferSize((CResourceStateUpdateSerializer *)&v70, 0x10u, 0);
      v6 = HIDWORD(v75);
      v4 = v8;
    }
    if ( v4 >= 0 && (*(_BYTE *)v7 & 2) != 0 )
    {
      v9 = v6;
      v10 = v6 + 16;
      v6 = -1;
      if ( v10 >= v9 )
      {
        v6 = v10;
      }
      v4 = v10 < v9 ? 0xC0000095 : 0;
      HIDWORD(v75) = v6;
    }
    v3 = *(CEndpointResourceStateManager **)v3;
  }
  while ( v4 >= 0 );
  v11 = (char *)this + 16;
  v12 = (char *)*((_QWORD *)this + 2);
  v78 = (char *)this + 16;
  if ( v4 >= 0 )
  {
    v13 = 40;
    do
    {
      if ( v12 == v11 )
      {
        LODWORD(v84) = CResourceStateUpdateSerializer::Allocate((CResourceStateUpdateSerializer *)&v70, 0x62754346u);
        v4 = (int)v84;
        if ( (int)v84 >= 0 )
        {
          v34 = *(CEndpointResourceStateManager ***)this;
          if ( *(CEndpointResourceStateManager **)this != this )
          {
            v35 = (_DWORD *)*((_QWORD *)&v72 + 1);
            v36 = (_DWORD *)v72;
            do
            {
              v37 = *v34;
              v38 = (__int64)(v34 + 3);
              if ( !v34 )
              {
                v38 = 32LL;
              }
              v39 = *(_BYTE *)v38;
              if ( (*(_BYTE *)v38 & 1) != 0 )
              {
                v40 = v36;
                *v36 = 2;
                v36 += 4;
                v41 = (__int64)(v34 + 2);
                if ( !v34 )
                {
                  v41 = 24LL;
                }
                v42 = *(CFlipResource **)v41;
                *((_QWORD *)v40 + 1) = v42;
                CFlipResource::AddRef(v42);
                *(_BYTE *)v38 |= 4u;
                v39 = *(_BYTE *)v38;
              }
              if ( (v39 & 2) != 0 )
              {
                *v35 = 0;
                v43 = (__int64)(v34 + 2);
                v44 = v35;
                v35 += 4;
                if ( !v34 )
                {
                  v43 = 24LL;
                }
                *((_QWORD *)v44 + 1) = *(_QWORD *)(*(_QWORD *)v43 + 40LL);
                *(_BYTE *)v38 |= 8u;
              }
              v34 = (CEndpointResourceStateManager **)v37;
            }
            while ( v37 != this );
            v4 = (int)v84;
            v11 = (char *)this + 16;
            *((_QWORD *)&v72 + 1) = v35;
            *(_QWORD *)&v72 = v36;
          }
          v45 = (__int64 *)*((_QWORD *)this + 2);
          if ( v45 != (__int64 *)v11 )
          {
            v46 = (_DWORD *)*((_QWORD *)&v73 + 1);
            v47 = (_DWORD *)v73;
            do
            {
              v48 = (char *)*v45;
              v49 = (__int64)(v45 + 3);
              v87 = *v45;
              if ( !v45 )
              {
                v49 = 32LL;
              }
              if ( (*(_BYTE *)v49 & 1) != 0 )
              {
                v50 = v47;
                *v47 = 3;
                v51 = (__int64)(v45 + 2);
                v47 += 4;
                if ( !v45 )
                {
                  v51 = 24LL;
                }
                v52 = *(CFlipResource **)v51;
                *((_QWORD *)v50 + 1) = v52;
                CFlipResource::AddRef(v52);
                *(_BYTE *)v49 |= 4u;
              }
              v53 = (__int64)(v45 + 7);
              if ( !v45 )
              {
                v53 = 64LL;
              }
              if ( (*(_BYTE *)v53 & 1) != 0 )
              {
                v54 = v74;
                *v74 = 4;
                v74 = v54 + 5;
                v55 = (__int64)(v45 + 5);
                if ( !v45 )
                {
                  v55 = 48LL;
                }
                v56 = *(CFlipResource **)v55;
                v57 = (__int64)(v45 + 2);
                if ( !v45 )
                {
                  v57 = 24LL;
                }
                v58 = *(_QWORD *)(*(_QWORD *)v57 + 40LL);
                v59 = (__int64)(v45 + 4);
                v54[1] = v58;
                if ( !v45 )
                {
                  v59 = 40LL;
                }
                v60 = *(CFlipPropertySetBase **)v59;
                v54[3] = *(_QWORD *)v59;
                if ( v60 )
                {
                  CFlipPropertySetBase::AddRef(v60);
                }
                v54[2] = v56;
                if ( v56 )
                {
                  CFlipResource::AddRef(v56);
                  CPoolBufferResource::AddUsageReference(v56);
                }
                v48 = (char *)v87;
                v61 = (__int64)(v45 + 6);
                if ( !v45 )
                {
                  v61 = 56LL;
                }
                v54[4] = *(_QWORD *)v61;
                *(_BYTE *)v53 |= 2u;
                v11 = v78;
              }
              if ( (*(_BYTE *)v49 & 2) != 0 )
              {
                *v46 = 1;
                v62 = v46;
                v63 = (__int64)(v45 + 2);
                v46 += 4;
                if ( !v45 )
                {
                  v63 = 24LL;
                }
                v64 = *(_QWORD *)(*(_QWORD *)v63 + 40LL);
                v65 = (__int64)(v45 + 3);
                if ( !v45 )
                {
                  v65 = 32LL;
                }
                *((_QWORD *)v62 + 1) = v64;
                v66 = *(_BYTE *)v65;
                v67 = (__int64)(v45 + 3);
                v68 = v66 | 8;
                if ( !v45 )
                {
                  v67 = 32LL;
                }
                *(_BYTE *)v67 = v68;
              }
              v45 = (__int64 *)v48;
            }
            while ( v48 != v11 );
            *((_QWORD *)&v73 + 1) = v46;
            v4 = (int)v84;
            *(_QWORD *)&v73 = v47;
          }
          CResourceStateUpdateSerializer::GetSerializedUpdate((CResourceStateUpdateSerializer *)&v70, v85);
        }
        break;
      }
      v14 = (__int64)(v12 + 24);
      if ( !v12 )
      {
        v14 = 32LL;
      }
      v87 = v14;
      if ( (*(_BYTE *)v14 & 1) != 0 )
      {
        v4 = CResourceStateUpdateSerializer::IncreaseAddedContentSize((CResourceStateUpdateSerializer *)&v70, 0x10u, 0);
      }
      if ( v4 < 0 )
      {
        goto LABEL_62;
      }
      v15 = (__int64)(v12 + 56);
      if ( !v12 )
      {
        v15 = 64LL;
      }
      if ( (*(_BYTE *)v15 & 1) == 0 )
      {
        goto LABEL_58;
      }
      v4 = CResourceStateUpdateSerializer::IncreaseUpdatedContentSize((CResourceStateUpdateSerializer *)&v70, v13, 0);
      v17 = v12 + 16;
      if ( !v12 )
      {
        v17 = v16;
      }
      if ( v4 < 0 )
      {
        goto LABEL_62;
      }
      v18 = *v17;
      if ( !*(_QWORD *)(*v17 + 48LL) )
      {
LABEL_58:
        if ( (*(_BYTE *)v14 & 2) != 0 )
        {
          v33 = -1;
          if ( (unsigned int)(HIDWORD(v76) + 16) >= HIDWORD(v76) )
          {
            v33 = HIDWORD(v76) + 16;
          }
          v4 = (unsigned int)(HIDWORD(v76) + 16) < HIDWORD(v76) ? 0xC0000095 : 0;
          HIDWORD(v76) = v33;
        }
        goto LABEL_62;
      }
      Win32kImportTable = DxgkGetWin32kImportTable();
      (*(void (__fastcall **)(__int64))(Win32kImportTable + 280))(v18);
      v20 = (__int64)(v12 + 40);
      if ( !v12 )
      {
        v20 = 48LL;
      }
      v21 = *(_QWORD **)v20;
      if ( !*(_QWORD *)v20
        || (v22 = v21[4]) == 0
        || (v84 = 0LL, CFlipPropertySetBase::FindProperty<FlipContentBufferFormatInfo>(v22, &v84), !v84)
        || *(_DWORD *)v84 == 10
        || *(_DWORD *)v84 == 24
        || *(_DWORD *)v84 == 28
        || *(_DWORD *)v84 == 87 )
      {
        v23 = 0;
      }
      else
      {
        if ( *(_DWORD *)v84 != 103 && (unsigned int)(*(_DWORD *)v84 - 106) >= 2 )
        {
          v4 = -1073741811;
          v84 = 0LL;
          goto LABEL_57;
        }
        v23 = 1;
      }
      v24 = *(_QWORD *)(v18 + 40);
      v84 = 0LL;
      v25 = CCompositionSwapchainBuffer::Create(0, v86, v24, &v84);
      v26 = v84;
      v4 = v25;
      if ( v25 >= 0 )
      {
        if ( !v21 )
        {
          goto LABEL_52;
        }
        if ( (unsigned int)Feature_DCompChromiumK2__private_IsEnabledDeviceUsageNoInline() )
        {
          *((_DWORD *)v26 + 16) = 3;
        }
        v84 = 0LL;
        v83 = 0LL;
        v79[1] = 0;
        v79[0] = v23 != 0 ? 4 : 2;
        v80 = v21[7];
        v81 = v21[9];
        v82 = v21[5];
        v27 = CBufferRealization::Create((const struct CSM_REALIZATION_INFO *)v79, 1, &v84);
        v28 = v84;
        v4 = v27;
        if ( v27 >= 0 )
        {
          v4 = (*(__int64 (__fastcall **)(struct CCompositionSwapchainBuffer *, struct CCompositionSwapchainBuffer *))(*(_QWORD *)v26 + 224LL))(
                 v26,
                 v84);
          if ( v4 >= 0 )
          {
            v28 = 0LL;
          }
        }
        if ( v28 )
        {
          (**(void (__fastcall ***)(struct CCompositionSwapchainBuffer *, __int64))v28)(v28, 1LL);
        }
        v29 = DxgkGetWin32kImportTable();
        (*(void (__fastcall **)(_QWORD *, _QWORD))(v29 + 288))(v21, 0LL);
        if ( v4 >= 0 )
        {
LABEL_52:
          v4 = CContentResourceState::RebindCompositionSurfaceBuffer(
                 (CContentResource **)((unsigned __int64)(v12 - 8) & -(__int64)(v12 != 0LL)),
                 v26);
          if ( v4 >= 0 )
          {
            v26 = 0LL;
          }
        }
      }
      if ( v26 )
      {
        (**(void (__fastcall ***)(struct CCompositionSwapchainBuffer *, __int64))v26)(v26, 1LL);
      }
      v14 = v87;
LABEL_57:
      v30 = DxgkGetWin32kImportTable();
      (*(void (__fastcall **)(__int64, __int64))(v30 + 296))(v32, v31);
      if ( v4 >= 0 )
      {
        goto LABEL_58;
      }
LABEL_62:
      v12 = *(char **)v12;
      v11 = (char *)this + 16;
      v13 = 40;
    }
    while ( v4 >= 0 );
  }
  CResourceStateUpdateSerializer::~CResourceStateUpdateSerializer(&v70);
  return (unsigned int)v4;
}
