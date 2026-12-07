/*
 * XREFs of ?DmmInitializeAdapter@@YAJQEAX@Z
 * Callers:
 *     DpiFdoCreateRelatedObjects
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ?AcquireCofuncModeSetRef@DMMVIDPNTARGET@@QEBAPEAVDMMVIDPNTARGETMODESET@@XZ
 *     ?CacheLastClientCommittedVidPnRef@VIDPN_MGR@@QEAAJQEAVDMMVIDPN@@@Z
 *     ?DetermineScalingCapabilities@ADAPTER_DISPLAY@@QEAAXI@Z
 *     ?DxgkLogCodePointPacketForSession@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@_KIIIU_LUID@@@Z
 *     ?GetDisplayModeFromVidPnSource@DMMVIDPNTOPOLOGY@@QEBAJ_NIAEAU_DXGK_DISPLAYMODE_INFO@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsAdapterSessionized@DXGADAPTER@@QEBA_NPEAU_LUID@@PEAIPEA_K@Z
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsFirmwareRecommendedWireformatAndColorSpaceValid@DMMVIDPNTARGETMODE@@QEBA_NT_D3DKMDT_WIRE_FORMAT_AND_PREFERENCE@@W4_D3DDDI_OUTPUT_WIRE_COLOR_SPACE_TYPE@@@Z
 *     ?RecommendFunctionalVidPn@VIDPN_MGR@@QEAAJW4_DXGK_RECOMMENDFUNCTIONALVIDPN_REASON@@QEAXIQEAPEAVDMMVIDPN@@@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?reset@?$auto_rc@VDMMVIDPN@@@@QEAAXPEAVDMMVIDPN@@@Z
 *     ?reset@?$auto_rc@VDMMVIDPNTARGETMODESET@@@@QEAAXPEAVDMMVIDPNTARGETMODESET@@@Z
 *     ?SetDisplayId@ADAPTER_DISPLAY@@QEAAXII@Z
 *     ?SetDisplayModeInfo@ADAPTER_DISPLAY@@QEAAXIQEBU_DXGK_DISPLAYMODE_INFO@@@Z
 *     ?SetFirmwareRecommendedVidPn@VIDPN_MGR@@QEAAXPEAVDMMVIDPN@@@Z
 *     ?SetHdrEnabled@ADAPTER_DISPLAY@@QEAAXIE@Z
 *     ?SetLastCddIntegerVSync@ADAPTER_DISPLAY@@QEAAXII@Z
 *     __security_check_cookie
 *     Feature_BrokeredDisplays_ModeChanges__private_IsEnabledPreCheck
 *     memset
 */

