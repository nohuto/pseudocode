/*
 * XREFs of ?Execute@CGetFileAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x180098850
 * Callers:
 *     <none>
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000573C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z @ 0x180007A14 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z.c)
 *     ?GetUtcTemporaryPath@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18000BA50 (-GetUtcTemporaryPath@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ?GetWindowsTemporaryPath@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18000BABC (-GetWindowsTemporaryPath@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000EB34 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ?ReplaceAll@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@1@Z @ 0x18000EE54 (-ReplaceAll@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 *     ??$?8GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x180028CA8 (--$-8GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA_NAEBV-$basic_string@GU-$char_traits@G@std@.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x18005B7DC (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ?ExpandPropertyIdentifiers@CInFlightScenario@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18006C920 (-ExpandPropertyIdentifiers@CInFlightScenario@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$.c)
 *     _lambda_1478439647fcd8d459a9bfbaae8bac76_::operator() @ 0x180098D40 (_lambda_1478439647fcd8d459a9bfbaae8bac76_--operator().c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::CGetFileAction::Execute(
        void **this,
        struct Microsoft::Diagnostics::CWideStringStream *a2)
{
  wil *v3; // rcx
  __int64 result; // rax
  __int64 v5; // rcx
  int v6; // eax
  unsigned int v7; // ebx
  unsigned int v8; // ebx
  __int64 v9; // r8
  const GUID *v10; // r9
  LPCGUID *v11; // rax
  const GUID *v12; // rdx
  const GUID *v13; // r8
  __int64 v14; // rcx
  const struct _TlgProvider_t *v15; // rcx
  __int64 v16; // rax
  __int64 v17; // r8
  int v18; // eax
  char v19; // si
  __int64 v20; // rax
  __int64 v21; // rax
  int v22; // eax
  struct Microsoft::Diagnostics::CWideStringStream *v23; // [rsp+30h] [rbp-118h] BYREF
  unsigned int v24; // [rsp+38h] [rbp-110h]
  _QWORD v25[3]; // [rsp+40h] [rbp-108h] BYREF
  TraceLoggingHProvider hProvider[2]; // [rsp+58h] [rbp-F0h] BYREF
  __int64 v27; // [rsp+68h] [rbp-E0h]
  unsigned __int64 v28; // [rsp+70h] [rbp-D8h]
  LPCGUID pActivityId[3]; // [rsp+78h] [rbp-D0h] BYREF
  unsigned __int64 v30; // [rsp+90h] [rbp-B8h]
  void *Src[2]; // [rsp+98h] [rbp-B0h] BYREF
  __int64 v32; // [rsp+A8h] [rbp-A0h]
  unsigned __int64 v33; // [rsp+B0h] [rbp-98h]
  WCHAR Buffer[4]; // [rsp+B8h] [rbp-90h] BYREF
  __int64 v35; // [rsp+C8h] [rbp-80h]
  unsigned __int64 v36; // [rsp+D0h] [rbp-78h]
  _BYTE pData[32]; // [rsp+E0h] [rbp-68h] BYREF
  const GUID *v38; // [rsp+100h] [rbp-48h]
  int v39; // [rsp+108h] [rbp-40h]
  int v40; // [rsp+10Ch] [rbp-3Ch]
  const GUID *v41; // [rsp+110h] [rbp-38h]
  int v42; // [rsp+118h] [rbp-30h]
  int v43; // [rsp+11Ch] [rbp-2Ch]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  v25[2] = -2LL;
  v23 = a2;
  try
  {
    if ( this[4] )
    {
      v30 = 7LL;
      pActivityId[2] = 0LL;
      LOWORD(pActivityId[0]) = 0;
      std::wstring::assign((void **)pActivityId, this + 17, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString((WCHAR *)pActivityId);
      v5 = (__int64)this[6];
      if ( v5 )
        Microsoft::Diagnostics::CInFlightScenario::ExpandPropertyIdentifiers(v5, (unsigned __int64 *)pActivityId);
      v25[0] = this;
      v25[1] = &v23;
      v28 = 7LL;
      v27 = 0LL;
      LOWORD(hProvider[0]) = 0;
      std::wstring::assign((void **)hProvider, (void **)pActivityId, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      Microsoft::Diagnostics::Utils::GetWindowsTemporaryPath(Buffer);
      Microsoft::Diagnostics::Utils::GetUtcTemporaryPath(Src);
      v6 = Microsoft::Diagnostics::Utils::ReplaceAll(hProvider, Buffer, (__int64)Src);
      v7 = v6;
      if ( v6 >= 0 )
      {
        v8 = -2147467263;
        if ( std::operator==<unsigned short>(hProvider, pActivityId) )
          goto LABEL_33;
        if ( (unsigned int)dword_180143610 > 4
          && (qword_180143620 & 0x100000) != 0
          && (TraceLoggingHProvider)((unsigned __int64)::hProvider & 0x100000) == ::hProvider )
        {
          v11 = pActivityId;
          if ( v30 >= 8 )
            v11 = (LPCGUID *)pActivityId[0];
          v12 = &psz;
          v13 = &psz;
          LODWORD(v14) = 0;
          if ( v11 )
          {
            v13 = (const GUID *)v11;
            v14 = -1LL;
            do
              ++v14;
            while ( *((_WORD *)v11 + v14) );
          }
          v38 = v13;
          v39 = 2 * v14 + 2;
          v40 = 0;
          v15 = (const struct _TlgProvider_t *)hProvider;
          if ( v28 >= 8 )
            v15 = hProvider[0];
          LODWORD(v16) = 0;
          if ( v15 )
          {
            v12 = (const GUID *)v15;
            v16 = -1LL;
            do
              ++v16;
            while ( *((_WORD *)v15 + v16) );
          }
          v41 = v12;
          v42 = 2 * v16 + 2;
          v43 = 0;
          TlgWrite(v15, &unk_180112E21, v13, v10, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        Microsoft::Diagnostics::CWideStringStream::operator<<(
          (__int64)v23,
          (char *)L"Action targets %temp%.  Checking for content redirected to UTC temp path.\r\n");
        LOBYTE(v17) = *((_BYTE *)this + 168);
        v18 = lambda_1478439647fcd8d459a9bfbaae8bac76_::operator()(v25, hProvider, v17);
        v8 = v18;
        if ( v18 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x62,
            (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getfileaction.cpp",
            (const char *)(unsigned int)v18);
          if ( v8 != -2147023661 )
          {
LABEL_33:
            v19 = *((_BYTE *)this + 168);
            if ( v8 != -2147467263 )
            {
              v20 = Microsoft::Diagnostics::CWideStringStream::operator<<(
                      (__int64)v23,
                      (char *)L"Failed to copy from redirected path with error: 0x");
              *(_DWORD *)(v20 + 40) = 1;
              v21 = Microsoft::Diagnostics::CWideStringStream::operator<<(v20, v8);
              *(_DWORD *)(v21 + 40) = 0;
              Microsoft::Diagnostics::CWideStringStream::operator<<(
                v21,
                (char *)L"\r\nRetrying with the original path.\r\n");
              if ( ((*(_QWORD *)this[10] + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
              {
                if ( v19 )
                {
                  v19 = 0;
                  Microsoft::Diagnostics::CWideStringStream::operator<<(
                    (__int64)v23,
                    (char *)L"Removing DeleteOnGet for files in %temp% when running as SYSTEM.\r\n");
                }
              }
            }
            LOBYTE(v9) = v19;
            v22 = lambda_1478439647fcd8d459a9bfbaae8bac76_::operator()(v25, pActivityId, v9);
            if ( v22 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x77,
                (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getfileaction.cpp",
                (const char *)(unsigned int)v22);
          }
        }
        v3 = v23;
        if ( v23 )
          Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)v23, (char *)L"GetFileAction succeeded\r\n");
        if ( v33 >= 8 )
          operator delete(Src[0]);
        v33 = 7LL;
        v32 = 0LL;
        LOWORD(Src[0]) = 0;
        if ( v36 >= 8 )
          operator delete(*(void **)Buffer);
        v36 = 7LL;
        v35 = 0LL;
        Buffer[0] = 0;
        if ( v28 >= 8 )
          operator delete(hProvider[0]);
        v28 = 7LL;
        v27 = 0LL;
        LOWORD(hProvider[0]) = 0;
        if ( v30 >= 8 )
          operator delete((void *)pActivityId[0]);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x54,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getfileaction.cpp",
          (const char *)(unsigned int)v6);
        if ( v33 >= 8 )
          operator delete(Src[0]);
        v33 = 7LL;
        v32 = 0LL;
        LOWORD(Src[0]) = 0;
        if ( v36 >= 8 )
          operator delete(*(void **)Buffer);
        v36 = 7LL;
        v35 = 0LL;
        Buffer[0] = 0;
        if ( v28 >= 8 )
          operator delete(hProvider[0]);
        v28 = 7LL;
        v27 = 0LL;
        LOWORD(hProvider[0]) = 0;
        if ( v30 >= 8 )
          operator delete((void *)pActivityId[0]);
        result = v7;
      }
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x35,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getfileaction.cpp",
        (const char *)0x8007010BLL);
      result = 2147942667LL;
    }
  }
  catch ( ... )
  {
    v24 = wil::ResultFromCaughtException(v3);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x82,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getfileaction.cpp",
      (const char *)v24);
    return v24;
  }
  return result;
}
