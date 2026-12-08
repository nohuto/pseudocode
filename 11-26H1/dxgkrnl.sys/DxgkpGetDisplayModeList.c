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
  unsigned int *v32; // r9
  int DisplayModeList; // eax
  __int64 v34; // rax
  int v35; // eax
  int ModeList; // eax
  D3DKMT_DISPLAYMODE **p_pModeList; // r14
  UINT *p_ModeCount; // rdi
  int v39; // eax
  D3DKMT_DISPLAYMODE *v40; // rcx
  UINT v41; // r9d
  __int64 v42; // rax
  UINT v43; // r10d
  __int64 v44; // rcx
  unsigned int v45; // edx
  unsigned __int8 *v46; // rbx
  UINT i; // edx
  __int64 v48; // rax
  int v49; // eax
  __int64 v50; // rcx
  __int64 v51; // rdx
  int v52; // r8d
  const struct _D3DKMT_DISPLAYMODE *v53; // rax
  int v54; // r8d
  int v55; // edi
  unsigned __int8 v57; // [rsp+50h] [rbp-B0h]
  _BYTE v58[11]; // [rsp+51h] [rbp-AFh] BYREF
  BOOL v59; // [rsp+5Ch] [rbp-A4h]
  void *v60; // [rsp+60h] [rbp-A0h] BYREF
  DXGAUTOPUSHLOCK *v61; // [rsp+68h] [rbp-98h]
  unsigned __int8 *v62; // [rsp+70h] [rbp-90h]
  COREADAPTERACCESS *v63; // [rsp+78h] [rbp-88h]
  const struct _D3DKMT_DISPLAYMODE **v64; // [rsp+80h] [rbp-80h]
  struct _D3DKMT_GETDISPLAYMODELIST v65; // [rsp+88h] [rbp-78h] BYREF
  char v66[8]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v67; // [rsp+A8h] [rbp-58h]
  int v68; // [rsp+B0h] [rbp-50h]
  _BYTE v69[144]; // [rsp+C0h] [rbp-40h] BYREF

  v8 = a6;
  v9 = (char)a4;
  v10 = a7;
  v12 = 0LL;
  v64 = a6;
  v62 = a7;
  v57 = (unsigned __int8)a4;
  v61 = a3;
  v63 = a2;
  while ( 1 )
  {
    *(_DWORD *)&v58[3] = 0;
    LOBYTE(v7) = 0;
    v59 = (int)v7;
    v13 = 0;
    *(_DWORD *)&v58[7] = 0;
    v60 = 0LL;
    *v10 = 0;
    if ( v8 )
    {
      *v8 = 0LL;
    }
    if ( (int)MonitorGetMonitorOrientationsFromTarget(
                a1,
                *(unsigned int *)(*(_QWORD *)(*((_QWORD *)a1 + 404) + 128LL) + 4024LL * a5->VidPnSourceId + 1072),
                (unsigned int *)&v58[3],
                a4) >= 0 )
    {
      v59 = *(_DWORD *)&v58[3] != 0;
    }
    if ( (unsigned int)Feature_EnumDisplaySettings_PerfImprovements__private_IsEnabledDeviceUsageNoInline() )
    {
      v14 = v61;
      *((_QWORD *)v61 + 1) = 4024LL * a5->VidPnSourceId + 1128 + *(_QWORD *)(*((_QWORD *)a1 + 404) + 128LL);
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
    v58[1] = 0;
    v19 = *(_DWORD *)(*(_QWORD *)(v18 + 128) + v17 + 1072);
    if ( v19 != -1 && (int)DxgkQueryMonitorTypeLockHeld(a1, v19, 0LL, 0LL, 0LL, &v58[1], 0LL, 0LL, 0LL, 0LL) < 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 5440;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NT_SUCCESS(Status)", 5440LL, 0LL, 0LL, 0LL, 0LL);
    }
    if ( (unsigned int)Feature_EnumDisplaySettings_PerfImprovements__private_IsEnabledDeviceUsageNoInline() )
    {
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK(v61);
    }
    v7 = v63;
    if ( DXGADAPTER::IsCoreResourceSharedOwner(*((DXGADAPTER **)v63 + 11)) )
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
            v58[0] = 0;
            v27 = *(struct DXGADAPTER **)(v26 + 16);
            v58[2] = 0;
            memset(&v65, 0, sizeof(v65));
            COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v69, v27, 0LL);
            v67 = 0LL;
            v68 = 0;
            if ( (unsigned int)Feature_EnumDisplaySettings_PerfImprovements__private_IsEnabledDeviceUsageNoInline() )
            {
              v30 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v69, 0LL);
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
              v28 = COREADAPTERACCESS::AcquireExclusive((__int64)v69, 1, 0);
              LODWORD(v7) = v28;
              if ( v28 < 0 )
              {
                WdLogSingleEntry2(7LL, (__int64)v27, v28);
                WdLogGlobalForLineNumber = 5512;
LABEL_29:
                DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v66);
                COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v69);
                return (unsigned int)v7;
              }
            }
            if ( (int)MonitorGetMonitorOrientationsFromTarget(
                        v27,
                        *(unsigned int *)(v16 + 1072),
                        (unsigned int *)&v58[3],
                        v29) >= 0 )
            {
              v31 = v59;
              if ( *(_DWORD *)&v58[3] )
              {
                v31 = 1;
              }
              LOBYTE(v59) = v31;
            }
            if ( (int)DxgkQueryMonitorTypeLockHeld(v27, *(_DWORD *)(v16 + 1072), 0LL, 0LL, 0LL, v58, 0LL, 0LL, 0LL, 0LL) < 0 )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 5545;
              DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NT_SUCCESS(Status)", 5545LL, 0LL, 0LL, 0LL, 0LL);
            }
            if ( v58[1] == v58[0] )
            {
              v65.VidPnSourceId = *(_DWORD *)(v16 + 16);
              LOBYTE(v32) = v57;
              DisplayModeList = DxgkpGetDisplayModeList(
                                  v27,
                                  (struct COREADAPTERACCESS *)v69,
                                  (struct DXGAUTOPUSHLOCK *)v66,
                                  v32,
                                  &v65,
                                  0LL,
                                  &v58[2]);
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
                WdLogSingleEntry3(7LL, (__int64)v27, v65.VidPnSourceId, (__int64)v7);
                WdLogGlobalForLineNumber = 5569;
LABEL_50:
                DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v66);
                COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v69);
                goto LABEL_51;
              }
              v7 = (COREADAPTERACCESS *)(int)CombineModeList(
                                               (unsigned int *)&v58[7],
                                               &v60,
                                               v65.ModeCount,
                                               (__int64)v65.pModeList,
                                               1);
              if ( v58[2] )
              {
                DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v65.pModeList);
              }
              if ( (int)v7 < 0 )
              {
                WdLogSingleEntry3(7LL, (__int64)v27, v65.VidPnSourceId, (__int64)v7);
                WdLogGlobalForLineNumber = 5594;
                goto LABEL_50;
              }
            }
            v34 = *(_QWORD *)(v16 + 56);
            v16 = 0LL;
            if ( v34 != v25 )
            {
              v16 = v34 - 56;
            }
            DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v66);
            COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v69);
            if ( !v16 )
            {
              v13 = *(_DWORD *)&v58[7];
              v9 = v57;
              v7 = v63;
              break;
            }
          }
        }
        v12 = v60;
      }
    }
    if ( (unsigned int)Feature_EnumDisplaySettings_PerfImprovements__private_IsEnabledDeviceUsageNoInline() )
    {
      LODWORD(v7) = COREADAPTERACCESS::AcquireShared(v7, 0LL);
      DXGAUTOPUSHLOCK::AcquireExclusive(v61);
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
    v35 = ADAPTER_DISPLAY::GetCachedModeList(*((ADAPTER_DISPLAY **)a1 + 404), a5);
    LODWORD(v7) = v35;
    if ( v35 >= 0 )
    {
LABEL_51:
      v12 = 0LL;
    }
    else
    {
      if ( v35 != -1073741275 )
      {
        WdLogSingleEntry3(7LL, a5->VidPnSourceId, (__int64)a1, v35);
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
        v46 = v62;
        *v62 = 1;
        if ( v59 )
        {
          for ( i = 0; i < a5->ModeCount; *((_DWORD *)&a5->pModeList[v48].Flags + 1) &= ~0x80u )
          {
            v48 = i++;
          }
        }
        v49 = ADAPTER_DISPLAY::SetCachedModeList(*((ADAPTER_DISPLAY **)a1 + 404), a5);
        if ( v49 >= 0 )
        {
          *v46 = 0;
        }
        else
        {
          WdLogSingleEntry3(7LL, a5->VidPnSourceId, (__int64)a5, v49);
          WdLogGlobalForLineNumber = 5707;
        }
        LODWORD(v7) = 0;
        goto LABEL_52;
      }
      p_pModeList = &a5->pModeList;
      p_ModeCount = &a5->ModeCount;
      v39 = CombineModeList(&a5->ModeCount, (void **)&a5->pModeList, v13, (__int64)v12, 1);
      v12 = 0LL;
      LODWORD(v7) = v39;
      if ( v39 >= 0 )
      {
        *(_DWORD *)&v58[7] = 0;
        if ( *p_ModeCount )
        {
          v41 = 0;
          v42 = 0LL;
          v43 = 0;
          do
          {
            v44 = v43;
            v45 = *((_DWORD *)&(*p_pModeList)[v42].Flags + 1) & 0xFFFFFF7F;
            v42 = ++v41;
            v43 = v41;
            *((_DWORD *)&(*p_pModeList)[v44].Flags + 1) = v45;
          }
          while ( v41 < *p_ModeCount );
          *(_DWORD *)&v58[7] = v41;
        }
        goto LABEL_77;
      }
      WdLogSingleEntry3(7LL, (__int64)a1, a5->VidPnSourceId, v39);
      v40 = *p_pModeList;
      WdLogGlobalForLineNumber = 5671;
      *p_ModeCount = 0;
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v40);
      *p_pModeList = 0LL;
    }