__int64 __fastcall DmmInitializeAdapter(DXGADAPTER *this)
{
  __int64 v2; // rax
  struct _KTHREAD **v3; // rsi
  __int64 result; // rax
  struct DMMVIDPN *v5; // rbx
  bool v6; // zf
  int v7; // eax
  __int64 v8; // rdx
  char *v9; // r8
  struct DMMVIDPN *v10; // rax
  struct DMMVIDPN *v11; // r12
  __int64 v12; // r14
  __int64 v13; // r13
  __int64 i; // rcx
  _D3DDDI_OUTPUT_WIRE_COLOR_SPACE_TYPE v15; // eax
  unsigned int v16; // r12d
  struct _LUID *v17; // rdx
  PERESOURCE **v18; // rcx
  char v19; // r8
  struct DXGGLOBAL *Global; // rax
  int v21; // r8d
  unsigned int v22; // ebx
  __int64 v23; // r11
  struct DMMVIDPN *v24; // [rsp+30h] [rbp-79h] BYREF
  struct DMMVIDPN *v25; // [rsp+38h] [rbp-71h] BYREF
  struct DMMVIDPNTARGETMODESET *v26; // [rsp+40h] [rbp-69h] BYREF
  __int64 v27; // [rsp+48h] [rbp-61h] BYREF
  struct _D3DDDI_RATIONAL v28[10]; // [rsp+50h] [rbp-59h] BYREF
  _D3DDDI_OUTPUT_WIRE_COLOR_SPACE_TYPE v29[2]; // [rsp+A0h] [rbp-9h] BYREF
  unsigned int v30; // [rsp+A8h] [rbp-1h]

  if ( !this )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 10259;
  }
  if ( !DXGADAPTER::IsCoreResourceExclusiveOwner((PERESOURCE *)this) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 10264;
  }
  v2 = *((_QWORD *)this + 404);
  if ( v2 )
  {
    v3 = *(struct _KTHREAD ***)(v2 + 104);
    if ( !v3 )
    {
      WdLogSingleEntry1(2LL, (__int64)this);
      result = 3223192373LL;
      WdLogGlobalForLineNumber = 10280;
      return result;
    }
    EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v27, *(_QWORD *)(v2 + 104));
    v5 = 0LL;
    v6 = (*((_DWORD *)this + 111) & 0x8000) == 0;
    v25 = 0LL;
    *(_QWORD *)v29 = 0LL;
    v30 = 0;
    if ( !v6 )
    {
      v24 = 0LL;
      v7 = VIDPN_MGR::RecommendFunctionalVidPn(v3, DXGK_RFVR_FIRMWARE, v29, 0xCu, &v24);
      if ( v7 < 0 )
      {
        WdLogSingleEntry2(2LL, (__int64)this, v7);
        WdLogGlobalForLineNumber = 10311;
      }
      else
      {
        auto_rc<DMMVIDPN>::reset((__int64 *)&v25, (__int64)v24);
        v5 = v25;
      }
      if ( v5 )
      {
        if ( v5 == (struct DMMVIDPN *)-96LL )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 10320;
        }
        v8 = *((_QWORD *)v5 + 17);
        if ( v8 == 1 )
        {
          v9 = 0LL;
          v10 = (struct DMMVIDPN *)*((_QWORD *)v5 + 15);
          if ( v10 != (struct DMMVIDPN *)((char *)v5 + 120) )
          {
            v9 = (char *)v10 - 8;
          }
          v11 = (struct DMMVIDPN *)*((_QWORD *)v9 + 11);
          v12 = *((_QWORD *)v9 + 12);
          v24 = v11;
          if ( !v11 || !v12 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 10335;
          }
          v26 = DMMVIDPNTARGET::AcquireCofuncModeSetRef((DMMVIDPNTARGET *)v12);
          v13 = *((_QWORD *)v26 + 18);
          if ( !v13 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 10343;
          }
          if ( DMMVIDPNTARGETMODE::IsFirmwareRecommendedWireformatAndColorSpaceValid(
                 (DMMVIDPNTARGETMODE *)v13,
                 (union _D3DKMDT_WIRE_FORMAT_AND_PREFERENCE)v29[1],
                 v29[0]) )
          {
            for ( i = 0LL; i != 2; ++i )
            {
              *(_BYTE *)(i + *(_QWORD *)(v12 + 96) + 416) = 1;
            }
            v15 = v29[1];
            *(_D3DDDI_OUTPUT_WIRE_COLOR_SPACE_TYPE *)(v13 + 136) = v29[0];
            *(_DWORD *)(v13 + 132) = v15;
            VIDPN_MGR::SetFirmwareRecommendedVidPn((VIDPN_MGR *)v3, v5);
            Feature_BrokeredDisplays_ModeChanges__private_IsEnabledPreCheck();
            v16 = *((_DWORD *)v11 + 6);
            memset(v28, 0, sizeof(v28));
            if ( (int)DMMVIDPNTOPOLOGY::GetDisplayModeFromVidPnSource((struct DMMVIDPN *)((char *)v5 + 96), 1, v16, v28) >= 0 )
            {
              v18 = (PERESOURCE **)*((_QWORD *)this + 404);
              v28[5].Denominator = 1;
              v28[6] = (struct _D3DDDI_RATIONAL)1LL;
              ADAPTER_DISPLAY::SetDisplayModeInfo(v18, v16, (const struct _DXGK_DISPLAYMODE_INFO *const)v28);
              ADAPTER_DISPLAY::SetLastCddIntegerVSync(*((ADAPTER_DISPLAY **)this + 404), v16, v28[1].Denominator);
              ADAPTER_DISPLAY::DetermineScalingCapabilities(*((ADAPTER_DISPLAY **)this + 404), v16);
              v19 = v29[0] == D3DDDI_OUTPUT_WIRE_COLOR_SPACE_G2084_P2020
                 || v29[0] == D3DDDI_OUTPUT_WIRE_COLOR_SPACE_G2084_P2020_HDR10PLUS;
              ADAPTER_DISPLAY::SetHdrEnabled(*((PERESOURCE ***)this + 404), v16, v19);
              *(_BYTE *)(*(_QWORD *)(v12 + 96) + 414LL) = 1;
              VIDPN_MGR::CacheLastClientCommittedVidPnRef((VIDPN_MGR *)v3, v5);
              Global = DXGGLOBAL::GetGlobal();
              do
              {
                v21 = _InterlockedIncrement((volatile signed __int32 *)Global + 348);
              }
              while ( !v21 );
              ADAPTER_DISPLAY::SetDisplayId(*((ADAPTER_DISPLAY **)this + 404), *((_DWORD *)v24 + 6), v21);
            }
            else
            {
              WdLogSingleEntry2(2LL, v16, (__int64)this);
              WdLogGlobalForLineNumber = 10392;
            }
            v22 = *(_DWORD *)(v12 + 24);
            v24 = 0LL;
            DXGADAPTER::IsAdapterSessionized(this, v17, 0LL, (unsigned __int64 *)&v24);
            DxgkLogCodePointPacketForSession(89, (__int64)v24, v22, v30, 1, v23);
          }
          else
          {
            WdLogSingleEntry3(1LL, (unsigned int)v29[1], v29[0], (__int64)this);
            WdLogGlobalForLineNumber = 10352;
          }
          auto_rc<DMMVIDPNTARGETMODESET>::reset((__int64 *)&v26, 0LL);
        }
        else
        {
          WdLogSingleEntry2(1LL, v8, (__int64)this);
          WdLogGlobalForLineNumber = 10328;
        }
      }
    }
    auto_rc<DMMVIDPN>::reset((__int64 *)&v25, 0LL);
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v27 + 40));
  }
  return 0LL;
}
