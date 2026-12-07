/*
 * XREFs of ?DmmGetMultisamplingMethodSetFromClientVidPnSource@@YAJQEAXIIIW4_D3DDDIFORMAT@@_KPEAU_D3DDDI_MULTISAMPLINGMETHOD@@PEA_K@Z
 * Callers:
 *     DxgkGetMultisampleMethodList
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ?AcquireCofuncModeSetRef@DMMVIDPNTARGET@@QEBAPEAVDMMVIDPNTARGETMODESET@@XZ
 *     ?CreateClientVidPnFromLastClientCommitedVidPn@VIDPN_MGR@@QEAAJPEAV?$auto_rc@VDMMVIDPN@@@@@Z
 *     ?FindBestMatch@DMMVIDPNSOURCEMODESET@@QEAAPEBVDMMVIDPNSOURCEMODE@@IIW4_D3DDDIFORMAT@@W4_D3DKMDT_VIDPN_SOURCE_MODE_TYPE@@@Z
 *     ?FormalizeVidPnChange@VIDPN_MGR@@QEBAJPEAUD3DKMDT_HVIDPN__@@W4VIDPN_CHANGE@1@EQEBU_DXGK_ENUM_PIVOT@@@Z
 *     ?GetSourceFromId@DMMVIDPN@@QEAAPEAVDMMVIDPNSOURCE@@I@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?PinMode@DMMVIDPNSOURCEMODESET@@QEAAJI@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?reset@?$auto_rc@VDMMVIDPN@@@@QEAAXPEAVDMMVIDPN@@@Z
 *     ?reset@?$auto_rc@VDMMVIDPNSOURCEMODESET@@@@QEAAXPEAVDMMVIDPNSOURCEMODESET@@@Z
 *     DxgkLogInternalTriageEvent
 *     memmove
 *     memset
 */

