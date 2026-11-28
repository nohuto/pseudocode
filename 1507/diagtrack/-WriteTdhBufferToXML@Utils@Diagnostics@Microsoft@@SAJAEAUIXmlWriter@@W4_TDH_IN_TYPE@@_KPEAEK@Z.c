/*
 * XREFs of ?WriteTdhBufferToXML@Utils@Diagnostics@Microsoft@@SAJAEAUIXmlWriter@@W4_TDH_IN_TYPE@@_KPEAEK@Z @ 0x180015234
 * Callers:
 *     ?Execute@CGetWNFStateAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800A25C0 (-Execute@CGetWNFStateAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800054C4 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringFromGUID@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@@Z @ 0x18000F4CC (-StringFromGUID@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ??$WriteInfoToXML@C@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBC_N@Z @ 0x180018E68 (--$WriteInfoToXML@C@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBC_N@Z.c)
 *     ??$WriteInfoToXML@I@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBI_N@Z @ 0x180019034 (--$WriteInfoToXML@I@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBI_N@Z.c)
 *     ??$WriteInfoToXML@F@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBF_N@Z @ 0x180019204 (--$WriteInfoToXML@F@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBF_N@Z.c)
 *     ??$WriteInfoToXML@H@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBH_N@Z @ 0x1800193D0 (--$WriteInfoToXML@H@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBH_N@Z.c)
 *     ??$WriteInfoToXML@_J@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEB_J_N@Z @ 0x180019584 (--$WriteInfoToXML@_J@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEB_J_N@Z.c)
 *     ??$WriteInfoToXML@_K@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEB_K_N@Z @ 0x180019738 (--$WriteInfoToXML@_K@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEB_K_N@Z.c)
 *     ??$WriteInfoToXML@M@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBM_N@Z @ 0x180019908 (--$WriteInfoToXML@M@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBM_N@Z.c)
 *     ??$WriteInfoToXML@N@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBN_N@Z @ 0x180019B70 (--$WriteInfoToXML@N@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBN_N@Z.c)
 *     ??$WriteInfoToXML@PEBG@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBQEBG_N@Z @ 0x18001CABC (--$WriteInfoToXML@PEBG@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBQEBG_N@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::WriteTdhBufferToXML(
        struct IXmlWriter *a1,
        __int64 a2,
        __int64 a3,
        IID *a4,
        unsigned int a5)
{
  unsigned __int16 *v5; // rsi
  wil *v8; // rcx
  __int64 result; // rax
  const wchar_t *v10; // r8
  const wchar_t *v11; // r8
  const wchar_t *v12; // r8
  __int64 v13; // rdx
  void **v14; // rax
  int v15; // eax
  __int64 v16; // rdx
  unsigned int v17; // ebx
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // rdx
  int v25; // eax
  unsigned int v26; // ebx
  char v27; // [rsp+20h] [rbp-68h]
  int v28; // [rsp+20h] [rbp-68h]
  int v29; // [rsp+20h] [rbp-68h]
  int v30; // [rsp+20h] [rbp-68h]
  int v31; // [rsp+20h] [rbp-68h]
  int v32; // [rsp+20h] [rbp-68h]
  int v33; // [rsp+20h] [rbp-68h]
  int v34; // [rsp+20h] [rbp-68h]
  _QWORD v35[2]; // [rsp+30h] [rbp-58h] BYREF
  void *v36[3]; // [rsp+40h] [rbp-48h] BYREF
  unsigned __int64 v37; // [rsp+58h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v35[1] = -2LL;
  v5 = (unsigned __int16 *)a4;
  try
  {
    switch ( (_DWORD)a2 )
    {
      case 3:
        if ( a3 != 1 || !a5 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x1283,
            (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
            (const char *)0x8007006FLL);
          return 2147942511LL;
        }
        Microsoft::Diagnostics::Utils::WriteInfoToXML<signed char>();
        return 0LL;
      case 4:
        if ( a3 != 1 || !a5 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x128C,
            (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
            (const char *)0x8007006FLL);
          return 2147942511LL;
        }
        LODWORD(v35[0]) = LOBYTE(a4->Data1);
        v27 = 0;
        a4 = (IID *)v35;
        v10 = L"UINT8";
LABEL_89:
        Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned int>(a1, a2, v10, a4, v27);
        return 0LL;
      case 5:
        if ( a3 != 2 || a5 < 2 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x1291,
            (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
            (const char *)0x8007006FLL);
          return 2147942511LL;
        }
        Microsoft::Diagnostics::Utils::WriteInfoToXML<short>();
        return 0LL;
      case 6:
        if ( a3 != 2 || a5 < 2 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x129A,
            (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
            (const char *)0x8007006FLL);
          return 2147942511LL;
        }
        LODWORD(v35[0]) = LOWORD(a4->Data1);
        v27 = 0;
        a4 = (IID *)v35;
        v10 = L"UINT16";
        goto LABEL_89;
      case 7:
        if ( a3 != 4 || a5 < 4 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x129F,
            (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
            (const char *)0x8007006FLL);
          return 2147942511LL;
        }
        v11 = L"INT32";
LABEL_56:
        Microsoft::Diagnostics::Utils::WriteInfoToXML<int>(a1, a2, v11);
        return 0LL;
      case 8:
        if ( a3 != 4 || a5 < 4 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x12A4,
            (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
            (const char *)0x8007006FLL);
          return 2147942511LL;
        }
        v27 = 0;
        v10 = L"UINT32";
        goto LABEL_89;
      case 9:
        if ( a3 != 8 || a5 < 8 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x12A9,
            (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
            (const char *)0x8007006FLL);
          return 2147942511LL;
        }
        Microsoft::Diagnostics::Utils::WriteInfoToXML<__int64>(a1, a2, L"INT64");
        return 0LL;
      case 0xA:
        if ( a3 != 8 || a5 < 8 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x12AE,
            (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
            (const char *)0x8007006FLL);
          return 2147942511LL;
        }
        v12 = L"UINT64";
LABEL_75:
        Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned __int64>(a1, a2, v12);
        return 0LL;
      case 0xB:
        if ( a3 != 4 || a5 < 4 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x12B3,
            (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
            (const char *)0x8007006FLL);
          return 2147942511LL;
        }
        Microsoft::Diagnostics::Utils::WriteInfoToXML<float>();
        return 0LL;
      case 0xC:
        if ( a3 != 8 || a5 < 8 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x12B8,
            (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
            (const char *)0x8007006FLL);
          return 2147942511LL;
        }
        Microsoft::Diagnostics::Utils::WriteInfoToXML<double>();
        return 0LL;
      case 0xD:
        if ( a3 != 4 || a5 < 4 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x12BD,
            (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
            (const char *)0x8007006FLL);
          return 2147942511LL;
        }
        v11 = L"BOOL";
        goto LABEL_56;
      case 0xF:
        if ( a3 != 16 || a5 < 0x10 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x12C2,
            (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
            (const char *)0x8007006FLL);
          return 2147942511LL;
        }
        Microsoft::Diagnostics::Utils::StringFromGUID(v36, a4);
        v14 = v36;
        if ( v37 >= 8 )
          v14 = (void **)v36[0];
        v35[0] = v14;
        Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned short const *>(a1, v13, L"GUID", v35);
        if ( v37 >= 8 )
          operator delete(v36[0]);
        return 0LL;
      case 0x10:
        if ( a3 != 8 || a5 < 8 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x12CA,
            (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
            (const char *)0x8007006FLL);
          return 2147942511LL;
        }
        v12 = L"POINTER";
        goto LABEL_75;
      case 0x11:
        if ( a3 != 8 || a5 < 8 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x12D5,
            (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
            (const char *)0x8007006FLL);
          return 2147942511LL;
        }
        v12 = L"FILETIME";
        goto LABEL_75;
      case 0x12:
        v15 = ((__int64 (__fastcall *)(struct IXmlWriter *, _QWORD, const wchar_t *, _QWORD))a1->lpVtbl->WriteStartElement)(
                a1,
                0LL,
                L"SYSTEMTIME",
                0LL);
        v17 = v15;
        if ( v15 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x12DB,
            (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
            (const char *)(unsigned int)v15);
          return v17;
        }
        if ( a3 != 16 || a5 < 0x10 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x12DD,
            (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
            (const char *)0x8007006FLL);
          return 2147942511LL;
        }
        LODWORD(v35[0]) = *v5;
        Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned int>(a1, v16, L"YEAR", v35, 0);
        LODWORD(v35[0]) = v5[1];
        LOBYTE(v28) = 0;
        Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned int>(a1, v18, L"MONTH", v35, v28);
        LODWORD(v35[0]) = v5[2];
        LOBYTE(v29) = 0;
        Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned int>(a1, v19, L"DoW", v35, v29);
        LODWORD(v35[0]) = v5[3];
        LOBYTE(v30) = 0;
        Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned int>(a1, v20, L"DAY", v35, v30);
        LODWORD(v35[0]) = v5[4];
        LOBYTE(v31) = 0;
        Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned int>(a1, v21, L"HOUR", v35, v31);
        LODWORD(v35[0]) = v5[5];
        LOBYTE(v32) = 0;
        Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned int>(a1, v22, L"MINUTE", v35, v32);
        LODWORD(v35[0]) = v5[6];
        LOBYTE(v33) = 0;
        Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned int>(a1, v23, L"SECOND", v35, v33);
        LODWORD(v35[0]) = v5[7];
        LOBYTE(v34) = 0;
        Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned int>(a1, v24, L"MILLISECOND", v35, v34);
        v25 = ((__int64 (__fastcall *)(struct IXmlWriter *))a1->lpVtbl->WriteEndElement)(a1);
        v26 = v25;
        if ( v25 < 0 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x12EC,
            (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
            (const char *)(unsigned int)v25);
          return v26;
        }
        return 0LL;
      case 0x14:
        if ( a3 != 4 || a5 < 4 )
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x12F0,
            (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
            (const char *)0x8007006FLL);
          return 2147942511LL;
        }
        v27 = 1;
        v10 = L"HEXINT32";
        goto LABEL_89;
      case 0x15:
        if ( a3 == 8 && a5 >= 8 )
        {
          Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned __int64>(a1, a2, L"HEXINT64");
          return 0LL;
        }
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x12F5,
          (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
          (const char *)0x8007006FLL);
        result = 2147942511LL;
        break;
      default:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x12FA,
          (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
          (const char *)0x80070032LL);
        result = 2147942450LL;
        break;
    }
  }
  catch ( ... )
  {
    LODWORD(v35[0]) = wil::ResultFromCaughtException(v8);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x12FF,
      (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
      (const char *)LODWORD(v35[0]));
    return LODWORD(v35[0]);
  }
  return result;
}
