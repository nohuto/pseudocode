/*
 * XREFs of ?PrepareIncrementalUpdateForUser@CEndpointResourceStateManager@@QEAAJPEAVCFlipPresentUpdate@@@Z
 * Callers:
 *     ?ConsumerBeginProcessPresent@CFlipManager@@QEAAJPEAI0@Z
 * Callees:
 *     ?Allocate@CResourceStateUpdateSerializer@@QEAAJK@Z
 *     ?CommitPendingUpdates@CEndpointResourceStateManager@@QEAAXXZ
 *     ?GetSerializedUpdate@CResourceStateUpdateSerializer@@QEAAXPEAVCFlipPresentUpdate@@@Z
 *     ?IncreaseAddedContentSize@CResourceStateUpdateSerializer@@QEAAJII@Z
 *     ?Release@CFlipResource@@QEAAKXZ
 *     memmove
 */

__int64 __fastcall CEndpointResourceStateManager::PrepareIncrementalUpdateForUser(
        CEndpointResourceStateManager **this,
        struct CFlipPresentUpdate *a2)
{
  CEndpointResourceStateManager *v2; // rdx
  signed int v3; // esi
  int v4; // r8d
  int v5; // r11d
  unsigned int v6; // r9d
  CEndpointResourceStateManager **v7; // rbx
  __int64 v8; // rax
  char v9; // di
  CEndpointResourceStateManager *v10; // r14
  unsigned int v11; // r10d
  CEndpointResourceStateManager *v12; // r9
  __int64 v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // rax
  int v16; // edx
  unsigned int v17; // ecx
  unsigned int v18; // eax
  __int64 v20; // rax
  int v21; // ebx
  __int64 v22; // rcx
  unsigned int v23; // ecx
  unsigned int v24; // eax
  __int64 v25; // rax
  _DWORD *v26; // r15
  unsigned int v27; // r12d
  char *i; // r13
  __int64 v29; // rbx
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rax
  char v34; // cl
  __int64 v35; // rax
  char v36; // cl
  __int64 v37; // rax
  CEndpointResourceStateManager ***v38; // rdi
  _DWORD *v39; // rcx
  CEndpointResourceStateManager *v40; // rbx
  CEndpointResourceStateManager *v41; // rdi
  _DWORD *v42; // rsi
  _DWORD *v43; // r12
  CEndpointResourceStateManager *v44; // r8
  __int64 v45; // r14
  char v46; // al
  _DWORD *v47; // rsi
  __int64 v48; // r15
  __int64 v49; // rax
  __int64 v50; // rax
  __int64 v51; // r14
  int v52; // eax
  _DWORD *v53; // rdx
  __int64 v54; // rax
  __int64 v55; // rcx
  __int64 v56; // rax
  __int64 v57; // rcx
  __int64 v58; // r15
  int v59; // eax
  _DWORD *v60; // rdx
  __int64 v61; // r12
  __int64 v62; // rax
  _DWORD *v63; // r13
  unsigned int v64; // esi
  char *v65; // r14
  __int64 v66; // rbx
  __int64 v67; // rcx
  _DWORD *v68; // r13
  unsigned int v69; // r12d
  char *v70; // r15
  __int64 v71; // rbx
  __int64 v72; // rcx
  unsigned int v73; // eax
  bool v74; // cf
  __int64 v75; // rax
  int v76; // r8d
  __int64 v77; // rcx
  signed int v78; // eax
  unsigned int v79; // eax
  bool v80; // cf
  __int64 v81; // rax
  _DWORD *v82; // rdx
  __int64 v83; // rcx
  __int64 v84; // r14
  int v85; // eax
  _DWORD *v86; // rdx
  __int64 v87; // rsi
  __int64 v88; // rax
  _DWORD *v89; // rdx
  __int64 v90; // rax
  __int64 v91; // rcx
  __int64 v92; // rax
  char v93; // cl
  __int64 v94; // rax
  char v95; // cl
  _DWORD *v96; // [rsp+20h] [rbp-69h]
  __int64 v97; // [rsp+28h] [rbp-61h]
  __int64 v98; // [rsp+28h] [rbp-61h]
  CEndpointResourceStateManager *v99; // [rsp+30h] [rbp-59h]
  PVOID P; // [rsp+40h] [rbp-49h] BYREF
  int v101; // [rsp+48h] [rbp-41h]
  __int128 v102; // [rsp+50h] [rbp-39h]
  __int128 v103; // [rsp+60h] [rbp-29h]
  _DWORD *v104; // [rsp+70h] [rbp-19h]
  __int64 v105; // [rsp+78h] [rbp-11h]
  __int64 v106; // [rsp+80h] [rbp-9h]
  int v107; // [rsp+88h] [rbp-1h]
  CEndpointResourceStateManager **v108; // [rsp+90h] [rbp+7h]
  CEndpointResourceStateManager **v109; // [rsp+98h] [rbp+Fh]
  int v112; // [rsp+100h] [rbp+77h]
  _DWORD *v113; // [rsp+108h] [rbp+7Fh]

