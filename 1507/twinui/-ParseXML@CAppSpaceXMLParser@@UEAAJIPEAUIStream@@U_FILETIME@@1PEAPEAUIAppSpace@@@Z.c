/*
 * XREFs of ?ParseXML@CAppSpaceXMLParser@@UEAAJIPEAUIStream@@U_FILETIME@@1PEAPEAUIAppSpace@@@Z @ 0x1803112A0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDeviceManager@@@Z @ 0x180012448 (--4-$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDevi.c)
 *     Template_zq @ 0x180028B14 (Template_zq.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@UIAppSpace@@U?$InterfaceList@UIAppSpaceCleanup@@U?$InterfaceList@UIPersist@@U?$InterfaceList@UIPersistStream@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@UIAppSpace@@U?$InterfaceList@UIAppSpaceCleanup@@U?$InterfaceList@UIPersist@@U?$InterfaceList@UIPersistStream@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18030FCF4 (--$AsIID@V-$RuntimeClass@U-$InterfaceList@UIAppSpace@@U-$InterfaceList@UIAppSpaceCleanup@@U-$Int.c)
 *     ?Attach@?$ComPtr@VCAppSpace@@@WRL@Microsoft@@QEAAXPEAVCAppSpace@@@Z @ 0x180310DA0 (-Attach@-$ComPtr@VCAppSpace@@@WRL@Microsoft@@QEAAXPEAVCAppSpace@@@Z.c)
 *     ?_ParseXML@CAppSpaceXMLParser@@AEAAJPEAUIStream@@@Z @ 0x180312FD0 (-_ParseXML@CAppSpaceXMLParser@@AEAAJPEAUIStream@@@Z.c)
 *     ?_SQMLogNotificationPayloadInformation@CAppSpaceXMLParser@@AEAAXXZ @ 0x180313874 (-_SQMLogNotificationPayloadInformation@CAppSpaceXMLParser@@AEAAXXZ.c)
 *     ??0CAppSpace@@QEAA@XZ @ 0x18031438C (--0CAppSpace@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIImeEventHelper@@U?$InterfaceList@UIImeUILessManager@@U?$InterfaceList@UITfTextEditSink@@U?$InterfaceList@UITfUIElementSink@@U?$InterfaceList@UITfKeyTraceEventSink@@U?$InterfaceList@UIUIManagerEventSink@@U?$InterfaceList@UITfActiveLanguageProfileNotifySink@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180567610 (-Release@-$RuntimeClass@U-$InterfaceList@UIImeEventHelper@@U-$InterfaceList@UIImeUI_ea_180567610.c)
 */

__int64 __fastcall CAppSpaceXMLParser::ParseXML(
        CAppSpaceXMLParser *this,
        int a2,
        struct IStream *a3,
        struct _FILETIME a4,
        struct _FILETIME a5,
        struct IAppSpace **a6)
{
  struct IAppSpace **v9; // r15
  struct IAppSpace **v10; // rdi
  void *v11; // rax
  CAppSpace *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  int v15; // edi
  int v16; // ecx
  void *v18; // [rsp+50h] [rbp+8h] BYREF
  struct _FILETIME v19; // [rsp+68h] [rbp+20h]

  v19 = a4;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_zq((__int64)this, &ImmersiveShell_AppSpace_ParseXML_Start, *((const wchar_t **)this + 13), a2);
  v9 = a6;
  v10 = 0LL;
  a6 = 0LL;
  *v9 = 0LL;
  *((_DWORD *)this + 14) = -1;
  *((_DWORD *)this + 15) = -1;
  *((_DWORD *)this + 56) = a2;
  v11 = operator new(0xA8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v18 = v11;
  if ( v11 )
  {
    memset(v11, 0, 0xA8uLL);
    v12 = CAppSpace::CAppSpace((CAppSpace *)v11);
    Microsoft::WRL::ComPtr<CAppSpace>::Attach((__int64 *)&a6, (__int64)v12);
    v18 = 0LL;
    v10 = a6;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v18);
  v13 = *((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = v10;
  if ( v13 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImeEventHelper,Microsoft::WRL::Details::InterfaceList<IImeUILessManager,Microsoft::WRL::Details::InterfaceList<ITfTextEditSink,Microsoft::WRL::Details::InterfaceList<ITfUIElementSink,Microsoft::WRL::Details::InterfaceList<ITfKeyTraceEventSink,Microsoft::WRL::Details::InterfaceList<IUIManagerEventSink,Microsoft::WRL::Details::InterfaceList<ITfActiveLanguageProfileNotifySink,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v13);
  v14 = *((_QWORD *)this + 2);
  if ( v14 )
  {
    *(_DWORD *)(v14 + 136) = a2;
    v15 = CAppSpaceXMLParser::_ParseXML(this, a3);
    if ( v15 >= 0 )
    {
      *(struct _FILETIME *)(*((_QWORD *)this + 2) + 140LL) = v19;
      *(struct _FILETIME *)(*((_QWORD *)this + 2) + 148LL) = a5;
      v16 = *((_DWORD *)this + 11);
      if ( v16 != *((_DWORD *)this + 9) )
        *(_DWORD *)(*((_QWORD *)this + 2) + 156LL) = v16;
      v15 = ((__int64 (__fastcall *)(struct IStream *, _QWORD, _QWORD, _QWORD))a3->Seek)(a3, 0LL, 0LL, 0LL);
      if ( v15 >= 0 )
      {
        Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager>::operator=(
          (__int64 *)(*((_QWORD *)this + 2) + 96LL),
          (__int64)a3);
        v15 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppSpace,Microsoft::WRL::Details::InterfaceList<IAppSpaceCleanup,Microsoft::WRL::Details::InterfaceList<IPersist,Microsoft::WRL::Details::InterfaceList<IPersistStream,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
                *((_QWORD *)this + 2),
                &GUID_467cce02_6934_446c_99cf_48d4d126c0d6,
                v9);
        if ( v15 >= 0 )
          CAppSpaceXMLParser::_SQMLogNotificationPayloadInformation(this);
      }
    }
  }
  else
  {
    v15 = -2147024882;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_zq(v13, &ImmersiveShell_AppSpace_ParseXML_Stop, *((const wchar_t **)this + 13), a2);
  return (unsigned int)v15;
}