LABEL_52:
    if ( v60 )
    {
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v60);
    }
    v8 = v64;
    v9 = v57;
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
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK(v61);
    }
    v10 = v62;
    if ( *v62 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 5738;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!*FreeModeList", 5738LL, 0LL, 0LL, 0LL, 0LL);
      v10 = v62;
    }
    v9 = 1;
    v57 = 1;
  }
  if ( (int)v7 >= 0 )
  {
    if ( v8 )
    {
      v50 = 4024LL * a5->VidPnSourceId;
      v51 = *(_QWORD *)(*((_QWORD *)a1 + 404) + 128LL);
      v52 = *(_DWORD *)(v50 + v51 + 1104);
      if ( v52 != 1 )
      {
        v53 = (const struct _D3DKMT_DISPLAYMODE *)(v51 + v50 + 644);
        *v8 = v53;
        if ( v52 == -1 )
        {
          v54 = 1;
          if ( v53->Width )
          {
            if ( v53->Height )
            {
              v55 = 0;
              v54 = 0;
              if ( a5->ModeCount )
              {
                while ( !operator==(&a5->pModeList[v55].Width, *v8) )
                {
                  if ( ++v55 >= a5->ModeCount )
                  {
                    v54 = 0;
                    goto LABEL_105;
                  }
                }
                *v8 = 0LL;
                v54 = 1;
              }
            }
          }
LABEL_105:
          *(_DWORD *)(4024LL * a5->VidPnSourceId + *(_QWORD *)(*((_QWORD *)a1 + 404) + 128LL) + 1104) = v54;
        }
      }
    }
  }
  return (unsigned int)v7;
}
