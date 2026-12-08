/*
 * XREFs of ?DmmGetClientVidPnTargetModeInfo@@YAJQEAXIPEAW4_D3DKMDT_VIDEO_SIGNAL_STANDARD@@PEAIPEAEPEAW4_D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING@@PEAU_D3DKMDT_2DREGION@@PEAU_D3DDDI_RATIONAL@@@Z
 * Callers:
 *     ?GetCurrentTvStandard@@YAIPEAVDXGADAPTER@@I@Z
 *     ?PinPresentPathModalityFromMode@@YAJPEBU_DXGDMM_INTERFACE@@QEAXPEAUD3DKMDT_HVIDPN__@@QEBU_DXGDMM_VIDPN_INTERFACE@@PEAUD3DKMDT_HVIDPNTOPOLOGY__@@QEBU_DXGDMM_VIDPNTOPOLOGY_INTERFACE@@I_KPEAU_DXGK_DISPLAYMODE_INFO@@W4_D3DKMDT_VIDPN_PRESENT_PATH_SCALING@@EEPEAPEAU2@@Z
 *     DxgkOpmGetRedirectionInfo
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ?AcquireCofuncModeSetRef@DMMVIDPNTARGET@@QEBAPEAVDMMVIDPNTARGETMODESET@@XZ
 *     ?AcquireLastClientCommittedVidPnRef@VIDPN_MGR@@QEBAPEBVDMMVIDPN@@XZ
 *     ?DmmMapVSyncFromRationalToInteger@@YAIAEBU_D3DDDI_RATIONAL@@W4_D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING@@PEAE@Z
 *     ?FindById@?$IndexedSet@VDMMVIDEOPRESENTTARGET@@@@QEBAPEAVDMMVIDEOPRESENTTARGET@@I@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsTargetInTopology@DMMVIDPNTOPOLOGY@@QEBAEI@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?reset@?$auto_rc@$$CBVDMMVIDPN@@@@QEAAXPEBVDMMVIDPN@@@Z
 *     ?reset@?$auto_rc@VDMMVIDPNTARGETMODESET@@@@QEAAXPEAVDMMVIDPNTARGETMODESET@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DmmGetClientVidPnTargetModeInfo(
        DXGADAPTER *this,
        unsigned int a2,
        enum _D3DKMDT_VIDEO_SIGNAL_STANDARD *a3,
        unsigned int *a4,
        unsigned __int8 *a5,
        VIDPN_MGR *a6,
        struct _D3DKMDT_2DREGION *a7,
        struct _D3DDDI_RATIONAL *a8)
{
  __int64 v9; // rbp
  unsigned __int8 *v11; // r14
  VIDPN_MGR *v12; // r15
  struct _D3DKMDT_2DREGION *v13; // rdi
  struct _D3DDDI_RATIONAL *v14; // rsi
  __int64 result; // rax
  char v16; // r12
  __int64 v17; // rax
  VIDPN_MGR *v18; // rax
  const struct DMMVIDPN *ClientCommittedVidPnRef; // rax
  unsigned int v20; // ebx
  __int64 v21; // r11
  DMMVIDPNTARGET *v22; // r10
  struct DMMVIDPNTARGETMODESET *v23; // rbx
  __int64 v24; // rax

  v9 = a2;
  if ( a3 )
  {
    *a3 = D3DKMDT_VSS_UNINITIALIZED;
  }
  if ( a4 )
  {
    *a4 = 0;
  }
  v11 = a5;
  if ( a5 )
  {
    *a5 = 0;
  }
  v12 = a6;
  if ( a6 )
  {
    *(_DWORD *)a6 = 0;
  }
  v13 = a7;
  if ( a7 )
  {
    *a7 = 0LL;
  }
  v14 = a8;
  if ( a8 )
  {
    *a8 = 0LL;
  }
  if ( !this )
  {
    WdLogSingleEntry1(2LL, 0LL);
    WdLogGlobalForLineNumber = 11390;
    return 3223191554LL;
  }
  v16 = 1;
  if ( !DXGADAPTER::IsCoreResourceSharedOwner(this) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 11396;
  }
  v17 = *((_QWORD *)this + 404);
  if ( !v17 )
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    WdLogGlobalForLineNumber = 11401;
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
    return 3223191554LL;
  }
  v18 = *(VIDPN_MGR **)(v17 + 104);
  a6 = v18;
  if ( v18 )
  {
    EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>((__int64 *)&a8, (__int64)v18);
    a5 = 0LL;
    ClientCommittedVidPnRef = VIDPN_MGR::AcquireLastClientCommittedVidPnRef(a6);
    auto_rc<DMMVIDPN const>::reset((__int64 *)&a5, (__int64)ClientCommittedVidPnRef);
    if ( a5 )
    {
      if ( IndexedSet<DMMVIDEOPRESENTTARGET>::FindById(*((_QWORD *)a5 + 39), v9) )
      {
        if ( DMMVIDPNTOPOLOGY::IsTargetInTopology((DMMVIDPNTOPOLOGY *)(v21 + 96), v9) )
        {
          v23 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(v22);
          a7 = (struct _D3DKMDT_2DREGION *)v23;
          if ( !*((_QWORD *)v23 + 18) )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 11465;
          }
          v24 = *((_QWORD *)v23 + 18);
          a6 = *(VIDPN_MGR **)(v24 + 152);
          if ( a3 )
          {
            *a3 = *(enum _D3DKMDT_VIDEO_SIGNAL_STANDARD *)(v24 + 72);
          }
          if ( a4 )
          {
            *a4 = DmmMapVSyncFromRationalToInteger(
                    (const struct _D3DDDI_RATIONAL *)&a6,
                    (enum _D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING)((int)(*(_DWORD *)(*((_QWORD *)v23 + 18) + 120LL) << 29) >> 29),
                    0LL);
          }
          if ( v11 )
          {
            if ( (int)(*(_DWORD *)(*((_QWORD *)v23 + 18) + 120LL) << 29) >> 29 != 2
              && (int)(*(_DWORD *)(*((_QWORD *)v23 + 18) + 120LL) << 29) >> 29 != 3 )
            {
              v16 = 0;
            }
            *v11 = v16;
          }
          if ( v12 )
          {
            *(_DWORD *)v12 = (int)(*(_DWORD *)(*((_QWORD *)v23 + 18) + 120LL) << 29) >> 29;
          }
          if ( v13 )
          {
            *v13 = *(struct _D3DKMDT_2DREGION *)(*((_QWORD *)v23 + 18) + 84LL);
          }
          if ( v14 )
          {
            *v14 = *(struct _D3DDDI_RATIONAL *)(*((_QWORD *)v23 + 18) + 152LL);
          }
          auto_rc<DMMVIDPNTARGETMODESET>::reset((__int64 *)&a7, 0LL);
          v20 = 0;
        }
        else
        {
          WdLogSingleEntry1(2LL, v9);
          WdLogGlobalForLineNumber = 11456;
          v20 = -1071774912;
        }
      }
      else
      {
        WdLogSingleEntry1(2LL, v9);
        WdLogGlobalForLineNumber = 11446;
        v20 = -1071774971;
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, (__int64)this);
      WdLogGlobalForLineNumber = 11432;
      v20 = -1071774884;
    }
    auto_rc<DMMVIDPN const>::reset((__int64 *)&a5, 0LL);
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)&a8[5]);
    return v20;
  }
  else
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    result = 3223192373LL;
    WdLogGlobalForLineNumber = 11415;
  }
  return result;
}
