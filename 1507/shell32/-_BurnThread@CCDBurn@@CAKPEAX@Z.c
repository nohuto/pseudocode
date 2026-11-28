/*
 * XREFs of ?_BurnThread@CCDBurn@@CAKPEAX@Z @ 0x1801F5A40
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?Instance@Shell32LoggingTelemetry@@KAPEAV1@XZ @ 0x180043EA4 (-Instance@Shell32LoggingTelemetry@@KAPEAV1@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x180120B74 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x180120C58 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x180120CFC (--0-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ??1?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x180120DB8 (--1-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     ?Release@CCDBurn@@UEAAKXZ @ 0x18014B610 (-Release@CCDBurn@@UEAAKXZ.c)
 *     ?_CreateDiscMaster@CCDBurn@@CAJPEAPEAUIDiscMaster2@@@Z @ 0x18014BA3C (-_CreateDiscMaster@CCDBurn@@CAJPEAPEAUIDiscMaster2@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetSpace@CCDBurn@@UEAAJPEA_K0@Z @ 0x1801F2D50 (-GetSpace@CCDBurn@@UEAAJPEA_K0@Z.c)
 *     ?SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z @ 0x1801F4094 (-SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?StartActivity@BurnDisc@Shell32LoggingTelemetry@@QEAAXXZ @ 0x1801F4438 (-StartActivity@BurnDisc@Shell32LoggingTelemetry@@QEAAXXZ.c)
 *     ?_BurnJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIDiscFormat2Data@@@Z @ 0x1801F577C (-_BurnJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIDiscFormat2Data@@@Z.c)
 *     ?_CloseBurnerView@CCDBurn@@AEAAXXZ @ 0x1801F632C (-_CloseBurnerView@CCDBurn@@AEAAXXZ.c)
 *     ?_CreateFilesystemImage@CCDBurn@@AEAAJPEAUIDiscFormat2Data@@JPEAPEAUIFileSystemImage@@@Z @ 0x1801F69D0 (-_CreateFilesystemImage@CCDBurn@@AEAAJPEAUIDiscFormat2Data@@JPEAPEAUIFileSystemImage@@@Z.c)
 *     ?_GetDiscRecorderForDrive@CCDBurn@@CAJPEAUIDiscMaster2@@PEBGPEAPEAUIDiscRecorder2@@@Z @ 0x1801F9BB0 (-_GetDiscRecorderForDrive@CCDBurn@@CAJPEAUIDiscMaster2@@PEBGPEAPEAUIDiscRecorder2@@@Z.c)
 *     ?_SetDiscFullError@CCDBurn@@AEAAJ_K0@Z @ 0x1801FE01C (-_SetDiscFullError@CCDBurn@@AEAAJ_K0@Z.c)
 *     ?_SetProgress@CCDBurn@@AEAAXK@Z @ 0x1801FE284 (-_SetProgress@CCDBurn@@AEAAXK@Z.c)
 *     ?_SetStatus@CCDBurn@@AEAAXI@Z @ 0x1801FE2C4 (-_SetStatus@CCDBurn@@AEAAXI@Z.c)
 *     ?_SetTimeRemaining@CCDBurn@@AEAAXJ@Z @ 0x1801FE330 (-_SetTimeRemaining@CCDBurn@@AEAAXJ@Z.c)
 *     ?_TallyStagedFiles@CCDBurn@@AEAAJXZ @ 0x1801FF4EC (-_TallyStagedFiles@CCDBurn@@AEAAJXZ.c)
 *     ?_WarnIfFinalSessionOnBlankDisc@CCDBurn@@AEAAJ_K@Z @ 0x1801FFDB8 (-_WarnIfFinalSessionOnBlankDisc@CCDBurn@@AEAAJ_K@Z.c)
 *     WPP_SF_d @ 0x1802F6260 (WPP_SF_d.c)
 */

