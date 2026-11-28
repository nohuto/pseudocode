/*
 * XREFs of ?CommandHandlerInvoke_@FileExplorerTelemetry@@QEBAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@KHPEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x18012135C
 * Callers:
 *     ??$CommandHandlerInvoke@AEAW4EXPLORER_COMMAND_SQM_ID@@AEAW4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@AEAW4RIBBON_VISIBILITY@@AEAW4EXPLORER_COMMAND_SQM_SELECTED_STATE@@AEAPEAUIShellItem@@AEAPEAUIUnknown@@AEAK@FileExplorerTelemetry@@SAXAEAW4EXPLORER_COMMAND_SQM_ID@@AEAW4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@AEAW4RIBBON_VISIBILITY@@AEAW4EXPLORER_COMMAND_SQM_SELECTED_STATE@@AEAPEAUIShellItem@@AEAPEAUIUnknown@@AEAK@Z @ 0x180145D9C (--$CommandHandlerInvoke@AEAW4EXPLORER_COMMAND_SQM_ID@@AEAW4EXPLORER_COMMAND_SQM_INVOCATION_LOCAT.c)
 * Callees:
 *     _TlgWrite @ 0x180043DFC (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x180044B90 (_TlgKeywordOn.c)
 *     _TlgCreateSz @ 0x180044BB8 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18008AD98 (_TlgCreateWsz.c)
 *     ??1?$unique_ptr@EUcotaskmem_deleter@wil@@@wistd@@QEAA@XZ @ 0x1800BA1B4 (--1-$unique_ptr@EUcotaskmem_deleter@wil@@@wistd@@QEAA@XZ.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800BA1D4 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEAUIUnknown@@@Z @ 0x1801057EC (-Increment@TelemetryCorrelationVectorServiceProvider@@SA-AV-$unique_any_t@V-$unique_storage@U-$r.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??1PiiSafeShellitemParsingNameProperties@@QEAA@XZ @ 0x180121790 (--1PiiSafeShellitemParsingNameProperties@@QEAA@XZ.c)
 *     ??0PiiSafeShellitemParsingNameEvent@@QEAA@AEAVPiiSafeShellitemParsingName@@0@Z @ 0x180121B54 (--0PiiSafeShellitemParsingNameEvent@@QEAA@AEAVPiiSafeShellitemParsingName@@0@Z.c)
 *     ?GetCorrelationId@PiiSafeShellitemParsingNameEvent@@QEAAPEBGXZ @ 0x180121BBC (-GetCorrelationId@PiiSafeShellitemParsingNameEvent@@QEAAPEBGXZ.c)
 *     ?Get@PiiSafeShellitemParsingName@@QEAAPEBGXZ @ 0x180121CD8 (-Get@PiiSafeShellitemParsingName@@QEAAPEBGXZ.c)
 *     ??0PiiSafeShellitemParsingName@@QEAA@PEBG@Z @ 0x180121D04 (--0PiiSafeShellitemParsingName@@QEAA@PEBG@Z.c)
 *     ?GetBrowserSessionId@FileExplorerTelemetryDesktop@@IEBAJPEAUIUnknown@@PEAU_GUID@@@Z @ 0x180121E50 (-GetBrowserSessionId@FileExplorerTelemetryDesktop@@IEBAJPEAUIUnknown@@PEAU_GUID@@@Z.c)
 *     ?Instance@FileExplorerTelemetry@@KAPEAV1@XZ @ 0x180145E30 (-Instance@FileExplorerTelemetry@@KAPEAV1@XZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??1?$ComPtr@UIAppRankProvider@@@WRL@Microsoft@@QEAA@XZ @ 0x1801E57A8 (--1-$ComPtr@UIAppRankProvider@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??B?$ComPtrRef@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAUIShellItem@@XZ @ 0x1801E7954 (--B-$ComPtrRef@V-$ComPtr@UIShellItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAUIShellI.c)
 *     ??0PiiSafeShellitemParsingNameProperties@@QEAA@AEAVPiiSafeShellitemParsingName@@PEAUIShellItem@@@Z @ 0x180272A94 (--0PiiSafeShellitemParsingNameProperties@@QEAA@AEAVPiiSafeShellitemParsingName@@PEAUIShellItem@@.c)
 *     ?GetItemAndFolderInViewName@FileExplorerTelemetryDesktop@@IEBAJPEAUIUnknown@@W4_SIGDN@@PEAPEAGPEAPEAUIShellItem@@@Z @ 0x18027611C (-GetItemAndFolderInViewName@FileExplorerTelemetryDesktop@@IEBAJPEAUIUnknown@@W4_SIGDN@@PEAPEAGPE.c)
 */