  v2 = *this;
  v3 = 0;
  v4 = 0;
  P = 0LL;
  v5 = 0;
  v101 = 0;
  v104 = 0LL;
  v102 = 0LL;
  v6 = 0;
  v103 = 0LL;
  v105 = 0LL;
  v106 = 0LL;
  v7 = this;
  v107 = 0;
  do
  {
    if ( v2 == (CEndpointResourceStateManager *)v7 )
    {
      break;
    }
    v8 = (__int64)v2 + 24;
    if ( !v2 )
    {
      v8 = 32LL;
    }
    v9 = *(_BYTE *)v8;
    if ( (*(_BYTE *)v8 & 1) != 0 )
    {
      v20 = (__int64)v2 + 16;
      if ( !v2 )
      {
        v20 = 24LL;
      }
      v21 = 0;
      v22 = *(_QWORD *)(*(_QWORD *)v20 + 32LL);
      if ( v22 && (v21 = *(_DWORD *)(v22 + 32), (unsigned int)(v21 + 24) < 0x18) )
      {
        v3 = -1073741675;
      }
      else
      {
        v23 = v4;
        v24 = v21 + v4 + 24;
        v4 = -1;
        if ( v24 >= v23 )
        {
          v4 = v24;
        }
        v3 = v24 < v23 ? 0xC0000095 : 0;
        LODWORD(v105) = v4;
      }
      v7 = this;
    }
    if ( v3 >= 0 && (v9 & 2) != 0 )
    {
      v73 = v6 + 16;
      v74 = v6 + 16 < v6;
      v6 = -1;
      if ( !v74 )
      {
        v6 = v73;
      }
      v3 = v74 ? 0xC0000095 : 0;
      HIDWORD(v105) = v6;
    }
    v2 = *(CEndpointResourceStateManager **)v2;
  }
  while ( v3 >= 0 );
  v10 = (CEndpointResourceStateManager *)(v7 + 2);
  v11 = 0;
  v12 = v7[2];
  v109 = v7 + 2;
  if ( v3 >= 0 )
  {
    while ( v12 != v10 )
    {
      v13 = (__int64)v12 + 24;
      if ( !v12 )
      {
        v13 = 32LL;
      }
      if ( (*(_BYTE *)v13 & 1) != 0 )
      {
        v75 = (__int64)v12 + 16;
        if ( !v12 )
        {
          v75 = 24LL;
        }
        v76 = 0;
        v77 = *(_QWORD *)(*(_QWORD *)v75 + 32LL);
        if ( v77 )
        {
          v76 = *(_DWORD *)(v77 + 32);
        }
        v78 = CResourceStateUpdateSerializer::IncreaseAddedContentSize((CResourceStateUpdateSerializer *)&P, 0x18u, v76);
        v5 = v107;
        v11 = HIDWORD(v106);
        v3 = v78;
      }
      if ( v3 >= 0 )
      {
        v14 = (__int64)v12 + 56;
        if ( !v12 )
        {
          v14 = 64LL;
        }
        if ( (*(_BYTE *)v14 & 1) == 0 )
        {
          goto LABEL_26;
        }
        v15 = (__int64)v12 + 32;
        if ( !v12 )
        {
          v15 = 40LL;
        }
        v16 = 0;
        if ( *(_QWORD *)v15 && (v16 = *(_DWORD *)(*(_QWORD *)v15 + 32LL), (unsigned int)(v16 + 32) < 0x20) )
        {
          v3 = -1073741675;
        }
        else
        {
          v17 = v5;
          v18 = v16 + v5 + 32;
          v5 = -1;
          if ( v18 >= v17 )
          {
            v5 = v18;
          }
          v3 = v18 < v17 ? 0xC0000095 : 0;
          v107 = v5;
        }
        if ( v3 >= 0 )
        {
LABEL_26:
          if ( (*(_BYTE *)v13 & 2) != 0 )
          {
            v79 = v11 + 16;
            v80 = v11 + 16 < v11;
            v11 = -1;
            if ( !v80 )
            {
              v11 = v79;
            }
            v3 = v80 ? 0xC0000095 : 0;
            HIDWORD(v106) = v11;
          }
        }
      }
      v12 = *(CEndpointResourceStateManager **)v12;
      if ( v3 < 0 )
      {
        goto LABEL_30;
      }
    }
    v112 = CResourceStateUpdateSerializer::Allocate((CResourceStateUpdateSerializer *)&P, 0x75754346u);
    v3 = v112;
    if ( v112 >= 0 )
    {
      v40 = (CEndpointResourceStateManager *)this;
      v41 = *this;
      if ( *this != (CEndpointResourceStateManager *)this )
      {
        v42 = (_DWORD *)*((_QWORD *)&v102 + 1);
        v43 = (_DWORD *)v102;
        do
        {
          v44 = *(CEndpointResourceStateManager **)v41;
          v45 = (__int64)v41 + 24;
          v99 = *(CEndpointResourceStateManager **)v41;
          if ( !v41 )
          {
            v45 = 32LL;
          }
          v97 = v45;
          v46 = *(_BYTE *)v45;
          if ( (*(_BYTE *)v45 & 1) != 0 )
          {
            v57 = (__int64)v41 + 16;
            if ( !v41 )
            {
              v57 = 24LL;
            }
            v58 = *(_QWORD *)(*(_QWORD *)v57 + 32LL);
            v59 = 0;
            if ( v58 )
            {
              v59 = *(_DWORD *)(v58 + 32);
            }
            *v43 = 2;
            v60 = v43;
            v61 = (unsigned int)(v59 + 24);
            v62 = *(_QWORD *)v57;
            v43 = (_DWORD *)((char *)v60 + v61);
            *(_QWORD *)&v102 = v43;
            *((_QWORD *)v60 + 1) = *(_QWORD *)(v62 + 40);
            if ( v58 )
            {
              v63 = v60 + 6;
              v60[4] = *(_DWORD *)(v58 + 32);
              if ( *(_DWORD *)(v58 + 12) )
              {
                v64 = 0;
                v65 = *(char **)(v58 + 24);
                do
                {
                  v66 = 32LL * v64;
                  *(_OWORD *)v63 = *(_OWORD *)(v66 + *(_QWORD *)(v58 + 16));
                  v63[4] = *(_DWORD *)(v66 + *(_QWORD *)(v58 + 16) + 16);
                  memmove(v63 + 5, v65, *(unsigned int *)(*(_QWORD *)(v58 + 16) + v66 + 16));
                  ++v64;
                  v67 = *(unsigned int *)(*(_QWORD *)(v58 + 16) + v66 + 16);
                  v63 = (_DWORD *)((char *)v63 + v67 + 20);
                  v65 += v67;
                }
                while ( v64 < *(_DWORD *)(v58 + 12) );
                v45 = v97;
                v42 = (_DWORD *)*((_QWORD *)&v102 + 1);
                v44 = v99;
                v40 = (CEndpointResourceStateManager *)this;
              }
            }
            else
            {
              v60[4] = 0;
            }
            *(_BYTE *)v45 |= 4u;
            v46 = *(_BYTE *)v45;
          }
          if ( (v46 & 2) != 0 )
          {
            *v42 = 0;
            v81 = (__int64)v41 + 16;
            v82 = v42;
            v42 += 4;
            *((_QWORD *)&v102 + 1) = v42;
            if ( !v41 )
            {
              v81 = 24LL;
            }
            *((_QWORD *)v82 + 1) = *(_QWORD *)(*(_QWORD *)v81 + 40LL);
            *(_BYTE *)v45 |= 8u;
          }
          v41 = v44;
        }
        while ( v44 != v40 );
        v3 = v112;
        v10 = (CEndpointResourceStateManager *)((char *)v40 + 16);
      }
      v38 = *(CEndpointResourceStateManager ****)v10;
      if ( *(CEndpointResourceStateManager **)v10 != v10 )
      {
        v39 = v104;
        v47 = (_DWORD *)v103;
        v113 = v104;
        v96 = (_DWORD *)*((_QWORD *)&v103 + 1);
        do
        {
          v48 = (__int64)(v38 + 3);
          v108 = *v38;
          if ( !v38 )
          {
            v48 = 32LL;
          }
          v98 = v48;
          if ( (*(_BYTE *)v48 & 1) != 0 )
          {
            v83 = (__int64)(v38 + 2);
            if ( !v38 )
            {
              v83 = 24LL;
            }
            v84 = *(_QWORD *)(*(_QWORD *)v83 + 32LL);
            v85 = 0;
            if ( v84 )
            {
              v85 = *(_DWORD *)(v84 + 32);
            }
            *v47 = 3;
            v86 = v47;
            v87 = (unsigned int)(v85 + 24);
            v88 = *(_QWORD *)v83;
            v47 = (_DWORD *)((char *)v86 + v87);
            *(_QWORD *)&v103 = v47;
            *((_QWORD *)v86 + 1) = *(_QWORD *)(v88 + 40);
            if ( v84 )
            {
              v68 = v86 + 6;
              v69 = 0;
              v86[4] = *(_DWORD *)(v84 + 32);
              if ( *(_DWORD *)(v84 + 12) )
              {
                v70 = *(char **)(v84 + 24);
                do
                {
                  v71 = 32LL * v69;
                  *(_OWORD *)v68 = *(_OWORD *)(v71 + *(_QWORD *)(v84 + 16));
                  v68[4] = *(_DWORD *)(v71 + *(_QWORD *)(v84 + 16) + 16);
                  memmove(v68 + 5, v70, *(unsigned int *)(*(_QWORD *)(v84 + 16) + v71 + 16));
                  ++v69;
                  v72 = *(unsigned int *)(*(_QWORD *)(v84 + 16) + v71 + 16);
                  v68 = (_DWORD *)((char *)v68 + v72 + 20);
                  v70 += v72;
                }
                while ( v69 < *(_DWORD *)(v84 + 12) );
                v48 = v98;
              }
            }
            else
            {
              v86[4] = 0;
            }
            *(_BYTE *)v48 |= 4u;
            v39 = v113;
          }
          v49 = (__int64)(v38 + 7);
          if ( !v38 )
          {
            v49 = 64LL;
          }
          if ( (*(_BYTE *)v49 & 1) != 0 )
          {
            v50 = (__int64)(v38 + 4);
            if ( !v38 )
            {
              v50 = 40LL;
            }
            v51 = *(_QWORD *)v50;
            v52 = 0;
            if ( v51 )
            {
              v52 = *(_DWORD *)(v51 + 32);
            }
            *v39 = 4;
            v53 = v39;
            v113 = (_DWORD *)((char *)v39 + (unsigned int)(v52 + 32));
            v104 = v113;
            v54 = (__int64)(v38 + 2);
            if ( !v38 )
            {
              v54 = 24LL;
            }
            v55 = *(_QWORD *)(*(_QWORD *)v54 + 40LL);
            v56 = (__int64)(v38 + 5);
            if ( !v38 )
            {
              v56 = 48LL;
            }
            *((_QWORD *)v53 + 1) = v55;
            v25 = *(_QWORD *)v56;
            if ( v25 )
            {
              v25 = *(_QWORD *)(v25 + 40);
            }
            *((_QWORD *)v53 + 2) = v25;
            if ( v51 )
            {
              v26 = v53 + 8;
              v53[6] = *(_DWORD *)(v51 + 32);
              v27 = 0;
              for ( i = *(char **)(v51 + 24); v27 < *(_DWORD *)(v51 + 12); i += v30 )
              {
                v29 = 32LL * v27;
                *(_OWORD *)v26 = *(_OWORD *)(v29 + *(_QWORD *)(v51 + 16));
                v26[4] = *(_DWORD *)(v29 + *(_QWORD *)(v51 + 16) + 16);
                memmove(v26 + 5, i, *(unsigned int *)(*(_QWORD *)(v51 + 16) + v29 + 16));
                ++v27;
                v30 = *(unsigned int *)(*(_QWORD *)(v51 + 16) + v29 + 16);
                v26 = (_DWORD *)((char *)v26 + v30 + 20);
              }
            }
            else
            {
              v53[6] = 0;
            }
            v31 = (__int64)(v38 + 5);
            if ( !v38 )
            {
              v31 = 48LL;
            }
            if ( *(_QWORD *)v31 )
            {
              CFlipResource::Release(*(CFlipResource **)v31);
              v32 = (__int64)(v38 + 5);
              if ( !v38 )
              {
                v32 = 48LL;
              }
              *(_QWORD *)v32 = 0LL;
            }
            v33 = (__int64)(v38 + 7);
            if ( !v38 )
            {
              v33 = 64LL;
            }
            v34 = *(_BYTE *)v33;
            v35 = (__int64)(v38 + 7);
            v36 = v34 | 2;
            if ( !v38 )
            {
              v35 = 64LL;
            }
            *(_BYTE *)v35 = v36;
          }
          v37 = (__int64)(v38 + 3);
          if ( !v38 )
          {
            v37 = 32LL;
          }
          if ( (*(_BYTE *)v37 & 2) != 0 )
          {
            v89 = v96;
            v90 = (__int64)(v38 + 2);
            if ( !v38 )
            {
              v90 = 24LL;
            }
            *v96 = 1;
            v96 += 4;
            *((_QWORD *)&v103 + 1) = v89 + 4;
            v91 = *(_QWORD *)(*(_QWORD *)v90 + 40LL);
            v92 = (__int64)(v38 + 3);
            if ( !v38 )
            {
              v92 = 32LL;
            }
            *((_QWORD *)v89 + 1) = v91;
            v93 = *(_BYTE *)v92;
            v94 = (__int64)(v38 + 3);
            v95 = v93 | 8;
            if ( !v38 )
            {
              v94 = 32LL;
            }
            *(_BYTE *)v94 = v95;
          }
          v38 = (CEndpointResourceStateManager ***)v108;
          v39 = v113;
        }
        while ( v108 != v109 );
        v3 = v112;
        v40 = (CEndpointResourceStateManager *)this;
      }
      CResourceStateUpdateSerializer::GetSerializedUpdate((CResourceStateUpdateSerializer *)&P, a2);
      CEndpointResourceStateManager::CommitPendingUpdates(v40);
    }
  }
LABEL_30:
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return (unsigned int)v3;
}
