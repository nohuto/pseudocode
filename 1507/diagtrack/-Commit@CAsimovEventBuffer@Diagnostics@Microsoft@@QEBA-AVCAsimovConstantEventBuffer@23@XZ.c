/*
 * XREFs of ?Commit@CAsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AVCAsimovConstantEventBuffer@23@XZ @ 0x18007392C
 * Callers:
 *     ?Write@CRingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@AEAV?$unique_ptr@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180072010 (-Write@CRingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@AEAV-$unique_ptr@VCAsimovConsta.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180006D74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180007924 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@AEBV-$basic_string@GU-$char_t.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z @ 0x180007A14 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z.c)
 *     ?WriteUTF8StringToFile@Utils@Diagnostics@Microsoft@@SAJPEBGAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18000DF0C (-WriteUTF8StringToFile@Utils@Diagnostics@Microsoft@@SAJPEBGAEBV-$basic_string@DU-$char_traits@D@.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180017698 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_J@Z @ 0x18001C124 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_J@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18001D37C (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ?GenerateUTF8TicketHeader@CAsimovEventBuffer@Diagnostics@Microsoft@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x180073D98 (-GenerateUTF8TicketHeader@CAsimovEventBuffer@Diagnostics@Microsoft@@AEBA-AV-$basic_string@DU-$ch.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD@Z @ 0x18007411C (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@PEBD@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x1800743F4 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ??0CAsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@1W4TriggerPersistence@@I@Z @ 0x18007E9C8 (--0CAsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@_NAEBV-$basic_string@DU-$char_traits@D.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall Microsoft::Diagnostics::CAsimovEventBuffer::Commit(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  __int64 i; // rbx
  __int64 v6; // rdi
  unsigned int v7; // ebx
  __int64 appended; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  void **v12; // rax
  void **v13; // rax
  const WCHAR *v14; // rcx
  const WCHAR *v15; // rcx
  int UTF8TicketHeader; // r8d
  int v17; // edx
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp-D0h] BYREF
  int v20; // [rsp+38h] [rbp-C8h]
  __int64 v21; // [rsp+40h] [rbp-C0h]
  void *v22[2]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v23; // [rsp+58h] [rbp-A8h]
  unsigned __int64 v24; // [rsp+60h] [rbp-A0h]
  void *v25[2]; // [rsp+68h] [rbp-98h] BYREF
  __int64 v26; // [rsp+78h] [rbp-88h]
  unsigned __int64 v27; // [rsp+80h] [rbp-80h]
  void *v28[2]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v29; // [rsp+98h] [rbp-68h]
  unsigned __int64 v30; // [rsp+A0h] [rbp-60h]
  void *v31[2]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v32; // [rsp+B8h] [rbp-48h]
  unsigned __int64 v33; // [rsp+C0h] [rbp-40h]
  void *Src[2]; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v35; // [rsp+D8h] [rbp-28h]
  unsigned __int64 v36; // [rsp+E0h] [rbp-20h]
  void *v37[3]; // [rsp+E8h] [rbp-18h] BYREF
  unsigned __int64 v38; // [rsp+100h] [rbp+0h]
  __int64 v39; // [rsp+108h] [rbp+8h] BYREF
  void *v40[3]; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int64 v41; // [rsp+128h] [rbp+28h]
  int v42; // [rsp+130h] [rbp+30h]
  __int16 v43; // [rsp+134h] [rbp+34h]
  __int64 v44; // [rsp+138h] [rbp+38h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v21 = -2LL;
  v20 = 0;
  if ( *(_QWORD *)(a1 + 24) == *(_QWORD *)(a1 + 32) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      133LL,
      (__int64)"base\\diagnosis\\diagtrack\\matchengine\\asimoveventbuffer.cpp",
      (const char *)0x800710D2LL);
    __debugbreak();
  }
  v38 = 15LL;
  v37[2] = 0LL;
  LOBYTE(v37[0]) = 0;
  v4 = *(_QWORD *)(a1 + 32);
  for ( i = *(_QWORD *)(a1 + 24); i != v4; i += 32LL )
  {
    std::string::append(v37, i, 0LL, -1LL);
    std::string::append(v37, "\r\n");
  }
  if ( *(_QWORD *)(a1 + 136) )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v6 = SystemTimeAsFileTime.dwLowDateTime + ((unsigned __int64)SystemTimeAsFileTime.dwHighDateTime << 32);
    v39 = 128LL;
    v41 = 7LL;
    v40[2] = 0LL;
    LOWORD(v40[0]) = 0;
    std::wstring::assign(v40, (char *)&psz, 0LL);
    v42 = 0;
    v43 = 32;
    v44 = 0LL;
    v7 = dword_18014487C++;
    appended = Microsoft::Diagnostics::CWideStringStream::AppendString((__int64)&v39, (_QWORD *)(a1 + 120));
    v9 = Microsoft::Diagnostics::CWideStringStream::operator<<(appended, (char *)L"\\AsimovBuffer_");
    *(_WORD *)(v9 + 44) = 48;
    *(_QWORD *)(v9 + 48) = 20LL;
    v10 = Microsoft::Diagnostics::CWideStringStream::operator<<(v9, v6);
    v11 = Microsoft::Diagnostics::CWideStringStream::operator<<(v10, (char *)L"_");
    Microsoft::Diagnostics::CWideStringStream::operator<<(v11, v7);
    v36 = 7LL;
    v35 = 0LL;
    LOWORD(Src[0]) = 0;
    std::wstring::assign(Src, v40, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    v12 = (void **)std::wstring::append(Src, L".defl");
    v27 = 7LL;
    v26 = 0LL;
    LOWORD(v25[0]) = 0;
    std::wstring::assign(v25, v12, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    if ( v36 >= 8 )
      operator delete(Src[0]);
    v36 = 7LL;
    v35 = 0LL;
    LOWORD(Src[0]) = 0;
    v33 = 7LL;
    v32 = 0LL;
    LOWORD(v31[0]) = 0;
    std::wstring::assign(v31, v40, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    v13 = (void **)std::wstring::append(v31, L".header");
    v30 = 7LL;
    v29 = 0LL;
    LOWORD(v28[0]) = 0;
    std::wstring::assign(v28, v13, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    if ( v33 >= 8 )
      operator delete(v31[0]);
    v33 = 7LL;
    v32 = 0LL;
    LOWORD(v31[0]) = 0;
    Microsoft::Diagnostics::CAsimovEventBuffer::GenerateUTF8TicketHeader(a1, v22);
    v14 = (const WCHAR *)v25;
    if ( v27 >= 8 )
      v14 = (const WCHAR *)v25[0];
    Microsoft::Diagnostics::Utils::WriteUTF8StringToFile(v14, v37);
    v15 = (const WCHAR *)v28;
    if ( v30 >= 8 )
      v15 = (const WCHAR *)v28[0];
    Microsoft::Diagnostics::Utils::WriteUTF8StringToFile(v15, v22);
    if ( v24 >= 0x10 )
      operator delete(v22[0]);
    v24 = 15LL;
    v23 = 0LL;
    LOBYTE(v22[0]) = 0;
    if ( v30 >= 8 )
      operator delete(v28[0]);
    v30 = 7LL;
    v29 = 0LL;
    LOWORD(v28[0]) = 0;
    if ( v27 >= 8 )
      operator delete(v25[0]);
    v27 = 7LL;
    v26 = 0LL;
    LOWORD(v25[0]) = 0;
    if ( v41 >= 8 )
      operator delete(v40[0]);
  }
  UTF8TicketHeader = Microsoft::Diagnostics::CAsimovEventBuffer::GenerateUTF8TicketHeader(a1, v22);
  LOBYTE(v17) = *(_BYTE *)(a1 + 112);
  Microsoft::Diagnostics::CAsimovConstantEventBuffer::CAsimovConstantEventBuffer(
    a2,
    v17,
    UTF8TicketHeader,
    (unsigned int)v37,
    *(_BYTE *)(a1 + 113),
    (__int64)(*(_QWORD *)(a1 + 32) - *(_QWORD *)(a1 + 24)) >> 5);
  if ( v24 >= 0x10 )
    operator delete(v22[0]);
  v24 = 15LL;
  v23 = 0LL;
  LOBYTE(v22[0]) = 0;
  if ( v38 >= 0x10 )
    operator delete(v37[0]);
  return a2;
}
