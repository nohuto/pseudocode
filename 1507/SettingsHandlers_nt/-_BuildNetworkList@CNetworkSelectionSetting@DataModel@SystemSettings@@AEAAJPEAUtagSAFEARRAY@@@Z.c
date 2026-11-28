/*
 * XREFs of ?_BuildNetworkList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJPEAUtagSAFEARRAY@@@Z @ 0x18007EC7C
 * Callers:
 *     ?_RefreshNetworkList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180081978 (-_RefreshNetworkList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180011DF8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18002D86C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?NewNode@?$CAtlList@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@V?$CElementTraits@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@@ATL@@@ATL@@AEAAPEAVCNode@12@AEBQEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@PEAV312@1@Z @ 0x18007C418 (-NewNode@-$CAtlList@PEAUVISIBLE_MBN_PROVIDER@DataModel@SystemSettings@@V-$CElementTraits@PEAUVIS.c)
 */

// Hidden C++ exception states: #wind=16
__int64 __fastcall SystemSettings::DataModel::CNetworkSelectionSetting::_BuildNetworkList(
        SystemSettings::DataModel::CNetworkSelectionSetting *this,
        struct tagSAFEARRAY *a2)
{
  SystemSettings::DataModel::CNetworkSelectionSetting *v3; // rsi
  int *Value; // r15
  int *v5; // rbx
  unsigned int v6; // ecx
  int LBound; // r14d
  LONG v8; // eax
  LONG v9; // ecx
  _QWORD *v10; // rax
  _DWORD *v11; // rsi
  size_t **v12; // rax
  size_t **v13; // r12
  char *v14; // rcx
  __int64 *v15; // rax
  __int64 v16; // rcx
  __int64 *v17; // rax
  __int64 **v18; // rcx
  unsigned int v19; // edx
  _DWORD *v21; // [rsp+30h] [rbp-88h] BYREF
  __int64 v22; // [rsp+38h] [rbp-80h] BYREF
  int v23; // [rsp+40h] [rbp-78h]
  int TlsValue; // [rsp+48h] [rbp-70h] BYREF
  size_t **v25; // [rsp+50h] [rbp-68h]
  int *p_TlsValue; // [rsp+58h] [rbp-60h]
  int *v27; // [rsp+60h] [rbp-58h]
  _QWORD *v28; // [rsp+68h] [rbp-50h]
  int v29; // [rsp+70h] [rbp-48h] BYREF
  __int64 v30; // [rsp+78h] [rbp-40h]
  LONG rgIndices; // [rsp+D0h] [rbp+18h] BYREF
  LONG plUbound; // [rsp+D8h] [rbp+20h] BYREF

