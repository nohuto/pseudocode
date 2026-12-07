/*
 * XREFs of ?DxgkpGetDisplayModeList@@YAJPEAVDXGADAPTER@@AEAVCOREADAPTERACCESS@@AEAVDXGAUTOPUSHLOCK@@EAEAU_D3DKMT_GETDISPLAYMODELIST@@PEAPEBU_D3DKMT_DISPLAYMODE@@PEAE@Z
 * Callers:
 *     ?DxgkCddGetDisplayModeList@@YAJQEAXPEAU_D3DKMT_GETDISPLAYMODELIST@@@Z
 *     ?DxgkpAdapterCheckStereoMode@@YAJU_LUID@@IPEAE1@Z
 *     ?DxgkpGetDisplayModeList@@YAJPEAVDXGADAPTER@@AEAVCOREADAPTERACCESS@@AEAVDXGAUTOPUSHLOCK@@EAEAU_D3DKMT_GETDISPLAYMODELIST@@PEAPEBU_D3DKMT_DISPLAYMODE@@PEAE@Z
 *     ?DxgkPrepareModeListCache@@YAJU_LUID@@I@Z
 *     DxgkGetDisplayModeList
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??8@YA_NAEBU_D3DKMT_DISPLAYMODE@@0@Z
 *     ?AcquireExclusive@COREADAPTERACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEBD@Z
 *     ?AcquireExclusive@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?AcquireShared@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?CreateModeList@ADAPTER_DISPLAY@@QEAAJEPEAU_D3DKMT_GETDISPLAYMODELIST@@@Z
 *     ?DxgkpGetDisplayModeList@@YAJPEAVDXGADAPTER@@AEAVCOREADAPTERACCESS@@AEAVDXGAUTOPUSHLOCK@@EAEAU_D3DKMT_GETDISPLAYMODELIST@@PEAPEBU_D3DKMT_DISPLAYMODE@@PEAE@Z
 *     ?GetCachedModeList@ADAPTER_DISPLAY@@QEAAJPEAU_D3DKMT_GETDISPLAYMODELIST@@@Z
 *     ?GetPrimaryDisplaySource@SESSION_VIEW@@QEBAPEAVDISPLAY_SOURCE@@XZ
 *     ?GetSessionViewOwner@ADAPTER_DISPLAY@@QEBAPEAVSESSION_VIEW@@I@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsCrossAdapterView@SESSION_VIEW@@QEBAEXZ
 *     ?MonitorGetMonitorOrientationsFromTarget@@YAJPEAXIPEAK1@Z
 *     ?Release@COREADAPTERACCESS@@QEAAXXZ
 *     ?SetCachedModeList@ADAPTER_DISPLAY@@QEAAJPEAU_D3DKMT_GETDISPLAYMODELIST@@@Z
 *     __security_check_cookie
 *     _CombineModeList
 *     DxgkLogInternalTriageEvent
 *     DxgkQueryMonitorTypeLockHeld
 *     Feature_EnumDisplaySettings_PerfImprovements__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DxgkpGetDisplayModeList(
        struct DXGADAPTER *a1,
        struct COREADAPTERACCESS *a2,
        struct DXGAUTOPUSHLOCK *a3,
        unsigned int *a4,
        struct _D3DKMT_GETDISPLAYMODELIST *a5,
        const struct _D3DKMT_DISPLAYMODE **a6,
        unsigned __int8 *a7)
{
  COREADAPTERACCESS *v7; // rbx
  const struct _D3DKMT_DISPLAYMODE **v8; // r14
  char v9; // di
  unsigned __int8 *v10; // rax
  void *v12; // r15
  unsigned int v13; // r12d
  DXGAUTOPUSHLOCK *v14; // rcx
  int CachedModeList; // eax
  __int64 v16; // r14
  __int64 v17; // rdx
  __int64 v18; // rax
  unsigned int v19; // edx
  struct SESSION_VIEW *SessionViewOwner; // rax
  SESSION_VIEW *v21; // r11
  struct DISPLAY_SOURCE *PrimaryDisplaySource; // rax
  __int64 v23; // r11
  __int64 v24; // rcx
  __int64 v25; // r15
  __int64 v26; // rax
  struct DXGADAPTER *v27; // rdi
  int v28; // eax
  unsigned int *v29; // r9
  int v30; // eax
  char v31; // al
  int DisplayModeList; // eax
  __int64 v33; // rax
  int v34; // eax
  int ModeList; // eax
  D3DKMT_DISPLAYMODE **p_pModeList; // r14
  UINT *p_ModeCount; // rdi
  int v38; // eax
  D3DKMT_DISPLAYMODE *v39; // rcx
  UINT v40; // r9d
  __int64 v41; // rax
  UINT v42; // r10d
  __int64 v43; // rcx
  unsigned int v44; // edx
  unsigned __int8 *v45; // rbx
  UINT i; // edx
  __int64 v47; // rax
  int v48; // eax
  __int64 v49; // rcx
  __int64 v50; // rdx
  int v51; // r8d
  const struct _D3DKMT_DISPLAYMODE *v52; // rax
  int v53; // r8d
  int v54; // edi
  unsigned __int8 v56; // [rsp+50h] [rbp-B0h]
  _BYTE v57[11]; // [rsp+51h] [rbp-AFh] BYREF
  BOOL v58; // [rsp+5Ch] [rbp-A4h]
  void *v59; // [rsp+60h] [rbp-A0h] BYREF
  DXGAUTOPUSHLOCK *v60; // [rsp+68h] [rbp-98h]
  unsigned __int8 *v61; // [rsp+70h] [rbp-90h]
  COREADAPTERACCESS *v62; // [rsp+78h] [rbp-88h]
  const struct _D3DKMT_DISPLAYMODE **v63; // [rsp+80h] [rbp-80h]
  struct _D3DKMT_GETDISPLAYMODELIST v64; // [rsp+88h] [rbp-78h] BYREF
  char v65[8]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v66; // [rsp+A8h] [rbp-58h]
  int v67; // [rsp+B0h] [rbp-50h]
  _BYTE v68[144]; // [rsp+C0h] [rbp-40h] BYREF

  v8 = a6;
  v9 = (char)a4;
  v10 = a7;
  v12 = 0LL;
  v63 = a6;
  v61 = a7;
  v56 = (unsigned __int8)a4;
  v60 = a3;
  v62 = a2;
  while ( 1 )
  {
    *(_DWORD *)&v57[3] = 0;
    LOBYTE(v7) = 0;
    v58 = (int)v7;
    v13 = 0;
    *(_DWORD *)&v57[7] = 0;
    v59 = 0LL;
    *v10 = 0;
    if ( v8 )
    {
      *v8 = 0LL;
    }
    if ( (int)MonitorGetMonitorOrientationsFromTarget(
                a1,
                *(unsigned int *)(*(_QWORD *)(*((_QWORD *)a1 + 404) + 128LL) + 4024LL * a5->VidPnSourceId + 1072),
                (unsigned int *)&v57[3],
                a4) >= 0 )
    {
      v58 = *(_DWORD *)&v57[3] != 0;
    }
    if ( (unsigned int)Feature_EnumDisplaySettings_PerfImprovements__private_IsEnabledDeviceUsageNoInline() )
    {
      v14 = v60;
      *((_QWORD *)v60 + 1) = 4024LL * a5->VidPnSourceId + 1128 + *(_QWORD *)(*((_QWORD *)a1 + 404) + 128LL);
      DXGAUTOPUSHLOCK::AcquireShared(v14);
    }
    CachedModeList = ADAPTER_DISPLAY::GetCachedModeList(*((ADAPTER_DISPLAY **)a1 + 404), a5);
    LODWORD(v7) = CachedModeList;
    if ( (int)(CachedModeList + 0x80000000) >= 0 && CachedModeList != -1073741275 )
    {
      WdLogSingleEntry3(7LL, a5->VidPnSourceId, (__int64)a1, CachedModeList);
      WdLogGlobalForLineNumber = 5416;
      return (unsigned int)v7;
    }
    if ( CachedModeList != -1073741275 )
    {
      v12 = 0LL;
      goto LABEL_85;
    }
    v16 = 0LL;
    v17 = 4024LL * a5->VidPnSourceId;
    v18 = *((_QWORD *)a1 + 404);
    v57[1] = 0;
    v19 = *(_DWORD *)(*(_QWORD *)(v18 + 128) + v17 + 1072);
    if ( v19 != -1 && (int)DxgkQueryMonitorTypeLockHeld(a1, v19, 0LL, 0LL, 0LL, &v57[1], 0LL, 0LL, 0LL, 0LL) < 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 5440;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NT_SUCCESS(Status)", 5440LL, 0LL, 0LL, 0LL, 0LL);
    }
    if ( (unsigned int)Feature_EnumDisplaySettings_PerfImprovements__private_IsEnabledDeviceUsageNoInline() )
    {
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK(v60);
    }
    v7 = v62;
    if ( DXGADAPTER::IsCoreResourceSharedOwner(*((DXGADAPTER **)v62 + 11)) )
    {
      COREADAPTERACCESS::Release(v7);
    }
    SessionViewOwner = ADAPTER_DISPLAY::GetSessionViewOwner(*((ADAPTER_DISPLAY **)a1 + 404), a5->VidPnSourceId);
    if ( SessionViewOwner
      && *((_DWORD *)SessionViewOwner + 10) > 1u
      && (SESSION_VIEW::IsCrossAdapterView(SessionViewOwner) || v9) )
    {
      PrimaryDisplaySource = SESSION_VIEW::GetPrimaryDisplaySource(v21);
      if ( PrimaryDisplaySource == (struct DISPLAY_SOURCE *)(*(_QWORD *)(*((_QWORD *)a1 + 404) + 128LL)
                                                           + 4024LL * a5->VidPnSourceId) )
      {
        v24 = *((_QWORD *)PrimaryDisplaySource + 7);
        v25 = v23 + 48;
        if ( v24 != v23 + 48 )
        {
          v16 = v24 - 56;
        }
        if ( v16 )
        {
          while ( 1 )
          {
            v26 = *(_QWORD *)(v16 + 8);
            v57[0] = 0;
            v27 = *(struct DXGADAPTER **)(v26 + 16);
            v57[2] = 0;
            memset(&v64, 0, sizeof(v64));
            COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v68, v27, 0LL);
            v66 = 0LL;
            v67 = 0;
            if ( (unsigned int)Feature_EnumDisplaySettings_PerfImprovements__private_IsEnabledDeviceUsageNoInline() )
            {
              v30 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v68, 0LL);
              LODWORD(v7) = v30;
              if ( v30 < 0 )
              {
                WdLogSingleEntry2(7LL, (__int64)v27, v30);
                WdLogGlobalForLineNumber = 5497;
                goto LABEL_29;
              }
            }
            else
            {
              v28 = COREADAPTERACCESS::AcquireExclusive((__int64)v68, 1, 0);
              LODWORD(v7) = v28;
              if ( v28 < 0 )
              {
                WdLogSingleEntry2(7LL, (__int64)v27, v28);
                WdLogGlobalForLineNumber = 5512;
LABEL_29:
                DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v65);
                COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v68);
                return (unsigned int)v7;
              }
            }
            if ( (int)MonitorGetMonitorOrientationsFromTarget(
                        v27,
                        *(unsigned int *)(v16 + 1072),
                        (unsigned int *)&v57[3],
                        v29) >= 0 )
            {
              v31 = v58;
              if ( *(_DWORD *)&v57[3] )
              {
                v31 = 1;
              }
              LOBYTE(v58) = v31;
            }
            if ( (int)DxgkQueryMonitorTypeLockHeld(v27, *(_DWORD *)(v16 + 1072), 0LL, 0LL, 0LL, v57, 0LL, 0LL, 0LL, 0LL) < 0 )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 5545;
              DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NT_SUCCESS(Status)", 5545LL, 0LL, 0LL, 0LL, 0LL);
            }
            if ( v57[1] == v57[0] )
            {
              v64.VidPnSourceId = *(_DWORD *)(v16 + 16);
              DisplayModeList = DxgkpGetDisplayModeList(
                                  v27,
                                  (struct COREADAPTERACCESS *)v68,
                                  (struct DXGAUTOPUSHLOCK *)v65,
                                  v56,
                                  &v64,
                                  0LL,
                                  &v57[2]);
              v7 = (COREADAPTERACCESS *)DisplayModeList;
              if ( DisplayModeList < 0 )
              {
                if ( DisplayModeList == -1071775483 )
                {
                  WdLogSingleEntry0(1LL);
                  WdLogGlobalForLineNumber = 5565;
                  DxgkLogInternalTriageEvent(
                    0LL,
                    262146LL,
                    0xFFFFFFFFLL,
                    L"Status != STATUS_GRAPHICS_TRY_AGAIN_NOW",
                    5565LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                }
                WdLogSingleEntry3(7LL, (__int64)v27, v64.VidPnSourceId, (__int64)v7);
                WdLogGlobalForLineNumber = 5569;
LABEL_50:
                DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v65);
                COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v68);
                goto LABEL_51;
              }
              v7 = (COREADAPTERACCESS *)(int)CombineModeList(
                                               (unsigned int *)&v57[7],
                                               &v59,
                                               v64.ModeCount,
                                               (__int64)v64.pModeList,
                                               1);
              if ( v57[2] )
              {
                DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v64.pModeList);
              }
              if ( (int)v7 < 0 )
              {
                WdLogSingleEntry3(7LL, (__int64)v27, v64.VidPnSourceId, (__int64)v7);
                WdLogGlobalForLineNumber = 5594;
                goto LABEL_50;
              }
            }
            v33 = *(_QWORD *)(v16 + 56);
            v16 = 0LL;
            if ( v33 != v25 )
            {
              v16 = v33 - 56;
            }
            DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v65);
            COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v68);
            if ( !v16 )
            {
              v13 = *(_DWORD *)&v57[7];
              v9 = v56;
              v7 = v62;
              break;
            }
          }
        }
        v12 = v59;
      }
    }
    if ( (unsigned int)Feature_EnumDisplaySettings_PerfImprovements__private_IsEnabledDeviceUsageNoInline() )
    {
      LODWORD(v7) = COREADAPTERACCESS::AcquireShared(v7, 0LL);
      DXGAUTOPUSHLOCK::AcquireExclusive(v60);
    }
    else
    {
      LODWORD(v7) = COREADAPTERACCESS::AcquireExclusive((__int64)v7, 1, 0);
    }
    if ( (int)v7 < 0 )
    {
      WdLogSingleEntry1(7LL, (int)v7);
      WdLogGlobalForLineNumber = 5620;
      goto LABEL_51;
    }
    v34 = ADAPTER_DISPLAY::GetCachedModeList(*((ADAPTER_DISPLAY **)a1 + 404), a5);
    LODWORD(v7) = v34;
    if ( v34 >= 0 )
    {
LABEL_51:
      v12 = 0LL;
    }
    else
    {
      if ( v34 != -1073741275 )
      {
        WdLogSingleEntry3(7LL, a5->VidPnSourceId, (__int64)a1, v34);
        WdLogGlobalForLineNumber = 5633;
        goto LABEL_51;
      }
      ModeList = ADAPTER_DISPLAY::CreateModeList(*((ADAPTER_DISPLAY **)a1 + 404), v9, a5);
      v7 = (COREADAPTERACCESS *)ModeList;
      if ( ModeList < 0 )
      {
        v12 = 0LL;
        if ( v9 && ModeList == -1071775483 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 5650;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"!ForceCrossAdapterClone || (Status != STATUS_GRAPHICS_TRY_AGAIN_NOW)",
            5650LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        WdLogSingleEntry2(7LL, a5->VidPnSourceId, (__int64)v7);
        WdLogGlobalForLineNumber = 5653;
        goto LABEL_52;
      }
      if ( !v13 )
      {
        v12 = 0LL;
LABEL_77:
        v45 = v61;
        *v61 = 1;
        if ( v58 )
        {
          for ( i = 0; i < a5->ModeCount; *((_DWORD *)&a5->pModeList[v47].Flags + 1) &= ~0x80u )
          {
            v47 = i++;
          }
        }
        v48 = ADAPTER_DISPLAY::SetCachedModeList(*((ADAPTER_DISPLAY **)a1 + 404), a5);
        if ( v48 >= 0 )
        {
          *v45 = 0;
        }
        else
        {
          WdLogSingleEntry3(7LL, a5->VidPnSourceId, (__int64)a5, v48);
          WdLogGlobalForLineNumber = 5707;
        }
        LODWORD(v7) = 0;
        goto LABEL_52;
      }
      p_pModeList = &a5->pModeList;
      p_ModeCount = &a5->ModeCount;
      v38 = CombineModeList(&a5->ModeCount, (void **)&a5->pModeList, v13, (__int64)v12, 1);
      v12 = 0LL;
      LODWORD(v7) = v38;
      if ( v38 >= 0 )
      {
        *(_DWORD *)&v57[7] = 0;
        if ( *p_ModeCount )
        {
          v40 = 0;
          v41 = 0LL;
          v42 = 0;
          do
          {
            v43 = v42;
            v44 = *((_DWORD *)&(*p_pModeList)[v41].Flags + 1) & 0xFFFFFF7F;
            v41 = ++v40;
            v42 = v40;
            *((_DWORD *)&(*p_pModeList)[v43].Flags + 1) = v44;
          }
          while ( v40 < *p_ModeCount );
          *(_DWORD *)&v57[7] = v40;
        }
        goto LABEL_77;
      }
      WdLogSingleEntry3(7LL, (__int64)a1, a5->VidPnSourceId, v38);
      v39 = *p_pModeList;
      WdLogGlobalForLineNumber = 5671;
      *p_ModeCount = 0;
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v39);
      *p_pModeList = 0LL;
    }
LABEL_52:
    if ( v59 )
    {
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v59);
    }
    v8 = v63;
    v9 = v56;
LABEL_85:
    if ( (_DWORD)v7 != -1071775483 )
    {
      break;
    }
    if ( v9 )
    {
      return (unsigned int)v7;
    }
    if ( (unsigned int)Feature_EnumDisplaySettings_PerfImprovements__private_IsEnabledDeviceUsageNoInline() )
    {
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK(v60);
    }
    v10 = v61;
    if ( *v61 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 5738;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!*FreeModeList", 5738LL, 0LL, 0LL, 0LL, 0LL);
      v10 = v61;
    }
    v9 = 1;
    v56 = 1;
  }
  if ( (int)v7 >= 0 )
  {
    if ( v8 )
    {
      v49 = 4024LL * a5->VidPnSourceId;
      v50 = *(_QWORD *)(*((_QWORD *)a1 + 404) + 128LL);
      v51 = *(_DWORD *)(v49 + v50 + 1104);
      if ( v51 != 1 )
      {
        v52 = (const struct _D3DKMT_DISPLAYMODE *)(v50 + v49 + 644);
        *v8 = v52;
        if ( v51 == -1 )
        {
          v53 = 1;
          if ( v52->Width )
          {
            if ( v52->Height )
            {
              v54 = 0;
              v53 = 0;
              if ( a5->ModeCount )
              {
                while ( !operator==(&a5->pModeList[v54].Width, *v8) )
                {
                  if ( ++v54 >= a5->ModeCount )
                  {
                    v53 = 0;
                    goto LABEL_105;
                  }
                }
                *v8 = 0LL;
                v53 = 1;
              }
            }
          }
LABEL_105:
          *(_DWORD *)(4024LL * a5->VidPnSourceId + *(_QWORD *)(*((_QWORD *)a1 + 404) + 128LL) + 1104) = v53;
        }
      }
    }
  }
  return (unsigned int)v7;
}
