/*
 * XREFs of ?Execute@CGetMemoryInfoAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x180099570
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180007924 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@AEBV-$basic_string@GU-$char_t.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z @ 0x180007A14 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000AD94 (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?WriteBytesToFile@Utils@Diagnostics@Microsoft@@SAJPEBGPEBE_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000E378 (-WriteBytesToFile@Utils@Diagnostics@Microsoft@@SAJPEBGPEBE_KAEBV-$basic_string@GU-$char_traits@G.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@PEBG@Z @ 0x180018C44 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?ExpandPropertyIdentifiers@CInFlightScenario@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18006C920 (-ExpandPropertyIdentifiers@CInFlightScenario@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$.c)
 *     ?DumpProcessInfo@CGetMemoryInfoAction@Diagnostics@Microsoft@@AEAAXAEAUIXmlWriter@@PEAU_SYSTEM_PROCESS_INFORMATION@@K@Z @ 0x18009A6A4 (-DumpProcessInfo@CGetMemoryInfoAction@Diagnostics@Microsoft@@AEAAXAEAUIXmlWriter@@PEAU_SYSTEM_PR.c)
 *     ?DumpPerformanceInfo@CGetMemoryInfoAction@Diagnostics@Microsoft@@AEAAXAEAUIXmlWriter@@AEAU_SYSTEM_PERFORMANCE_INFORMATION@@AEAU_PERFORMANCE_INFORMATION@@@Z @ 0x18009B0F8 (-DumpPerformanceInfo@CGetMemoryInfoAction@Diagnostics@Microsoft@@AEAAXAEAUIXmlWriter@@AEAU_SYSTE.c)
 *     ?Close@CMemoryByteStream@@UEAAXXZ @ 0x1800CE930 (-Close@CMemoryByteStream@@UEAAXXZ.c)
 *     ??1CMemoryByteStream@@UEAA@XZ @ 0x1800CED38 (--1CMemoryByteStream@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 *     ??_U@YAPEAX_K@Z @ 0x1800DDC3C (--_U@YAPEAX_K@Z.c)
 *     memset_0 @ 0x1800DE072 (memset_0.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::CGetMemoryInfoAction::Execute(
        void **this,
        struct Microsoft::Diagnostics::CWideStringStream *a2)
{
  unsigned int v4; // r13d
  __int64 v5; // rcx
  const wchar_t *v6; // rcx
  HRESULT v7; // eax
  unsigned __int32 v8; // r14d
  void *v9; // rdi
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  wil *v16; // rcx
  __int64 result; // rax
  int v18; // eax
  unsigned int v19; // r14d
  signed int v20; // eax
  signed int v21; // edi
  void *v22; // rsi
  Microsoft::Diagnostics::CGetMemoryInfoAction *v23; // rcx
  const char *v24; // r9
  int LastErrorPreRelease; // esi
  void *v26; // rdi
  char *v27; // rbx
  int v28; // eax
  char *v29; // rdi
  signed int v30; // eax
  unsigned int v31; // edi
  struct _SYSTEM_PROCESS_INFORMATION *v32; // r14
  void *v33; // rdi
  int v34; // eax
  int v35; // eax
  void *v36; // rdi
  const WCHAR *v37; // rcx
  _QWORD *v38; // rax
  void *v39; // rdi
  void *ppvObject; // [rsp+20h] [rbp-2A8h] BYREF
  size_t Size; // [rsp+28h] [rbp-2A0h] BYREF
  void **v42; // [rsp+30h] [rbp-298h] BYREF
  const void *v43; // [rsp+38h] [rbp-290h]
  __int64 v44; // [rsp+40h] [rbp-288h]
  __int64 v45; // [rsp+48h] [rbp-280h]
  _QWORD v46[2]; // [rsp+50h] [rbp-278h] BYREF
  int v47; // [rsp+60h] [rbp-268h]
  char *v48; // [rsp+68h] [rbp-260h]
  __int64 v49; // [rsp+70h] [rbp-258h]
  wchar_t *String[2]; // [rsp+78h] [rbp-250h] BYREF
  __int64 v51; // [rsp+88h] [rbp-240h]
  unsigned __int64 v52; // [rsp+90h] [rbp-238h]
  void *Src[2]; // [rsp+98h] [rbp-230h] BYREF
  __int64 v54; // [rsp+A8h] [rbp-220h]
  unsigned __int64 v55; // [rsp+B0h] [rbp-218h]
  _PERFORMANCE_INFORMATION pPerformanceInformation; // [rsp+C0h] [rbp-208h] BYREF
  struct _SYSTEM_PERFORMANCE_INFORMATION SystemInformation; // [rsp+130h] [rbp-198h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+0h]

  v49 = -2LL;
  try
  {
    v4 = 0;
    if ( this[19] )
    {
      v52 = 7LL;
      v51 = 0LL;
      LOWORD(String[0]) = 0;
      std::wstring::assign((void **)String, this + 17, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      v5 = (__int64)this[6];
      if ( v5 )
        Microsoft::Diagnostics::CInFlightScenario::ExpandPropertyIdentifiers(v5, (unsigned __int64 *)String);
      v6 = (const wchar_t *)String;
      if ( v52 >= 8 )
        v6 = String[0];
      v4 = _wcstoui64(v6, 0LL, 0);
      if ( v52 >= 8 )
        operator delete(String[0]);
    }
    v42 = &CMemoryByteStream::`vftable';
    v44 = 0LL;
    v43 = 0LL;
    v45 = 0LL;
    v46[0] = &CIStreamAdapter::`vftable';
    v46[1] = &v42;
    v47 = 1;
    CMemoryByteStream::Close((CMemoryByteStream *)&v42);
    HIDWORD(v45) = 0;
    ppvObject = 0LL;
    v7 = CreateXmlWriter(&GUID_7279fc88_709d_4095_b63d_69fe4b0d9030, &ppvObject, 0LL);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x4B,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getmemoryinfoaction.cpp",
        (const char *)(unsigned int)v7);
      v9 = ppvObject;
      if ( ppvObject )
        goto LABEL_29;
      goto LABEL_30;
    }
    v10 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvObject + 40LL))(ppvObject, 2LL, 1LL);
    v8 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x4C,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getmemoryinfoaction.cpp",
        (const char *)(unsigned int)v10);
      v9 = ppvObject;
      if ( ppvObject )
        goto LABEL_29;
      goto LABEL_30;
    }
    v11 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvObject + 40LL))(ppvObject, 1LL, 1LL);
    v8 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x4D,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getmemoryinfoaction.cpp",
        (const char *)(unsigned int)v11);
      v9 = ppvObject;
      if ( ppvObject )
        goto LABEL_29;
      goto LABEL_30;
    }
    v12 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvObject + 40LL))(ppvObject, 4LL, 2LL);
    v8 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x4E,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getmemoryinfoaction.cpp",
        (const char *)(unsigned int)v12);
      v9 = ppvObject;
      if ( ppvObject )
        goto LABEL_29;
      goto LABEL_30;
    }
    v13 = (*(__int64 (__fastcall **)(void *, _QWORD *))(*(_QWORD *)ppvObject + 24LL))(ppvObject, v46);
    v8 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x4F,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getmemoryinfoaction.cpp",
        (const char *)(unsigned int)v13);
      v9 = ppvObject;
      if ( ppvObject )
        goto LABEL_29;
      goto LABEL_30;
    }
    v14 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvObject + 208LL))(ppvObject, 1LL);
    v8 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x50,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getmemoryinfoaction.cpp",
        (const char *)(unsigned int)v14);
      v9 = ppvObject;
      if ( ppvObject )
        goto LABEL_29;
      goto LABEL_30;
    }
    v15 = (*(__int64 (__fastcall **)(void *, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)ppvObject + 216LL))(
            ppvObject,
            0LL,
            L"result",
            0LL);
    v8 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x53,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getmemoryinfoaction.cpp",
        (const char *)(unsigned int)v15);
      v9 = ppvObject;
      if ( ppvObject )
      {
LABEL_29:
        ppvObject = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
      }
LABEL_30:
      v46[0] = &CIStreamAdapter::`vftable';
      CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v42);
      return v8;
    }
    memset_0(&SystemInformation, 0, sizeof(SystemInformation));
    v18 = NtQuerySystemInformation(SystemPerformanceInformation, &SystemInformation, 0x158u, 0LL);
    v19 = 0;
    if ( v18 < 0 )
    {
      v20 = RtlNtStatusToDosError(v18);
      v21 = (unsigned __int16)v20 | 0x80070000;
      if ( v20 <= 0 )
        v21 = v20;
      if ( v21 < 0 )
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x58,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getmemoryinfoaction.cpp",
          (const char *)(unsigned int)v21);
      v22 = ppvObject;
      if ( !ppvObject )
        goto LABEL_69;
      goto LABEL_68;
    }
    memset_0(&pPerformanceInformation, 0, sizeof(pPerformanceInformation));
    if ( !K32GetPerformanceInfo(&pPerformanceInformation, 0x68u) )
    {
      LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                              retaddr,
                              (void *)0x5B,
                              (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getmemoryinfoaction.cpp",
                              v24);
      v26 = ppvObject;
      if ( !ppvObject )
      {
LABEL_41:
        v46[0] = &CIStreamAdapter::`vftable';
        CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v42);
        return (unsigned int)LastErrorPreRelease;
      }
LABEL_40:
      ppvObject = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v26 + 16LL))(v26);
      goto LABEL_41;
    }
    Microsoft::Diagnostics::CGetMemoryInfoAction::DumpPerformanceInfo(
      v23,
      (struct IXmlWriter *)ppvObject,
      &SystemInformation,
      &pPerformanceInformation);
    if ( !*((_BYTE *)this + 200) )
    {
      LODWORD(Size) = 256;
      v27 = (char *)operator new[](0x100uLL);
      v48 = v27;
      memset_0(v27, 0, (unsigned int)Size);
      v28 = NtQuerySystemInformation(SystemFullProcessInformation, v27, Size, (PULONG)&Size);
      while ( v28 == -1073741820 )
      {
        if ( v19 >= 3 )
          goto LABEL_50;
        v29 = (char *)operator new[]((unsigned int)Size);
        if ( v29 != v27 )
        {
          operator delete[](v27);
          v27 = v29;
          v48 = v29;
        }
        memset_0(v27, 0, (unsigned int)Size);
        v28 = NtQuerySystemInformation(SystemFullProcessInformation, v27, Size, (PULONG)&Size);
        ++v19;
      }
      if ( v28 >= 0 )
      {
        v31 = 0;
        while ( 1 )
        {
          v32 = (struct _SYSTEM_PROCESS_INFORMATION *)&v27[v31];
          Microsoft::Diagnostics::CGetMemoryInfoAction::DumpProcessInfo(
            (Microsoft::Diagnostics::CGetMemoryInfoAction *)this,
            (struct IXmlWriter *)ppvObject,
            v32,
            v4);
          v31 += v32->NextEntryOffset;
          if ( (unsigned __int64)v31 + 256 > (unsigned int)Size )
            break;
          if ( !v32->NextEntryOffset )
          {
            operator delete[](v27);
            goto LABEL_63;
          }
        }
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x95,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getmemoryinfoaction.cpp",
          (const char *)0x8007006FLL);
        operator delete[](v27);
        v33 = ppvObject;
        if ( ppvObject )
        {
          ppvObject = 0LL;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v33 + 16LL))(v33);
        }
        v46[0] = &CIStreamAdapter::`vftable';
        CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v42);
        return 2147942511LL;
      }
LABEL_50:
      v30 = RtlNtStatusToDosError(v28);
      v21 = (unsigned __int16)v30 | 0x80070000;
      if ( v30 <= 0 )
        v21 = v30;
      if ( v21 < 0 )
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x76,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getmemoryinfoaction.cpp",
          (const char *)(unsigned int)v21);
      operator delete[](v27);
      v22 = ppvObject;
      if ( !ppvObject )
        goto LABEL_69;
      goto LABEL_68;
    }
LABEL_63:
    v34 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvObject + 120LL))(ppvObject);
    v21 = v34;
    if ( v34 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x9C,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getmemoryinfoaction.cpp",
        (const char *)(unsigned int)v34);
      v22 = ppvObject;
      if ( ppvObject )
        goto LABEL_68;
      goto LABEL_69;
    }
    v35 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvObject + 248LL))(ppvObject);
    v21 = v35;
    if ( v35 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x9E,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getmemoryinfoaction.cpp",
        (const char *)(unsigned int)v35);
      v22 = ppvObject;
      if ( ppvObject )
      {
LABEL_68:
        ppvObject = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v22 + 16LL))(v22);
      }
LABEL_69:
      v46[0] = &CIStreamAdapter::`vftable';
      CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v42);
      return (unsigned int)v21;
    }
    if ( this[4] )
    {
      std::operator+<unsigned short>(Src, this + 2, L"memoryinfo.xml");
      v52 = 7LL;
      v51 = 0LL;
      LOWORD(String[0]) = 0;
      std::wstring::assign((void **)String, (char *)&psz, 0LL);
      v37 = (const WCHAR *)Src;
      if ( v55 >= 8 )
        v37 = (const WCHAR *)Src[0];
      LastErrorPreRelease = Microsoft::Diagnostics::Utils::WriteBytesToFile(v37, v43, v44);
      if ( v52 >= 8 )
        operator delete(String[0]);
      if ( LastErrorPreRelease < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0xA3,
          (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getmemoryinfoaction.cpp",
          (const char *)(unsigned int)LastErrorPreRelease);
        if ( v55 >= 8 )
          operator delete(Src[0]);
        v55 = 7LL;
        v54 = 0LL;
        LOWORD(Src[0]) = 0;
        v26 = ppvObject;
        if ( !ppvObject )
          goto LABEL_41;
        goto LABEL_40;
      }
      if ( a2 )
      {
        Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)a2, (char *)L"XML written to file: ");
        v38 = std::operator+<unsigned short>(String, Src, L"\r\n");
        Microsoft::Diagnostics::CWideStringStream::AppendString((__int64)a2, v38);
        if ( v52 >= 8 )
          operator delete(String[0]);
      }
      if ( v55 >= 8 )
        operator delete(Src[0]);
      v55 = 7LL;
      v54 = 0LL;
      LOWORD(Src[0]) = 0;
      v39 = ppvObject;
      if ( ppvObject )
      {
        ppvObject = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v39 + 16LL))(v39);
      }
      v46[0] = &CIStreamAdapter::`vftable';
      CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v42);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0xA0,
        (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getmemoryinfoaction.cpp",
        (const char *)0x8007010BLL);
      v36 = ppvObject;
      if ( ppvObject )
      {
        ppvObject = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v36 + 16LL))(v36);
      }
      v46[0] = &CIStreamAdapter::`vftable';
      CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v42);
      result = 2147942667LL;
    }
  }
  catch ( ... )
  {
    LODWORD(Size) = wil::ResultFromCaughtException(v16);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAD,
      (__int64)"base\\diagnosis\\diagtrack\\extension\\lib\\coreexternal\\getmemoryinfoaction.cpp",
      (const char *)(unsigned int)Size);
    return (unsigned int)Size;
  }
  return result;
}