__int64 __fastcall CCDBurn::_BurnThread(CCDBurn *this)
{
  struct Shell32LoggingTelemetry *v2; // rax
  signed int Space; // ebx
  unsigned __int64 v4; // rdx
  struct IDiscMaster2 *v5; // rdi
  OLECHAR *v6; // rsi
  int v7; // r8d
  HWND v8; // rcx
  HWND Parent; // rax
  HWND v11; // rax
  HWND v12; // rax
  struct IDiscRecorder2 *v13; // [rsp+38h] [rbp-D0h] BYREF
  struct IFileSystemImage *v14; // [rsp+40h] [rbp-C8h] BYREF
  BOOL SecuritySet[2]; // [rsp+48h] [rbp-C0h] BYREF
  struct IDiscMaster2 *v16; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v17[16]; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v18[40]; // [rsp+68h] [rbp-A0h] BYREF

  v2 = Shell32LoggingTelemetry::Instance();
  wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>(
    (struct wil::details::IFailureCallback *)v18,
    *((_QWORD *)v2 + 1),
    (__int64)"BurnDisc");
  v18[0] = &Shell32LoggingTelemetry::BurnDisc::`vftable';
  Shell32LoggingTelemetry::BurnDisc::StartActivity((Shell32LoggingTelemetry::BurnDisc *)v18);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_CDBurn_BurnThread_Start);
  CCDBurn::_SetStatus(this, 0x3118u);
  CCDBurn::_SetTimeRemaining(this, 0);
  CCDBurn::_SetProgress(this, 0);
  *((_QWORD *)this + 93) = 0LL;
  *((_QWORD *)this + 94) = 0LL;
  *((_DWORD *)this + 190) = 0;
  *((_DWORD *)this + 192) = 0;
  Space = CCDBurn::_TallyStagedFiles(this);
  if ( Space >= 0 )
  {
    Space = CCDBurn::GetSpace((CCDBurn *)((char *)this + 80), (unsigned __int64 *)&v13, (unsigned __int64 *)&v16);
    if ( Space >= 0 )
    {
      v4 = *((_QWORD *)this + 92);
      Space = 0;
      v5 = v16;
      if ( v4 > (unsigned __int64)v16 )
        Space = CCDBurn::_SetDiscFullError(this, v4, (unsigned __int64)v16);
      if ( Space >= 0 )
      {
        Space = CCDBurn::_WarnIfFinalSessionOnBlankDisc(this, (unsigned __int64)v5);
        if ( Space >= 0 )
        {
          v16 = 0LL;
          v13 = 0LL;
          Space = CCDBurn::_CreateDiscMaster((LPVOID *)&v16);
          if ( Space >= 0 )
          {
            Space = CCDBurn::_GetDiscRecorderForDrive(v16, (const unsigned __int16 *)this + 66, &v13);
            if ( Space >= 0 )
            {
              *(_QWORD *)SecuritySet = 0LL;
              Space = CoCreateInstance(
                        &CLSID_MsftDiscFormat2Data,
                        0LL,
                        0x17u,
                        &GUID_27354153_9f64_5b0f_8f00_5d77afbe261e,
                        (LPVOID *)SecuritySet);
              if ( Space >= 0 )
              {
                Space = (*(__int64 (__fastcall **)(_QWORD, struct IDiscRecorder2 *))(**(_QWORD **)SecuritySet + 96LL))(
                          *(_QWORD *)SecuritySet,
                          v13);
                if ( Space >= 0 )
                {
                  v6 = SysAllocString(L"Windows");
                  Space = (*(__int64 (__fastcall **)(_QWORD, OLECHAR *))(**(_QWORD **)SecuritySet + 240LL))(
                            *(_QWORD *)SecuritySet,
                            v6);
                  SysFreeString(v6);
                  if ( Space >= 0 )
                  {
                    Space = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)SecuritySet + 168LL))(
                              *(_QWORD *)SecuritySet,
                              v17);
                    if ( Space >= 0 )
                    {
                      v14 = 0LL;
                      Space = CCDBurn::_CreateFilesystemImage(this, *(struct IDiscFormat2Data **)SecuritySet, v7, &v14);
                      if ( Space >= 0 )
                      {
                        CCDBurn::_CloseBurnerView(this);
                        Space = CCDBurn::_BurnJolietImage(this, v14, *(IUnknown **)SecuritySet);
                      }
                      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v14);
                    }
                  }
                }
              }
              ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(SecuritySet);
            }
          }
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v13);
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v16);
        }
      }
    }
  }
  if ( *((_DWORD *)this + 178) )
    goto LABEL_23;
  if ( Space == -2147023673 )
  {
    v8 = (HWND)*((_QWORD *)this + 87);
    *((_DWORD *)this + 178) = 1;
    Parent = GetParent(v8);
    PostMessageW(Parent, 0x471u, 5uLL, 0LL);
LABEL_23:
    Space = 1;
    goto LABEL_24;
  }
  if ( Space < 0 )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
      WPP_SF_d(
        *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
        18LL,
        &WPP_c976f355a055615e20dd04c029177930_Traceguids,
        (unsigned int)Space);
  }
  else
  {
    SHTraceSQMCount(&CDBurn_SQM_Mastered_Session, 4323);
    Space = 0;
  }
  PSPropertyBag_WriteDWORD(*((IPropertyBag **)this + 86), L"HR", Space);
  v11 = GetParent(*((HWND *)this + 87));
  PostMessageW(v11, 0x470u, 0LL, 2LL);
  v12 = GetParent(*((HWND *)this + 87));
  PostMessageW(v12, 0x471u, 1uLL, 0LL);
LABEL_24:
  wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v18, Space);
  CCDBurn::Release(this);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_CDBurn_BurnThread_Stop);
  v18[0] = &Shell32LoggingTelemetry::BurnDisc::`vftable';
  wil::ActivityBase<1,70368744177664,5>::Destroy((__int64)v18);
  wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>((__int64)v18);
  return 0LL;
}