void __fastcall FileExplorerTelemetry::CommandHandlerInvoke_(
        __int64 a1,
        const unsigned __int16 *a2,
        int a3,
        int a4,
        char a5,
        struct IShellItem *a6,
        struct IUnknown *a7,
        char a8)
{
  struct IShellItem *v8; // rsi
  IUnknown *v9; // r14
  int v11; // r12d
  const unsigned __int16 *v12; // rdx
  __int64 v13; // rbx
  struct IShellItem *v14; // r8
  unsigned __int16 **v15; // rbx
  struct IShellItem **v16; // rax
  FileExplorerTelemetryDesktop *v17; // rcx
  enum _SIGDN v18; // r8d
  FileExplorerTelemetryDesktop *v19; // rcx
  struct FileExplorerTelemetry *v20; // rax
  const struct _TlgProvider_t *v21; // rbx
  const WCHAR *v22; // rax
  const WCHAR *v23; // rax
  const WCHAR *CorrelationId; // rax
  struct FileExplorerTelemetry *v25; // rax
  const struct _TlgProvider_t *v26; // rbx
  const WCHAR *v27; // rax
  LPCWSTR v28; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v29; // [rsp+40h] [rbp-C8h]
  LPCWSTR v30; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v31; // [rsp+50h] [rbp-B8h]
  LPCSTR psz; // [rsp+58h] [rbp-B0h] BYREF
  struct IShellItem *v33; // [rsp+60h] [rbp-A8h] BYREF
  struct IShellItem **v34; // [rsp+68h] [rbp-A0h] BYREF
  int v35; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v36[8]; // [rsp+78h] [rbp-90h] BYREF
  char v37; // [rsp+80h] [rbp-88h] BYREF
  LPCWSTR pwsz; // [rsp+88h] [rbp-80h]
  char v39; // [rsp+90h] [rbp-78h] BYREF
  _BYTE v40[8]; // [rsp+B8h] [rbp-50h] BYREF
  char v41; // [rsp+C0h] [rbp-48h] BYREF
  LPCWSTR v42; // [rsp+C8h] [rbp-40h]
  char v43; // [rsp+D0h] [rbp-38h] BYREF
  struct _GUID v44; // [rsp+F8h] [rbp-10h] BYREF
  _BYTE v45[112]; // [rsp+108h] [rbp+0h] BYREF
  _BYTE pData[32]; // [rsp+178h] [rbp+70h] BYREF
  _BYTE v47[16]; // [rsp+198h] [rbp+90h] BYREF
  _BYTE v48[16]; // [rsp+1A8h] [rbp+A0h] BYREF
  _BYTE *v49; // [rsp+1B8h] [rbp+B0h]
  __int64 v50; // [rsp+1C0h] [rbp+B8h]
  char *v51; // [rsp+1C8h] [rbp+C0h]
  __int64 v52; // [rsp+1D0h] [rbp+C8h]
  _BYTE v53[16]; // [rsp+1D8h] [rbp+D0h] BYREF
  char *v54; // [rsp+1E8h] [rbp+E0h]
  __int64 v55; // [rsp+1F0h] [rbp+E8h]
  _BYTE v56[16]; // [rsp+1F8h] [rbp+F0h] BYREF
  _BYTE *v57; // [rsp+208h] [rbp+100h]
  __int64 v58; // [rsp+210h] [rbp+108h]
  char *v59; // [rsp+218h] [rbp+110h]
  __int64 v60; // [rsp+220h] [rbp+118h]
  _BYTE v61[16]; // [rsp+228h] [rbp+120h] BYREF
  char *v62; // [rsp+238h] [rbp+130h]
  __int64 v63; // [rsp+240h] [rbp+138h]
  int *v64; // [rsp+248h] [rbp+140h]
  __int64 v65; // [rsp+250h] [rbp+148h]
  struct IShellItem ***v66; // [rsp+258h] [rbp+150h]
  __int64 v67; // [rsp+260h] [rbp+158h]
  char *v68; // [rsp+268h] [rbp+160h]
  __int64 v69; // [rsp+270h] [rbp+168h]
  int *v70; // [rsp+278h] [rbp+170h]
  __int64 v71; // [rsp+280h] [rbp+178h]
  char *v72; // [rsp+288h] [rbp+180h]
  __int64 v73; // [rsp+290h] [rbp+188h]
  struct _GUID *v74; // [rsp+298h] [rbp+190h]
  __int64 v75; // [rsp+2A0h] [rbp+198h]
  _BYTE v76[16]; // [rsp+2A8h] [rbp+1A0h] BYREF
  _BYTE v77[32]; // [rsp+2B8h] [rbp+1B0h] BYREF
  _BYTE v78[16]; // [rsp+2D8h] [rbp+1D0h] BYREF
  _BYTE v79[16]; // [rsp+2E8h] [rbp+1E0h] BYREF
  _BYTE v80[16]; // [rsp+2F8h] [rbp+1F0h] BYREF
  int v81; // [rsp+360h] [rbp+258h] BYREF

  v81 = a4;
  v8 = a6;
  v9 = a7;
  v11 = (int)a2;
  PiiSafeShellitemParsingName::PiiSafeShellitemParsingName((PiiSafeShellitemParsingName *)&v28, a2);
  PiiSafeShellitemParsingName::PiiSafeShellitemParsingName((PiiSafeShellitemParsingName *)&v30, v12);
  *(_QWORD *)&v44.Data1 = 0LL;
  *(_QWORD *)v44.Data4 = 0LL;
  TelemetryCorrelationVectorServiceProvider::Increment((void **)&psz, v9);
  if ( psz )
  {
    if ( v8 )
    {
      LOBYTE(v29) = 0;
      v13 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&v28);
      ((void (__fastcall *)(struct IShellItem *, __int64, __int64))v8->lpVtbl->GetDisplayName)(v8, 2147647488LL, v13);
    }
    v33 = 0LL;
    v14 = 0LL;
    if ( v9 )
    {
      LOBYTE(v31) = 0;
      v34 = &v33;
      v15 = (unsigned __int16 **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&v30);
      v16 = (struct IShellItem **)Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IShellItem>>::operator IShellItem * *(&v34);
      FileExplorerTelemetryDesktop::GetItemAndFolderInViewName(v17, v9, v18, v15, v16);
      FileExplorerTelemetryDesktop::GetBrowserSessionId(v19, v9, &v44);
      v14 = v33;
    }
    PiiSafeShellitemParsingNameProperties::PiiSafeShellitemParsingNameProperties(
      (PiiSafeShellitemParsingNameProperties *)v36,
      (struct PiiSafeShellitemParsingName *)&v30,
      v14);
    PiiSafeShellitemParsingNameProperties::PiiSafeShellitemParsingNameProperties(
      (PiiSafeShellitemParsingNameProperties *)v40,
      (struct PiiSafeShellitemParsingName *)&v28,
      v8);
    PiiSafeShellitemParsingNameEvent::PiiSafeShellitemParsingNameEvent(
      (PiiSafeShellitemParsingNameEvent *)v45,
      (struct PiiSafeShellitemParsingName *)&v30,
      (struct PiiSafeShellitemParsingName *)&v28);
    v20 = FileExplorerTelemetry::Instance();
    v21 = (const struct _TlgProvider_t *)*((_QWORD *)v20 + 1);
    if ( *(_DWORD *)v21 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v20 + 1), 0x400000000000uLL) )
    {
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v47, psz);
      v22 = PiiSafeShellitemParsingName::Get((PiiSafeShellitemParsingName *)&v30);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v48, v22);
      v49 = v36;
      v50 = 8LL;
      v51 = &v37;
      v52 = 8LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v53, pwsz);
      v55 = 8LL;
      v54 = &v39;
      v23 = PiiSafeShellitemParsingName::Get((PiiSafeShellitemParsingName *)&v28);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v56, v23);
      v57 = v40;
      v58 = 8LL;
      v59 = &v41;
      v60 = 8LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v61, v42);
      v63 = 8LL;
      v64 = &v35;
      v62 = &v43;
      v66 = &v34;
      v35 = v11;
      v68 = &a5;
      v70 = &v81;
      v72 = &a8;
      v74 = &v44;
      v65 = 4LL;
      LODWORD(v34) = a3;
      v67 = 4LL;
      v69 = 4LL;
      v71 = 4LL;
      v73 = 4LL;
      v75 = 16LL;
      CorrelationId = PiiSafeShellitemParsingNameEvent::GetCorrelationId((PiiSafeShellitemParsingNameEvent *)v45);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v76, CorrelationId);
      TlgWrite(v21, &unk_180655800, 0LL, 0LL, 0x14u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    if ( v45[1] )
    {
      v25 = FileExplorerTelemetry::Instance();
      v26 = (const struct _TlgProvider_t *)*((_QWORD *)v25 + 1);
      if ( *(_DWORD *)v26 > 5u )
      {
        if ( TlgKeywordOn(*((TraceLoggingHProvider *)v25 + 1), 0x200000000000uLL) )
        {
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v78, v30);
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v79, v28);
          v27 = PiiSafeShellitemParsingNameEvent::GetCorrelationId((PiiSafeShellitemParsingNameEvent *)v45);
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v80, v27);
          TlgWrite(v26, &unk_1806557AC, 0LL, 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)v77);
        }
      }
    }
    PiiSafeShellitemParsingNameProperties::~PiiSafeShellitemParsingNameProperties((PiiSafeShellitemParsingNameProperties *)v40);
    PiiSafeShellitemParsingNameProperties::~PiiSafeShellitemParsingNameProperties((PiiSafeShellitemParsingNameProperties *)v36);
    Microsoft::WRL::ComPtr<IAppRankProvider>::~ComPtr<IAppRankProvider>(&v33);
  }
  wistd::unique_ptr<unsigned char,wil::cotaskmem_deleter>::~unique_ptr<unsigned char,wil::cotaskmem_deleter>((void **)&psz);
  wistd::unique_ptr<unsigned char,wil::cotaskmem_deleter>::~unique_ptr<unsigned char,wil::cotaskmem_deleter>((void **)&v30);
  wistd::unique_ptr<unsigned char,wil::cotaskmem_deleter>::~unique_ptr<unsigned char,wil::cotaskmem_deleter>((void **)&v28);
}
