/*
 * XREFs of ?_BurnThread@CCDBurn@@CAKPEAX@Z @ 0x1802C7180
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?Release@CCDBurn@@UEAAKXZ @ 0x180073A10 (-Release@CCDBurn@@UEAAKXZ.c)
 *     ?GetSpace@CCDBurn@@UEAAJPEA_K0@Z @ 0x180150570 (-GetSpace@CCDBurn@@UEAAJPEA_K0@Z.c)
 *     ?StartActivity@BurnDisc@Shell32LoggingTelemetry@@QEAAXXZ @ 0x18021B1A8 (-StartActivity@BurnDisc@Shell32LoggingTelemetry@@QEAAXXZ.c)
 *     ?_CreateDiscMaster@CCDBurn@@CAJPEAPEAUIDiscMaster2@@@Z @ 0x180235568 (-_CreateDiscMaster@CCDBurn@@CAJPEAPEAUIDiscMaster2@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VShell32Logging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802C1914 (--0-$ActivityBase@VShell32Logging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ??1BurnDisc@Shell32LoggingTelemetry@@QEAA@XZ @ 0x1802C1ACC (--1BurnDisc@Shell32LoggingTelemetry@@QEAA@XZ.c)
 *     ?SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z @ 0x1802C57B0 (-SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?Stop@?$ActivityBase@VShell32Logging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802C5B30 (-Stop@-$ActivityBase@VShell32Logging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?_BurnJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIDiscFormat2Data@@@Z @ 0x1802C6EC8 (-_BurnJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIDiscFormat2Data@@@Z.c)
 *     ?_CloseBurnerView@CCDBurn@@AEAAXXZ @ 0x1802C7AF4 (-_CloseBurnerView@CCDBurn@@AEAAXXZ.c)
 *     ?_CreateFilesystemImage@CCDBurn@@AEAAJPEAUIDiscFormat2Data@@JPEAPEAUIFileSystemImage@@@Z @ 0x1802C82A0 (-_CreateFilesystemImage@CCDBurn@@AEAAJPEAUIDiscFormat2Data@@JPEAPEAUIFileSystemImage@@@Z.c)
 *     ?_GetDiscRecorderForDrive@CCDBurn@@CAJPEAUIDiscMaster2@@PEBGPEAPEAUIDiscRecorder2@@@Z @ 0x1802CB27C (-_GetDiscRecorderForDrive@CCDBurn@@CAJPEAUIDiscMaster2@@PEBGPEAPEAUIDiscRecorder2@@@Z.c)
 *     ?_SetDiscFullError@CCDBurn@@AEAAJ_K0@Z @ 0x1802CF06C (-_SetDiscFullError@CCDBurn@@AEAAJ_K0@Z.c)
 *     ?_SetProgress@CCDBurn@@AEAAXK@Z @ 0x1802CF2B4 (-_SetProgress@CCDBurn@@AEAAXK@Z.c)
 *     ?_SetStatus@CCDBurn@@AEAAXI@Z @ 0x1802CF300 (-_SetStatus@CCDBurn@@AEAAXI@Z.c)
 *     ?_SetTimeRemaining@CCDBurn@@AEAAXJ@Z @ 0x1802CF384 (-_SetTimeRemaining@CCDBurn@@AEAAXJ@Z.c)
 *     ?_TallyStagedFiles@CCDBurn@@AEAAJXZ @ 0x1802CFF24 (-_TallyStagedFiles@CCDBurn@@AEAAJXZ.c)
 *     WPP_SF_d @ 0x1802D13A0 (WPP_SF_d.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CCDBurn::_BurnThread(char *a1)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  int Space; // edi
  unsigned __int64 v5; // rbx
  struct IDiscMaster2 *v6; // rdx
  OLECHAR *v7; // rbx
  int v8; // r8d
  HWND Parent; // rax
  __int64 v10; // rcx
  __int64 v11; // r8
  HWND v13; // rax
  HWND v14; // rax
  struct IDiscRecorder2 *v15; // [rsp+30h] [rbp-D0h] BYREF
  struct IFileSystemImage *v16; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-C0h] BYREF
  int v18; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v19[42]; // [rsp+50h] [rbp-B0h] BYREF
  struct IDiscMaster2 *v20[2]; // [rsp+1A0h] [rbp+A0h] BYREF

  wil::ActivityBase<Shell32Logging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<Shell32Logging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v19);
  v19[0] = (__int64)&Shell32LoggingTelemetry::BurnDisc::`vftable';
  Shell32LoggingTelemetry::BurnDisc::StartActivity((Shell32LoggingTelemetry::BurnDisc *)v19);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v2, &ShellTask_CDBurn_BurnThread_Start, v3, 1u, (PEVENT_DATA_DESCRIPTOR)v20);
  CCDBurn::_SetStatus((CCDBurn *)a1, 0x3118u);
  CCDBurn::_SetTimeRemaining((CCDBurn *)a1, 0);
  CCDBurn::_SetProgress((CCDBurn *)a1, 0);
  *((_QWORD *)a1 + 93) = 0LL;
  *((_QWORD *)a1 + 94) = 0LL;
  *((_DWORD *)a1 + 190) = 0;
  *((_DWORD *)a1 + 192) = 0;
  Space = CCDBurn::_TallyStagedFiles((CCDBurn *)a1);
  if ( Space >= 0 )
  {
    v15 = 0LL;
    v20[0] = 0LL;
    Space = CCDBurn::GetSpace((CCDBurn *)(a1 + 80), (unsigned __int64 *)&v15, (unsigned __int64 *)v20);
    if ( Space >= 0 )
    {
      v5 = (unsigned __int64)v20[0];
      v6 = (struct IDiscMaster2 *)*((_QWORD *)a1 + 92);
      if ( v6 <= v20[0]
        || (Space = CCDBurn::_SetDiscFullError((CCDBurn *)a1, (unsigned __int64)v6, (unsigned __int64)v20[0]), Space >= 0) )
      {
        Space = 0;
        if ( *((_DWORD *)a1 + 179)
          && 100LL * *((_QWORD *)a1 + 92) / v5 < 0x46
          && ShellMessageBoxW(g_hinst, *((HWND *)a1 + 87), (LPCWSTR)0x313A, (LPCWSTR)0x3110, 0x134u) == 7 )
        {
          Space = -2147023673;
        }
        if ( Space >= 0 )
        {
          v20[0] = 0LL;
          v15 = 0LL;
          Space = CCDBurn::_CreateDiscMaster((LPVOID *)v20);
          if ( Space >= 0 )
          {
            Space = CCDBurn::_GetDiscRecorderForDrive(v20[0], (const unsigned __int16 *)a1 + 66, &v15);
            if ( Space >= 0 )
            {
              ppv = 0LL;
              Space = CoCreateInstance(
                        &CLSID_MsftDiscFormat2Data,
                        0LL,
                        0x17u,
                        &GUID_27354153_9f64_5b0f_8f00_5d77afbe261e,
                        &ppv);
              if ( Space >= 0 )
              {
                Space = (*(__int64 (__fastcall **)(LPVOID, struct IDiscRecorder2 *))(*(_QWORD *)ppv + 96LL))(ppv, v15);
                if ( Space >= 0 )
                {
                  v7 = SysAllocString(L"Windows");
                  Space = (*(__int64 (__fastcall **)(LPVOID, OLECHAR *))(*(_QWORD *)ppv + 240LL))(ppv, v7);
                  SysFreeString(v7);
                  if ( Space >= 0 )
                  {
                    v18 = 0;
                    Space = (*(__int64 (__fastcall **)(LPVOID, int *))(*(_QWORD *)ppv + 168LL))(ppv, &v18);
                    if ( Space >= 0 )
                    {
                      v16 = 0LL;
                      Space = CCDBurn::_CreateFilesystemImage((CCDBurn *)a1, (struct IDiscFormat2Data *)ppv, v8, &v16);
                      if ( Space >= 0 )
                      {
                        CCDBurn::_CloseBurnerView((CCDBurn *)a1);
                        Space = CCDBurn::_BurnJolietImage((CCDBurn *)a1, v16, (IUnknown *)ppv);
                      }
                      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v16);
                    }
                  }
                }
              }
              wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
            }
          }
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v15);
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v20);
        }
      }
    }
  }
  if ( *((_DWORD *)a1 + 178) )
    goto LABEL_26;
  if ( Space == -2147023673 )
  {
    *((_DWORD *)a1 + 178) = 1;
    Parent = GetParent(*((HWND *)a1 + 87));
    PostMessageW(Parent, 0x471u, 5uLL, 0LL);
LABEL_26:
    Space = 1;
    goto LABEL_27;
  }
  if ( Space < 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        18LL,
        &WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
        (unsigned int)Space);
  }
  else
  {
    SHTraceSQMCount(&CDBurn_SQM_Mastered_Session, 4323);
    Space = 0;
  }
  PSPropertyBag_WriteDWORD(*((IPropertyBag **)a1 + 86), L"HR", Space);
  v13 = GetParent(*((HWND *)a1 + 87));
  PostMessageW(v13, 0x470u, 0LL, 2LL);
  v14 = GetParent(*((HWND *)a1 + 87));
  PostMessageW(v14, 0x471u, 1uLL, 0LL);
LABEL_27:
  wil::ActivityBase<Shell32Logging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v19, Space);
  CCDBurn::Release((CCDBurn *)a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v10, &ShellTask_CDBurn_BurnThread_Stop, v11, 1u, (PEVENT_DATA_DESCRIPTOR)v20);
  Shell32LoggingTelemetry::BurnDisc::~BurnDisc((Shell32LoggingTelemetry::BurnDisc *)v19);
  return 0LL;
}
