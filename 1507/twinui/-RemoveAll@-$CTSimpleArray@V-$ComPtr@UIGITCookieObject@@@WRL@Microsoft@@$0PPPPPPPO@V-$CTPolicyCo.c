/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x180057070
 * Callers:
 *     ??_GCGITCallbackArray@@UEAAPEAXI@Z @ 0x180036500 (--_GCGITCallbackArray@@UEAAPEAXI@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UIObjectArray@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800374A0 (-Release@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@UIObjectArray@.c)
 *     ??1ObservableObjectArray@@QEAA@XZ @ 0x1800AFDAC (--1ObservableObjectArray@@QEAA@XZ.c)
 *     ?_Initialize@CLayoutManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x1800C2AC0 (-_Initialize@CLayoutManager@@AEAAJPEAUIServiceProvider@@@Z.c)
 *     ??_ECBandWorkArea@@MEAAPEAXI@Z @ 0x180106580 (--_ECBandWorkArea@@MEAAPEAXI@Z.c)
 *     ??1CGITRegistrationList@@QEAA@XZ @ 0x180107B18 (--1CGITRegistrationList@@QEAA@XZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

void __fastcall CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>>::RemoveAll(
        __int64 a1,
        volatile int *a2)
{
  unsigned __int64 i; // r15
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(CGITCookieObject *); // rdi
  void (__fastcall *v6)(__int64, __int64); // r10
  __int64 v7; // r11
  void (__fastcall *v8)(__int64, __int64); // rdi
  unsigned int v9; // r12d
  int v10; // eax
  __int64 v11; // rsi
  __int64 v12; // rsi
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( *(_QWORD *)a1 )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 8); ++i )
    {
      v4 = *(_QWORD *)(*(_QWORD *)a1 + 8 * i);
      if ( v4 )
      {
        *(_QWORD *)(*(_QWORD *)a1 + 8 * i) = 0LL;
        v5 = *(__int64 (__fastcall **)(CGITCookieObject *))(*(_QWORD *)v4 + 16LL);
        if ( v5 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IGITCookieObject,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        {
          if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(v4 + 36), a2) )
          {
            v8 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 40LL);
            if ( v8 == v6 )
            {
              v9 = *(_DWORD *)(v4 + 40);
              *(_QWORD *)v4 = v7;
              *(_QWORD *)(v4 + 8) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IGITCookieObject,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
              if ( v9 )
              {
                v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v4 + 48) + 32LL))(
                        *(_QWORD *)(v4 + 48),
                        v9);
                if ( v10 < 0 )
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    (void *)0x27,
                    (__int64)"shell\\lib\\gitreglist.cpp",
                    (const char *)(unsigned int)v10);
                *(_DWORD *)(v4 + 40) = 0;
              }
              v11 = *(_QWORD *)(v4 + 48);
              if ( v11 )
              {
                *(_QWORD *)(v4 + 48) = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
              }
              *(_DWORD *)(v4 + 36) = -1073741823;
              v12 = *(_QWORD *)(v4 + 24);
              if ( v12 )
              {
                *(_QWORD *)(v4 + 24) = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
              }
              operator delete((void *)v4);
            }
            else
            {
              v8(v4, 1LL);
            }
            if ( Microsoft::WRL::Details::ModuleBase::module_ )
              (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                   + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
          }
        }
        else
        {
          v5((CGITCookieObject *)v4);
        }
      }
    }
    CoTaskMemFree(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 24) = 0LL;
  }
  else
  {
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 24) = 0LL;
  }
}
