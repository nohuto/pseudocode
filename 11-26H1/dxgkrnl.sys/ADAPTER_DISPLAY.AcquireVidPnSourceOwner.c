/*
 * XREFs of ?AcquireVidPnSourceOwner@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@PEBW4_D3DKMT_VIDPNSOURCEOWNER_TYPE@@PEBIIU_D3DKMT_VIDPNSOURCEOWNER_FLAGS@@@Z
 * Callers:
 *     ?SetVidPnSourceOwnerInternal@@YAJPEBU_D3DKMT_SETVIDPNSOURCEOWNER@@U_D3DKMT_VIDPNSOURCEOWNER_FLAGS@@PEBQEAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ?AcquireVidPnSourceOwnership@BLTQUEUE@@QEAAJPEAVDXGDEVICE@@@Z
 *     ?CheckSessionOwnership@DISPLAY_SOURCE@@QEAAEXZ
 *     ?GetCddInterface@ADAPTER_DISPLAY@@QEBAPEBU_CDDDXGK_INTERFACE@@I@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?HasContextWithHintType@DXGDEVICE@@QEAAEW4_D3DKMT_CLIENTHINT@@@Z
 *     ?IsCoreResourceExclusiveOwner@ADAPTER_RENDER@@QEBAEXZ
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsPartOfDesktop@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?MoveContextToPendingDestroyList@OUTPUTDUPL_MGR@@QEAAXIPEAVDXGDEVICE@@HHW4_DXGK_DIAG_OUTPUTDUPL_DESTROY_REASON@@@Z
 *     ?ReleaseSharedVidPnSourceOwner@ADAPTER_DISPLAY@@AEAAEPEAVDXGDEVICE@@I@Z
 *     ?UpdateGammaRamp@ADAPTER_DISPLAY@@QEAAJI@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall ADAPTER_DISPLAY::AcquireVidPnSourceOwner(
        ADAPTER_DISPLAY *this,
        struct DXGDEVICE *a2,
        const enum _D3DKMT_VIDPNSOURCEOWNER_TYPE *a3,
        const unsigned int *a4,
        unsigned int a5,
        struct _D3DKMT_VIDPNSOURCEOWNER_FLAGS a6)
{
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned int v12; // edi
  __int64 v13; // r12
  unsigned int v14; // edi
  struct DXGPROCESS *Current; // rbx
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rbx
  _BOOL8 v19; // rbp
  __int64 CurrentProcess; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rax
  unsigned int ProcessSessionId; // eax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  unsigned int v28; // eax
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // rbx
  __int64 v33; // rdx
  __int64 v34; // rax
  __int64 v35; // rcx
  __int64 v36; // r12
  __int64 v37; // r9
  __int64 v38; // rdi
  __int64 v39; // r10
  struct DXGDEVICE *v40; // r9
  __int64 v41; // r8
  __int64 v42; // r9
  __int64 v43; // r9
  __int64 v44; // rax
  const wchar_t *v45; // r9
  struct DXGDEVICE *v46; // rax
  __int64 v47; // r12
  struct _D3DKMT_VIDPNSOURCEOWNER_FLAGS::$E3CFEB816EDED244F3F6DA55B10CA063::$8A2F5ADB3529A3A021294BA5D3A2A057 v48; // ebx
  __int64 v49; // rdx
  __int64 v50; // rcx
  struct DXGDEVICE *v51; // r9
  enum _D3DKMT_VIDPNSOURCEOWNER_TYPE v52; // eax
  int v53; // r8d
  __int64 v54; // r9
  __int64 v55; // r9
  __int64 v56; // rcx
  __int64 v57; // r9
  __int64 v59; // r9
  __int64 v60; // rdx
  const struct _CDDDXGK_INTERFACE *CddInterface; // rax
  __int64 v62; // [rsp+28h] [rbp-80h]
  __int64 v63; // [rsp+30h] [rbp-78h]
  __int64 v64; // [rsp+30h] [rbp-78h]
  __int64 v65; // [rsp+30h] [rbp-78h]
  __int64 v66; // [rsp+30h] [rbp-78h]
  __int64 v67; // [rsp+30h] [rbp-78h]
  __int64 v68; // [rsp+38h] [rbp-70h]
  __int64 v69; // [rsp+38h] [rbp-70h]
  __int64 v70; // [rsp+38h] [rbp-70h]
  __int64 v71; // [rsp+38h] [rbp-70h]
  __int64 v72; // [rsp+38h] [rbp-70h]
  __int64 v73; // [rsp+38h] [rbp-70h]
  unsigned int v74; // [rsp+50h] [rbp-58h]
  __int64 v75; // [rsp+50h] [rbp-58h]
  int v76; // [rsp+B0h] [rbp+8h] BYREF

  v12 = 0;
  if ( !DXGADAPTER::IsCoreResourceExclusiveOwner(*((PERESOURCE **)this + 2)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2101;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"IsCoreResourceExclusiveOwner()",
      2101LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v13 = a5;
  if ( *((_DWORD *)this + 24) < a5 )
  {
    v14 = -1073741811;
    WdLogSingleEntry3(2LL, (__int64)a2, a5, -1073741811LL);
    WdLogGlobalForLineNumber = 2108;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Device 0x%I64x: Invalid Output (0x%I64x) specified, returning 0x%I64x",
      (__int64)a2,
      v13,
      -1073741811LL,
      0LL,
      0LL);
    return v14;
  }
  if ( !a3 || !a4 )
  {
    v14 = -1073741811;
    WdLogSingleEntry5(2LL, (__int64)a2, (__int64)a3, (__int64)a4, (__int64)a3, -1073741811LL);
    v45 = L"Device 0x%I64x: Invalid parameter (0x%I64x 0x%I64x 0x%I64x) specified, returning 0x%I64x";
    v69 = (__int64)a3;
    v64 = (__int64)a4;
    v62 = (__int64)a3;
    WdLogGlobalForLineNumber = 2125;
LABEL_96:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v45, (__int64)a2, v62, v64, v69, -1073741811LL);
    return v14;
  }
  v76 = 0;
  Current = DXGPROCESS::GetCurrent(v11, v10);
  if ( !Current )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2135;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pProcess", 2135LL, 0LL, 0LL, 0LL, 0LL);
  }
  v16 = (*(__int64 (__fastcall **)(int *, _QWORD, _QWORD))(*((_QWORD *)Current + 11) + 240LL))(&v76, 0LL, 0LL);
  if ( !v76 )
  {
    v14 = -1073741790;
    WdLogSingleEntry2(3LL, (__int64)a2, -1073741790LL);
    WdLogGlobalForLineNumber = 2144;
    return v14;
  }
  v17 = *((_QWORD *)this + 2);
  v18 = *(unsigned int *)(v17 + 4948);
  v19 = *(_QWORD *)(v17 + 4940) != 0LL;
  if ( *(_QWORD *)(v17 + 4940) )
  {
    if ( !v16 )
    {
      v14 = -1073741790;
      WdLogSingleEntry5(2LL, (__int64)a2, 0LL, v19, v18, -1073741790LL);
      WdLogGlobalForLineNumber = 2164;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Console session is trying to acquire ownership of a session adapter, device 0x%I64x, RemoteSession = 0x%I64x, bI"
         "sAdapterSessionized = 0x%I64x, AdapterSessionId = 0x%I64x, returning 0x%I64x",
        (__int64)a2,
        0LL,
        v19,
        v18,
        -1073741790LL);
      return v14;
    }
    CurrentProcess = PsGetCurrentProcess((unsigned int)(*(_DWORD *)(v17 + 4940) | *(_DWORD *)(v17 + 4944)), v17);
    if ( (_DWORD)v18 != (unsigned int)PsGetProcessSessionId(CurrentProcess) )
    {
      v23 = PsGetCurrentProcess(v22, v21);
      ProcessSessionId = PsGetProcessSessionId(v23);
      v14 = -1073741790;
      WdLogSingleEntry4(2LL, (__int64)a2, v18, ProcessSessionId, -1073741790LL);
      WdLogGlobalForLineNumber = 2176;
      v27 = PsGetCurrentProcess(v26, v25);
      v28 = PsGetProcessSessionId(v27);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Remote session trying acquire ownership of a different sessions adapter, device 0x%I64x, AdapterSession  = 0x%I6"
         "4x, Current Session  = 0x%I64x",
        (__int64)a2,
        v18,
        v28,
        -1073741790LL,
        0LL);
      LOBYTE(v29) = 1;
      if ( (unsigned __int8)WdIsDebuggerPresent(v29) )
      {
        DbgPrintEx(
          0x65u,
          0,
          "Breaking in so rcoote can check why remote app is trying to take ownership of a remote session ouput");
        __debugbreak();
      }
      return v14;
    }
  }
  else if ( v16 )
  {
    v14 = -1073741790;
    WdLogSingleEntry5(3LL, (__int64)a2, v16, v19, v18, -1073741790LL);
    WdLogGlobalForLineNumber = 2200;
    return v14;
  }
  v30 = *(_QWORD *)(*((_QWORD *)a2 + 2) + 16LL);
  if ( !v30 || !ADAPTER_RENDER::IsCoreResourceExclusiveOwner(*(ADAPTER_RENDER **)(v30 + 3240)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2208;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(pRenderAdapter != NULL) && (pRenderAdapter->GetRenderCore()->IsCoreResourceExclusiveOwner())",
      2208LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v74 = 0;
  if ( !(_DWORD)v13 )
  {
    goto LABEL_59;
  }
  while ( 1 )
  {
    v32 = v12;
    v33 = a3[v12];
    if ( a3[v12] != D3DKMT_VIDPNSOURCEOWNER_SHARED
      && a3[v12] != D3DKMT_VIDPNSOURCEOWNER_EXCLUSIVE
      && (unsigned int)(a3[v12] - 3) > 1 )
    {
      v54 = a4[v12];
      v14 = -1073741811;
      WdLogSingleEntry5(2LL, (__int64)a2, v32, v54, v33, -1073741811LL);
      v70 = a3[v32];
      v65 = a4[v32];
      WdLogGlobalForLineNumber = 2228;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Device 0x%I64x: Invalid OwnerType (0x%I64x 0x%I64x 0x%I64x) specified, returning 0x%I64x",
        (__int64)a2,
        v32,
        v65,
        v70,
        -1073741811LL);
      return v14;
    }
    if ( *((_DWORD *)this + 24) <= a4[v12] )
    {
      v59 = a4[v12];
      v14 = -1073741811;
      WdLogSingleEntry5(2LL, (__int64)a2, v32, v59, v33, -1073741811LL);
      v73 = a3[v32];
      v67 = a4[v32];
      WdLogGlobalForLineNumber = 2243;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Device 0x%I64x: Invalid VidPnSourceId (0x%I64x 0x%I64x 0x%I64x) specified, returning 0x%I64x",
        (__int64)a2,
        v32,
        v67,
        v73,
        -1073741811LL);
      return v14;
    }
    if ( *((_QWORD *)a2 + 237) != *((_QWORD *)this + 2) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 2248;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pDevice->GetDisplayAdapter(pVidPnSourceId[i]) == this->GetAdapter()",
        2248LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( !DISPLAY_SOURCE::CheckSessionOwnership((DISPLAY_SOURCE *)(*((_QWORD *)this + 16) + 4024LL * a4[v12])) )
    {
      WdLogSingleEntry2(3LL, a4[v12], -1071774910LL);
      WdLogGlobalForLineNumber = 2258;
      return 3223192386LL;
    }
    if ( !v12 )
    {
      goto LABEL_35;
    }
    v34 = 0LL;
    do
    {
      v35 = a4[v34];
      v36 = (unsigned int)v34;
      if ( a4[v12] == (_DWORD)v35 )
      {
        v14 = -1073741811;
        WdLogSingleEntry5(2LL, (__int64)a2, v32, (unsigned int)v34, v35, -1073741811LL);
        v71 = a4[v36];
        WdLogGlobalForLineNumber = 2275;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Device 0x%I64x: All VidPnSourceId have to be distinct but entry 0x%I64x and 0x%I64x have identical value of 0x"
           "%I64x, returning 0x%I64x",
          (__int64)a2,
          v32,
          v36,
          v71,
          -1073741811LL);
        return v14;
      }
      v34 = (unsigned int)(v34 + 1);
    }
    while ( (unsigned int)v34 < v12 );
    LODWORD(v13) = a5;
LABEL_35:
    if ( !ADAPTER_DISPLAY::IsPartOfDesktop(this, a4[v12]) )
    {
      v57 = a4[v12];
      v14 = -1071774972;
      WdLogSingleEntry4(3LL, (__int64)a2, v32, v57, -1071774972LL);
      WdLogGlobalForLineNumber = 2293;
      return v14;
    }
    v31 = a3[v12];
    if ( (_DWORD)v31 != 1 )
    {
      if ( (_DWORD)v31 != 3 || !*((_DWORD *)a2 + 116) )
      {
        goto LABEL_41;
      }
      v55 = a4[v12];
      v14 = -1073741811;
      WdLogSingleEntry5(2LL, (__int64)a2, v32, v55, v31, -1073741811LL);
      v72 = a3[v32];
      v66 = a4[v32];
      WdLogGlobalForLineNumber = 2325;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Device 0x%I64x: No-Legacy device can't acquire D3DKMT_VIDPNSOURCEOWNER_EXCLUSIVEGDI(0x%I64x 0x%I64x 0x%I64x), returning 0x%I64x",
        (__int64)a2,
        v32,
        v66,
        v72,
        -1073741811LL);
      return v14;
    }
    if ( !*((_DWORD *)a2 + 116) )
    {
      v37 = a4[v12];
      v14 = -1073741811;
      WdLogSingleEntry5(2LL, (__int64)a2, v32, v37, v31, -1073741811LL);
      v68 = a3[v32];
      v63 = a4[v32];
      WdLogGlobalForLineNumber = 2309;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Device 0x%I64x: Legacy device can't acquire D3DKMT_VIDPNSOURCEOWNER_SHARED (0x%I64x 0x%I64x 0x%I64x), returning 0x%I64x",
        (__int64)a2,
        v32,
        v63,
        v68,
        -1073741811LL);
      return v14;
    }
LABEL_41:
    v38 = *((_QWORD *)this + 16);
    v39 = a4[v32];
    v40 = *(struct DXGDEVICE **)(v38 + 4024 * v39 + 728);
    v41 = *(int *)(v38 + 4024 * v39 + 736);
    if ( !v40 )
    {
      if ( (_DWORD)v41 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 2425;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"D3DKMT_VIDPNSOURCEOWNER_UNOWNED == m_pDisplaySource[pVidPnSourceId[i]].m_VidPnSourceOwnerType",
          2425LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      goto LABEL_58;
    }
    if ( v40 != a2 )
    {
      break;
    }
    if ( (_DWORD)v41 != (_DWORD)v31 )
    {
      v42 = *(int *)(v38 + 4024 * v39 + 736);
      v14 = -1073741811;
      WdLogSingleEntry5(2LL, (__int64)a2, (unsigned int)v39, v42, v31, -1073741811LL);
      v43 = a4[v32];
      v44 = *((_QWORD *)this + 16);
      v69 = a3[v32];
      WdLogGlobalForLineNumber = 2347;
      v64 = *(int *)(4024 * v43 + v44 + 736);
      v62 = v43;
      goto LABEL_45;
    }
LABEL_58:
    v12 = v74 + 1;
    v74 = v12;
    if ( v12 >= (unsigned int)v13 )
    {
LABEL_59:
      if ( DXGDEVICE::HasContextWithHintType((ADAPTER_RENDER **)a2, (enum _D3DKMT_CLIENTHINT)v31) )
      {
        WdLogSingleEntry1(4LL, (__int64)a2);
        WdLogGlobalForLineNumber = 2436;
      }
      v47 = 0LL;
      if ( !a5 )
      {
        return 0LL;
      }
      v48 = a6.0;
      v75 = a5;
      while ( 2 )
      {
        v49 = *((_QWORD *)this + 16);
        v50 = 4024LL * a4[v47];
        v51 = *(struct DXGDEVICE **)(v49 + v50 + 728);
        if ( v51 )
        {
          v52 = a3[v47];
          if ( v52 == D3DKMT_VIDPNSOURCEOWNER_EMULATED )
          {
            goto LABEL_85;
          }
          v53 = *(_DWORD *)(v49 + v50 + 736);
          if ( v51 == a2 )
          {
            if ( v53 != v52 )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 2464;
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"m_pDisplaySource[pVidPnSourceId[i]].m_VidPnSourceOwnerType == pVidPnSourceOwnerType[i]",
                2464LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
LABEL_85:
            if ( a3[v47] == D3DKMT_VIDPNSOURCEOWNER_EMULATED )
            {
              *(_QWORD *)(*((_QWORD *)this + 16) + 4024LL * a4[v47] + 744) = a2;
            }
            else
            {
              v60 = *((_QWORD *)this + 58);
              if ( v60 )
              {
                BLTQUEUE::AcquireVidPnSourceOwnership((BLTQUEUE *)(*(_QWORD *)(v60 + 8) + 3040LL * a4[v47]), a2);
              }
              *(_QWORD *)(*((_QWORD *)this + 16) + 4024LL * a4[v47] + 728) = a2;
              *(enum _D3DKMT_VIDPNSOURCEOWNER_TYPE *)(*((_QWORD *)this + 16) + 4024LL * a4[v47] + 736) = a3[v47];
              *(struct _D3DKMT_VIDPNSOURCEOWNER_FLAGS::$E3CFEB816EDED244F3F6DA55B10CA063::$8A2F5ADB3529A3A021294BA5D3A2A057 *)(*((_QWORD *)this + 16) + 4024LL * a4[v47] + 740) = v48;
            }
            *(_QWORD *)(*((_QWORD *)this + 16) + 4024LL * a4[v47] + 752) = *((_QWORD *)a2 + 5);
            ADAPTER_DISPLAY::UpdateGammaRamp((DXGADAPTER **)this, a4[v47]);
            WdLogSingleEntry4(4LL, (__int64)a2, a4[v47], a3[v47], v75);
            WdLogGlobalForLineNumber = 2521;
            if ( a3[v47] == D3DKMT_VIDPNSOURCEOWNER_EXCLUSIVEGDI )
            {
              CddInterface = ADAPTER_DISPLAY::GetCddInterface(this, a4[v47]);
              if ( CddInterface )
              {
                (*((void (__fastcall **)(_QWORD))CddInterface + 2))(*(_QWORD *)CddInterface);
              }
            }
            v47 = (unsigned int)(v47 + 1);
            if ( (unsigned int)v47 >= a5 )
            {
              return 0LL;
            }
            continue;
          }
          if ( v53 != 1 || v52 == D3DKMT_VIDPNSOURCEOWNER_SHARED )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 2474;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"(D3DKMT_VIDPNSOURCEOWNER_SHARED == m_pDisplaySource[pVidPnSourceId[i]].m_VidPnSourceOwnerType) && (D3DKMT_"
               "VIDPNSOURCEOWNER_SHARED != pVidPnSourceOwnerType[i])",
              2474LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          ADAPTER_DISPLAY::ReleaseSharedVidPnSourceOwner(
            (PERESOURCE **)this,
            *(ADAPTER_RENDER ***)(*((_QWORD *)this + 16) + 4024LL * a4[v47] + 728),
            a4[v47]);
        }
        else if ( *(_DWORD *)(v49 + v50 + 736) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 2484;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"D3DKMT_VIDPNSOURCEOWNER_UNOWNED == m_pDisplaySource[pVidPnSourceId[i]].m_VidPnSourceOwnerType",
            2484LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        break;
      }
      OUTPUTDUPL_MGR::MoveContextToPendingDestroyList(*((_QWORD *)this + 15), a4[v47], 0LL, 0, 0, 1);
      goto LABEL_85;
    }
  }
  if ( (_DWORD)v41 != 1 )
  {
    goto LABEL_73;
  }
  if ( (_DWORD)v31 != 1 )
  {
    v46 = *(struct DXGDEVICE **)(v38 + 4024 * v39 + 744);
    if ( v46 != a2 )
    {
      if ( !v46 )
      {
        goto LABEL_58;
      }
      WdLogSingleEntry4(3LL, (__int64)a2, v39, a3[v32], -1071774910LL);
      WdLogGlobalForLineNumber = 2417;
      return 3223192386LL;
    }
    if ( (_DWORD)v31 == 4 )
    {
      goto LABEL_58;
    }
    v14 = -1073741811;
    WdLogSingleEntry5(2LL, (__int64)a2, v39, 4LL, v31, -1073741811LL);
    v69 = a3[v32];
    v64 = 4LL;
    v62 = a4[v32];
    WdLogGlobalForLineNumber = 2405;
LABEL_45:
    v45 = L"Device 0x%I64x: VidPn 0x%I64x can't change owner type from 0x%I64x to 0x%I64x, returning 0x%I64x";
    goto LABEL_96;
  }
  if ( (*(_DWORD *)(*((_QWORD *)a2 + 5) + 408LL) & 4) != 0 && (*(_DWORD *)(*((_QWORD *)v40 + 5) + 408LL) & 4) != 0 )
  {
    WdLogSingleEntry5(3LL, (__int64)a2, v41, v39, v31, -1071774910LL);
    LOBYTE(v56) = 1;
    WdLogGlobalForLineNumber = 2371;
    if ( (unsigned __int8)WdIsDebuggerPresent(v56) )
    {
      DbgPrintEx(0x65u, 0, "Breaking in to allow debug of potential DWM swap chain leak");
      __debugbreak();
    }
  }
  else
  {
LABEL_73:
    WdLogSingleEntry5(3LL, (__int64)a2, v41, v39, v31, -1071774910LL);
    WdLogGlobalForLineNumber = 2392;
  }
  return 3223192386LL;
}
