/*
 * XREFs of ??_GCRawTouchProcessor@@EEAAPEAXI@Z @ 0x180005DA0
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIRawTouchProcessor@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180005C60 (-Release@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@UIRawTouchProcess.c)
 * Callees:
 *     ?RemoveAll@?$CSimpleHashTable@IVCTileRetry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x180005EE8 (-RemoveAll@-$CSimpleHashTable@IVCTileRetry@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VC.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$s_EnumAdaptor@V_lambda_5cdf609d7e5f68c08c74b209ec9a930b_@@@?$CSimpleHashTable@PEAXPEAUDeviceInfo@CRawTouchProcessor@@V?$CDefaultHashPolicy@PEAX@@V?$CDefaultKeyCompare@PEAX@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_5cdf609d7e5f68c08c74b209ec9a930b_@@AEBQEAXAEAPEAUDeviceInfo@CRawTouchProcessor@@@Z @ 0x18044AF44 (--$s_EnumAdaptor@V_lambda_5cdf609d7e5f68c08c74b209ec9a930b_@@@-$CSimpleHashTable@PEAXPEAUDeviceI.c)
 */

CRawTouchProcessor *__fastcall CRawTouchProcessor::`scalar deleting destructor'(CRawTouchProcessor *this, __int64 a2)
{
  char v2; // bp
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v8; // rsi
  __int64 v9; // rax
  char v10; // [rsp+38h] [rbp+10h] BYREF

  v2 = a2;
  *(_QWORD *)this = &CRawTouchProcessor::`vftable'{for `CWRLObjectWithSite'};
  v4 = 1LL;
  *((_QWORD *)this + 2) = &CRawTouchProcessor::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IRawTouchProcessor,Microsoft::WRL::Details::Nil>,1,0>'};
  if ( *((_QWORD *)this + 6) )
  {
    v8 = 0LL;
    do
    {
      if ( (unsigned int)v8 >= *((_DWORD *)this + 9) )
        break;
      v9 = *((_QWORD *)this + 6);
      if ( *(_DWORD *)(v9 + 24 * v8) == 1 )
        v4 = (unsigned int)CSimpleHashTable<void *,CRawTouchProcessor::DeviceInfo *,CDefaultHashPolicy<void *>,CDefaultKeyCompare<void *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_5cdf609d7e5f68c08c74b209ec9a930b_>(
                             &v10,
                             v9 + 8 + 24 * v8,
                             v9 + 16 + 24 * v8);
      v8 = (unsigned int)(v8 + 1);
    }
    while ( (_DWORD)v4 );
  }
  CSimpleHashTable<unsigned int,CTileRetry,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
    (char *)this + 32,
    a2,
    v4);
  CSimpleHashTable<unsigned int,CTileRetry,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
    (char *)this + 32,
    v5,
    v6);
  *((_DWORD *)this + 7) = -1073741823;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((char *)this + 8);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
