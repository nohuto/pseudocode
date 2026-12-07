/*
 * XREFs of ?DmmGetTargetIdFromCcdMonitorId@@YAJQEAXPEBU_UNICODE_STRING@@IPEAIPEAW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@3PEAE44@Z
 * Callers:
 *     ?_ResolveCloneGroupOnAdapter@CCD_BTL_CLONE_GROUP_RESOLVER@@AEAAJPEAVDXGADAPTER@@IPEAVDMMVIDPN@@@Z
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ??1?$AutoBuffer@U_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION@@@DMM@@UEAA@XZ
 *     ??1CONST_MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ?_IsVirtualModeSupportDisabled@DXGMONITOR@@QEBA_NXZ
 *     ?AcquireMonitorShared@MONITOR_MGR@@SA?AVCONST_MONITOR_REF_LOCK_ACCESSOR@@PEAXI_N@Z
 *     ?GetNextTarget@DMMVIDEOPRESENTTARGETSET@@QEBAPEBVDMMVIDEOPRESENTTARGET@@QEBV2@@Z
 *     ?Initialize@?$AutoBuffer@G@DMM@@QEAAJ_KQEBXW4DXGK_POOL_FLAGS@@@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?MonitorGetCCDMonitorID@@YAJPEAUHDXGMONITOR__@@KPEAG@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DmmGetTargetIdFromCcdMonitorId(
        DXGADAPTER *this,
        const struct _UNICODE_STRING *a2,
        __int64 a3,
        unsigned int *a4,
        enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *a5,
        enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *a6,
        bool *a7,
        bool *a8,
        unsigned __int8 *a9)
{
  const struct _UNICODE_STRING *v10; // rdi
  __int64 Length; // rdx
  unsigned __int8 v12; // r12
  __int64 v13; // rax
  __int64 v14; // rbx
  _QWORD *v15; // rbx
  const struct DMMVIDEOPRESENTTARGET *NextTarget; // r13
  _QWORD *v17; // rax
  struct HDXGMONITOR__ *v18; // rax
  int CCDMonitorID; // eax
  unsigned int v20; // esi
  __int64 v21; // rdi
  enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY v22; // eax
  int v23; // r13d
  __int64 v24; // rdi
  DXGMONITOR *v25; // rsi
  bool IsVirtualModeSupportDisabled; // si
  bool v27; // dl
  bool v28; // cl
  __int64 result; // rax
  bool v30; // cl
  char v31; // r8
  char v32; // r9
  __int64 v33; // [rsp+30h] [rbp-81h]
  __int64 v34; // [rsp+58h] [rbp-59h] BYREF
  struct HDXGMONITOR__ *v35; // [rsp+60h] [rbp-51h]
  DXGMONITOR *v36[3]; // [rsp+68h] [rbp-49h] BYREF
  void **v37; // [rsp+80h] [rbp-31h] BYREF
  __int128 v38; // [rsp+88h] [rbp-29h]
  void **v39; // [rsp+98h] [rbp-19h]
  void *Source2; // [rsp+A0h] [rbp-11h]
  __int64 v41; // [rsp+A8h] [rbp-9h]
  __int64 v42; // [rsp+B0h] [rbp-1h]
  int v44; // [rsp+108h] [rbp+57h]

  v10 = a2;
  if ( !a2 || !a4 || !a5 || !a6 || !a7 || !a8 || !a9 )
  {
    WdLogSingleEntry4(2LL, (__int64)a2, (__int64)a4, (__int64)a5, (__int64)a6);
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 7497;
    return result;
  }
  *a7 = 0;
  *a8 = 0;
  *a9 = 0;
  *a4 = -1;
  v38 = 0LL;
  Source2 = 0LL;
  v41 = 0LL;
  *a5 = D3DKMDT_VOT_UNINITIALIZED;
  v42 = 256LL;
  *a6 = D3DKMDT_VOT_UNINITIALIZED;
  Length = a2->Length;
  v37 = &DMM::AutoBuffer<_DMM_MONITORPRESENCEEVENTSET_SERIALIZATION>::`vftable'{for `SetElement'};
  v39 = &DMM::AutoBuffer<_DMM_DISPMODECHANGEREQUESTSET_SERIALIZATION>::`vftable'{for `NonReferenceCounted'};
  DMM::AutoBuffer<unsigned short>::Initialize(&v37, Length + 2);
  if ( !Source2 )
  {
    WdLogSingleEntry2(2LL, ((unsigned __int64)v10->Length >> 1) + 2, (__int64)this);
    WdLogGlobalForLineNumber = 7517;
    v20 = -1073741801;
    goto LABEL_39;
  }
  if ( !this )
  {
    WdLogSingleEntry1(2LL, 0LL);
    WdLogGlobalForLineNumber = 7531;
    goto LABEL_32;
  }
  v12 = 1;
  if ( !DXGADAPTER::IsCoreResourceSharedOwner(this) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 7537;
  }
  v13 = *((_QWORD *)this + 404);
  if ( !v13 )
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    WdLogGlobalForLineNumber = 7542;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Caller specified adapter handle 0x%I64x is a render only adapter.",
      (__int64)this,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_32:
    v20 = -1071775742;
LABEL_39:
    DMM::AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>::~AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>(&v37);
    return v20;
  }
  v14 = *(_QWORD *)(v13 + 104);
  if ( !v14 )
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    WdLogGlobalForLineNumber = 7556;
    v20 = -1071774923;
    goto LABEL_39;
  }
  EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v34, *(_QWORD *)(v13 + 104));
  _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v14 + 120) + 72LL), 1u);
  v15 = *(_QWORD **)(v14 + 120);
  NextTarget = 0LL;
  v44 = 0;
  v17 = (_QWORD *)v15[3];
  if ( v17 != v15 + 3 )
  {
    NextTarget = (const struct DMMVIDEOPRESENTTARGET *)(v17 - 1);
  }
  while ( NextTarget )
  {
    if ( !*((_DWORD *)NextTarget + 23) )
    {
      v18 = (struct HDXGMONITOR__ *)*((_QWORD *)NextTarget + 14);
      v35 = v18;
      if ( v18 )
      {
        CCDMonitorID = MonitorGetCCDMonitorID(v18, (unsigned int)v41 >> 1, (unsigned __int16 *)Source2);
        v20 = CCDMonitorID;
        if ( CCDMonitorID != -2147483643 && CCDMonitorID != -1073741789 )
        {
          if ( CCDMonitorID < 0 )
          {
            WdLogSingleEntry2(3LL, (__int64)v35, CCDMonitorID);
            WdLogGlobalForLineNumber = 7607;
            goto LABEL_36;
          }
          v21 = v10->Length;
          if ( RtlCompareMemory(a2->Buffer, Source2, (unsigned int)v21) == v21 )
          {
            if ( !v44 )
            {
              *a4 = *((_DWORD *)NextTarget + 6);
              *a5 = *((enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *)NextTarget + 20);
              v22 = *((_DWORD *)NextTarget + 21);
              v23 = 0;
              *a6 = v22;
              if ( *a4 != -1 )
              {
                v24 = *((_QWORD *)this + 404);
                if ( v24 )
                {
                  MONITOR_MGR::AcquireMonitorShared(v36, (__int64)this, *a4, 1);
                  v25 = v36[0];
                  if ( v36[0] )
                  {
                    if ( *((_DWORD *)v36[0] + 70) != 1 )
                    {
                      WdLogSingleEntry0(1LL);
                      WdLogGlobalForLineNumber = 5417;
                    }
                    IsVirtualModeSupportDisabled = DXGMONITOR::_IsVirtualModeSupportDisabled(v25);
                  }
                  else
                  {
                    IsVirtualModeSupportDisabled = 0;
                    v23 = -1073741632;
                  }
                  CONST_MONITOR_REF_LOCK_ACCESSOR::~CONST_MONITOR_REF_LOCK_ACCESSOR((CONST_MONITOR_REF_LOCK_ACCESSOR *)v36);
                  v30 = 0;
                  if ( v23 != -1073741632 )
                  {
                    v30 = IsVirtualModeSupportDisabled;
                  }
                  v20 = 0;
                  if ( v23 != -1073741632 )
                  {
                    v20 = v23;
                  }
                  if ( v30 )
                  {
                    v27 = 0;
                    v28 = 0;
                  }
                  else
                  {
                    v31 = *(_BYTE *)(v24 + 289);
                    v32 = *(_BYTE *)(v24 + 290);
                    v28 = v31 != 0;
                    v27 = v32 != 0;
                    if ( v31 )
                    {
                      v28 = 1;
                      v27 = v32 != 0;
                      if ( (*(_DWORD *)(v24 + 24) & 0x20) != 0 )
                      {
                        v28 = v31 != 0;
                        v27 = v32 != 0;
LABEL_35:
                        *a7 = v28;
                        *a8 = v27;
                        *a9 = v12;
LABEL_36:
                        if ( v15 )
                        {
                          ReferenceCounted::Release((ReferenceCounted *)(v15 + 8));
                        }
                        DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v34 + 40));
                        goto LABEL_39;
                      }
                    }
                  }
                  v12 = 0;
                  goto LABEL_35;
                }
                WdLogSingleEntry0(2LL);
                WdLogGlobalForLineNumber = 10237;
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"The selected adapter is render-only",
                  10237LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
              v20 = -1073741811;
              WdLogSingleEntry3(2LL, (__int64)this, *a4, -1073741811LL);
              v33 = *a4;
              WdLogGlobalForLineNumber = 7644;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"IsVirtualizationDisabledForTarget failed on VidPn Target 0x%I64x adapter 0x%I64x, returning 0x%I64x.",
                (__int64)this,
                v33,
                -1073741811LL,
                0LL,
                0LL);
              goto LABEL_36;
            }
            --v44;
          }
          v10 = a2;
        }
      }
    }
    NextTarget = DMMVIDEOPRESENTTARGETSET::GetNextTarget((DMMVIDEOPRESENTTARGETSET *)v15, NextTarget);
  }
  if ( v15 )
  {
    ReferenceCounted::Release((ReferenceCounted *)(v15 + 8));
  }
  DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v34 + 40));
  DMM::AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>::~AutoBuffer<_DMM_VIDEOPRESENTSOURCESET_SERIALIZATION>(&v37);
  return 3221226021LL;
}