__int64 __fastcall DmmGetMultisamplingMethodSetFromClientVidPnSource(
        DXGADAPTER *this,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        enum _D3DDDIFORMAT a5,
        unsigned __int64 a6,
        struct _D3DDDI_MULTISAMPLINGMETHOD *a7,
        unsigned __int64 *a8)
{
  __int64 v8; // r12
  unsigned __int64 *v10; // r14
  __int64 result; // rax
  __int64 v12; // rbx
  ADAPTER_DISPLAY **v13; // rbx
  int ClientVidPnFromLastClientCommitedVidPn; // eax
  unsigned int v15; // ebx
  __int64 v16; // rdi
  DMMVIDPNTARGET *SourceFromId; // rax
  __int64 v18; // r15
  unsigned __int64 *v19; // rbx
  unsigned __int64 v20; // rax
  const struct DMMVIDPNSOURCEMODE *BestMatch; // rax
  int v22; // eax
  int v23; // eax
  unsigned __int64 v24; // r8
  unsigned __int64 v25; // r9
  DXGK_ENUM_PIVOT v26; // [rsp+50h] [rbp-20h] BYREF
  ADAPTER_DISPLAY **v27; // [rsp+58h] [rbp-18h]
  __int64 v28; // [rsp+60h] [rbp-10h] BYREF
  DMMVIDPN *v29; // [rsp+B0h] [rbp+40h] BYREF
  unsigned int v30; // [rsp+C0h] [rbp+50h]
  unsigned int v31; // [rsp+C8h] [rbp+58h]

  v31 = a4;
  v30 = a3;
  v8 = a2;
  if ( a7 )
  {
    memset(a7, 0, 8 * a6);
  }
  v10 = a8;
  if ( a8 )
  {
    *a8 = 0LL;
  }
  if ( !this )
  {
    WdLogSingleEntry1(2LL, 0LL);
    WdLogGlobalForLineNumber = 9931;
    return 3223191554LL;
  }
  if ( !DXGADAPTER::IsCoreResourceSharedOwner(this) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 9939;
  }
  v12 = *((_QWORD *)this + 404);
  if ( !v12 )
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    WdLogGlobalForLineNumber = 9944;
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
  v13 = *(ADAPTER_DISPLAY ***)(v12 + 104);
  v27 = v13;
  if ( !v13 )
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    result = 3223192373LL;
    WdLogGlobalForLineNumber = 9958;
    return result;
  }
  EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v28, (__int64)v13);
  v29 = 0LL;
  ClientVidPnFromLastClientCommitedVidPn = VIDPN_MGR::CreateClientVidPnFromLastClientCommitedVidPn(
                                             (VIDPN_MGR *)v13,
                                             (__int64 *)&v29);
  v15 = ClientVidPnFromLastClientCommitedVidPn;
  if ( ClientVidPnFromLastClientCommitedVidPn >= 0 )
  {
    v16 = (__int64)v29;
    SourceFromId = DMMVIDPN::GetSourceFromId(v29, v8);
    v18 = (__int64)SourceFromId;
    if ( SourceFromId )
    {
      v19 = (unsigned __int64 *)DMMVIDPNTARGET::AcquireCofuncModeSetRef(SourceFromId);
      a8 = v19;
      v20 = v19[18];
      if ( v20 )
      {
        BestMatch = DMMVIDPNSOURCEMODESET::FindBestMatch(
                      (DMMVIDPNSOURCEMODESET *)v19,
                      v30,
                      v31,
                      a5,
                      (enum _D3DKMDT_VIDPN_SOURCE_MODE_TYPE)*(_DWORD *)(v20 + 72));
        if ( BestMatch )
        {
          v22 = DMMVIDPNSOURCEMODESET::PinMode((DMMVIDPNSOURCEMODESET *)v19, *((_DWORD *)BestMatch + 6));
          v15 = v22;
          if ( v22 >= 0 )
          {
            v26.VidPnSourceId = v8;
            v26.VidPnTargetId = -1;
            v23 = VIDPN_MGR::FormalizeVidPnChange(v27, (D3DKMDT_HVIDPN)(v16 & -(__int64)(v16 != -88)), 3, 1, &v26);
            v15 = v23;
            if ( v23 >= 0 )
            {
              v24 = *(_QWORD *)(v18 + 168);
              v25 = v24 >> 3;
              if ( v10 )
              {
                *v10 = v24 & 0xFFFFFFFFFFFFFFF8uLL;
              }
              if ( a6 >= v25 )
              {
                if ( a7 )
                {
                  memmove(a7, *(const void **)(v18 + 160), v24 & 0xFFFFFFFFFFFFFFF8uLL);
                }
                auto_rc<DMMVIDPNSOURCEMODESET>::reset((__int64 *)&a8, 0LL);
                v15 = 0;
              }
              else
              {
                WdLogSingleEntry2(7LL, a6, v25);
                WdLogGlobalForLineNumber = 10096;
                if ( !v10 )
                {
                  WdLogSingleEntry0(1LL);
                  WdLogGlobalForLineNumber = 10099;
                }
                auto_rc<DMMVIDPNSOURCEMODESET>::reset((__int64 *)&a8, 0LL);
                v15 = -1073741789;
              }
              goto LABEL_38;
            }
            if ( v23 == -1071774970 )
            {
              WdLogSingleEntry3(3LL, v16, v8, (__int64)this);
              WdLogGlobalForLineNumber = 10067;
            }
            else
            {
              WdLogSingleEntry5(2LL, v30, v31, a5, v8, v23);
              WdLogGlobalForLineNumber = 10072;
            }
          }
          else
          {
            WdLogSingleEntry5(2LL, v8, v30, v31, a5, v22);
            WdLogGlobalForLineNumber = 10043;
          }
          auto_rc<DMMVIDPNSOURCEMODESET>::reset((__int64 *)&a8, 0LL);
        }
        else
        {
          WdLogSingleEntry5(7LL, v30, v31, a5, v8, (__int64)this);
          WdLogGlobalForLineNumber = 10028;
          auto_rc<DMMVIDPNSOURCEMODESET>::reset((__int64 *)&a8, 0LL);
          v15 = -1071774970;
        }
      }
      else
      {
        WdLogSingleEntry1(2LL, v18);
        WdLogGlobalForLineNumber = 10008;
        auto_rc<DMMVIDPNSOURCEMODESET>::reset((__int64 *)&a8, 0LL);
        v15 = 1075708679;
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, v8);
      WdLogGlobalForLineNumber = 9989;
      v15 = -1071774972;
    }
  }
  else
  {
    WdLogSingleEntry1(7LL, ClientVidPnFromLastClientCommitedVidPn);
    WdLogGlobalForLineNumber = 9975;
  }
LABEL_38:
  auto_rc<DMMVIDPN>::reset((__int64 *)&v29, 0LL);
  DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v28 + 40));
  return v15;
}