  v30 = -2LL;
  v3 = this;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  p_TlsValue = Value;
  LODWORD(v22) = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    p_TlsValue = &TlsValue;
    TlsValue = 0;
    LODWORD(v22) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v5 = Value;
  v27 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x76u,
        &WPP_6e8f944cbf7b87029a34a8fb457c6095_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        v3);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x76u,
        &WPP_6e8f944cbf7b87029a34a8fb457c6095_Traceguids,
        &asc_1802D9D70[479LL - v6],
        v3);
  }
  LBound = SafeArrayGetLBound(a2, 1u, (LONG *)&v22 + 1);
  if ( LBound >= 0 )
  {
    LBound = SafeArrayGetUBound(a2, 1u, &plUbound);
    if ( LBound >= 0 )
    {
      v8 = HIDWORD(v22);
      v9 = plUbound;
      if ( SHIDWORD(v22) <= plUbound )
      {
        while ( 1 )
        {
          rgIndices = v8;
          if ( v8 > v9 || LBound < 0 )
            break;
          v10 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
          v11 = v10;
          v28 = v10;
          if ( v10 )
          {
            *v10 = 0LL;
            v10[1] = 0LL;
            v10[2] = 0LL;
            v10[3] = 0LL;
            v10[4] = 0LL;
            v10[5] = 0LL;
          }
          else
          {
            v11 = 0LL;
          }
          v21 = v11;
          if ( !v11 )
          {
            LBound = -2147024882;
            v21 = 0LL;
            break;
          }
          v12 = (size_t **)CoTaskMemAlloc(0x20uLL);
          v13 = v12;
          v25 = v12;
          if ( !v12 )
          {
            LBound = -2147024882;
            v21 = 0LL;
            v28 = v11;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(v11 + 6));
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v11);
            operator delete(v11);
            break;
          }
          memset_0(v12, 0, 0x20uLL);
          LBound = SafeArrayGetElement(a2, &rgIndices, v13);
          if ( LBound >= 0 )
          {
            if ( ((_BYTE)v13[1] & 2) == 0 || *((_BYTE *)this + 951) )
            {
              v11[13] = *((_DWORD *)v13 + 6);
              v11[12] = *((_DWORD *)v13 + 2);
              LBound = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                         (__int64)v11,
                         v13[2],
                         0xFFFFFFFFFFFFFFFFuLL);
              if ( LBound >= 0 )
              {
                LBound = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                           (__int64)(v11 + 6),
                           *v13,
                           0xFFFFFFFFFFFFFFFFuLL);
                if ( LBound >= 0 )
                {
                  try
                  {
                    v14 = (char *)this + 848;
                    if ( ((_BYTE)v13[1] & 4) != 0 )
                    {
                      v15 = ATL::CAtlList<SystemSettings::DataModel::VISIBLE_MBN_PROVIDER *,ATL::CElementTraits<SystemSettings::DataModel::VISIBLE_MBN_PROVIDER *>>::NewNode(
                              (__int64)v14,
                              (__int64 *)&v21,
                              0LL,
                              *((_QWORD *)this + 106));
                      v16 = *((_QWORD *)this + 106);
                      if ( v16 )
                        *(_QWORD *)(v16 + 8) = v15;
                      else
                        *((_QWORD *)this + 107) = v15;
                      *((_QWORD *)this + 106) = v15;
                    }
                    else
                    {
                      v17 = ATL::CAtlList<SystemSettings::DataModel::VISIBLE_MBN_PROVIDER *,ATL::CElementTraits<SystemSettings::DataModel::VISIBLE_MBN_PROVIDER *>>::NewNode(
                              (__int64)v14,
                              (__int64 *)&v21,
                              *((_QWORD *)this + 107),
                              0LL);
                      v18 = (__int64 **)*((_QWORD *)this + 107);
                      if ( v18 )
                        *v18 = v17;
                      else
                        *((_QWORD *)this + 106) = v17;
                      *((_QWORD *)this + 107) = v17;
                    }
                    v11 = 0LL;
                    v21 = 0LL;
                  }
                  catch ( ATL::CAtlException v29 )
                  {
                    v23 = v29;
                    Value = p_TlsValue;
                    v5 = v27;
                    LBound = v29;
                    v11 = v21;
                    v13 = v25;
                  }
                }
              }
            }
            SysFreeString((BSTR)*v13);
            SysFreeString((BSTR)v13[2]);
          }
          CoTaskMemFree(v13);
          v21 = 0LL;
          v25 = (size_t **)v11;
          if ( v11 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(v11 + 6));
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v11);
            operator delete(v11);
          }
          v8 = rgIndices + 1;
          v9 = plUbound;
        }
        v3 = this;
      }
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v19 = 5 * *Value;
    if ( v19 > 0x1E1 )
      WPP_SF_sqd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x77u,
        &WPP_6e8f944cbf7b87029a34a8fb457c6095_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        v3,
        LBound,
        v21,
        v22);
    else
      WPP_SF_sqd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x77u,
        &WPP_6e8f944cbf7b87029a34a8fb457c6095_Traceguids,
        &asc_1802D9D70[479LL - v19],
        v3,
        LBound,
        v21,
        v22);
  }
  if ( v5 )
    --*v5;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v22);
  return (unsigned int)LBound;
}
