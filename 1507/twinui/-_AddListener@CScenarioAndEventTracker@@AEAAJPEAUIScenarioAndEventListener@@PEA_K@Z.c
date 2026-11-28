/*
 * XREFs of ?_AddListener@CScenarioAndEventTracker@@AEAAJPEAUIScenarioAndEventListener@@PEA_K@Z @ 0x180129DC4
 * Callers:
 *     ?_EnsureListenerAdded@CScenarioAndEventTracker@@AEAAJPEAUIScenarioAndEventListener@@PEA_K@Z @ 0x180129F38 (-_EnsureListenerAdded@CScenarioAndEventTracker@@AEAAJPEAUIScenarioAndEventListener@@PEA_K@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000A6FC (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?Release@CAgileObjectContainer@@QEAAKXZ @ 0x18007C378 (-Release@CAgileObjectContainer@@QEAAKXZ.c)
 *     ??0CScenarioAndEventListener@@QEAA@XZ @ 0x18012A718 (--0CScenarioAndEventListener@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCScenarioAndEventListener@@@WRL@Microsoft@@IEAAKXZ @ 0x18012A7D0 (-InternalRelease@-$ComPtr@VCScenarioAndEventListener@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$CreateInstance@UIScenarioAndEventListener@@@CAgileObjectContainer@@SAJPEAUIScenarioAndEventListener@@PEAPEAV0@@Z @ 0x18012A894 (--$CreateInstance@UIScenarioAndEventListener@@@CAgileObjectContainer@@SAJPEAUIScenarioAndEventLi.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@UIApplicationViewOperation@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180278D50 (-AddRef@-$RuntimeClass@U-$InterfaceList@UIApplicationViewOperation@@U-$InterfaceList@VFtmBase@WR.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@U?$IAsyncOperationCompletedHandler@PEAVUserIdentity@OnlineId@Authentication@Security@Windows@@@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x180278D5C (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@U-$IAsyncOperationCompletedHandler@PEAVUserIdent.c)
 */

__int64 __fastcall CScenarioAndEventTracker::_AddListener(
        CScenarioAndEventTracker *this,
        struct IUnknown *a2,
        unsigned __int64 *a3)
{
  __int64 v6; // rbx
  CScenarioAndEventListener *v7; // rax
  CScenarioAndEventListener *v8; // rax
  __int64 v9; // r10
  int v10; // edi
  CAgileObjectContainer *v11; // rcx
  void *v12; // r8
  _QWORD *v13; // rsi
  __int64 v14; // r14
  unsigned __int64 v15; // r14
  __int64 v16; // r8
  _QWORD *v17; // rax
  _QWORD v19[2]; // [rsp+20h] [rbp-10h] BYREF
  __int64 v20; // [rsp+68h] [rbp+38h] BYREF

  v20 = 0LL;
  Microsoft::WRL::ComPtr<CScenarioAndEventListener>::InternalRelease(&v20);
  v6 = 0LL;
  v19[0] = 0LL;
  v20 = 0LL;
  v7 = (CScenarioAndEventListener *)operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 && (v8 = CScenarioAndEventListener::CScenarioAndEventListener(v7), (v19[0] = v8) != 0LL) )
  {
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Security::Authentication::OnlineId::UserIdentity *>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(v8);
    v6 = v9;
    v10 = 0;
    v20 = v9;
  }
  else
  {
    v10 = -2147024882;
  }
  Microsoft::WRL::ComPtr<CScenarioAndEventListener>::InternalRelease(v19);
  if ( v10 >= 0 )
  {
    v11 = *(CAgileObjectContainer **)(v6 + 112);
    if ( v11 )
    {
      *(_QWORD *)(v6 + 112) = 0LL;
      CAgileObjectContainer::Release(v11);
    }
    v10 = CAgileObjectContainer::CreateInstance<IScenarioAndEventListener>(a2);
    if ( v10 >= 0 )
    {
      v19[0] = v6;
      if ( v6 )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationViewOperation,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef(v6);
      v13 = (_QWORD *)((char *)this + 136);
      v10 = 0;
      v14 = *((_QWORD *)this + 18);
      if ( v14 )
        v15 = v14 + 1;
      else
        v15 = 1LL;
      if ( v15 <= v13[3]
        || (v10 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                    (__int64)v13,
                    v15,
                    v12),
            v10 >= 0) )
      {
        v16 = v13[1];
        if ( v16 )
          memmove((void *)(*v13 + 8LL), (const void *)*v13, 8 * v16);
        v13[1] = v15;
        v17 = (_QWORD *)*v13;
        if ( *v13 )
        {
          *v17 = 0LL;
          if ( v17 != v19 )
          {
            v19[0] = 0LL;
            *v17 = v6;
          }
        }
      }
      Microsoft::WRL::ComPtr<CScenarioAndEventListener>::InternalRelease(v19);
      if ( v10 >= 0 )
        *a3 = 0LL;
    }
  }
  Microsoft::WRL::ComPtr<CScenarioAndEventListener>::InternalRelease(&v20);
  return (unsigned int)v10;
}
