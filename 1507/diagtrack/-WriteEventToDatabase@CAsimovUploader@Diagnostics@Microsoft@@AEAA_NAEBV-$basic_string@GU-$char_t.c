/*
 * XREFs of ?WriteEventToDatabase@CAsimovUploader@Diagnostics@Microsoft@@AEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4TriggerLatency@@W4TriggerPersistence@@@Z @ 0x180063C48
 * Callers:
 *     ?PersistEvent@CAsimovUploader@Diagnostics@Microsoft@@AEAAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4TriggerLatency@@W4TriggerPersistence@@@Z @ 0x180063F24 (-PersistEvent@CAsimovUploader@Diagnostics@Microsoft@@AEAAXAEAV-$basic_string@GU-$char_traits@G@s.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180007924 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@AEBV-$basic_string@GU-$char_t.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z @ 0x180007A14 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x180009BDC (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?WriteStringToFile@Utils@Diagnostics@Microsoft@@SAJPEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000DEA4 (-WriteStringToFile@Utils@Diagnostics@Microsoft@@SAJPEBGAEBV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?WideStringToMultiByteString@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@I@Z @ 0x180012274 (-WideStringToMultiByteString@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_traits@D@.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_J@Z @ 0x18001C124 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_J@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18001D37C (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ?AddData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NAEBUUploadData@23@@Z @ 0x18005F250 (-AddData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NAEBUUploadData@23@@Z.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18006489C (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5
char __fastcall Microsoft::Diagnostics::CAsimovUploader::WriteEventToDatabase(
        __int64 a1,
        __int64 *a2,
        char a3,
        char a4)
{
  __int64 *v4; // r14
  unsigned __int64 v6; // rsi
  void **v7; // rax
  unsigned __int64 v8; // r9
  void **v9; // r14
  Microsoft::Diagnostics::CHeartBeat *v10; // rbx
  _RTL_CRITICAL_SECTION *v11; // rdi
  char v12; // r12
  __int64 v13; // rdi
  unsigned int v14; // ebx
  __int64 appended; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  void **v21; // rcx
  _FILETIME SystemTimeAsFileTime; // [rsp+20h] [rbp-79h] BYREF
  char v24; // [rsp+28h] [rbp-71h]
  __int64 v25; // [rsp+30h] [rbp-69h]
  void *v26[3]; // [rsp+38h] [rbp-61h] BYREF
  unsigned __int64 v27; // [rsp+50h] [rbp-49h]
  _BYTE v28[8]; // [rsp+58h] [rbp-41h] BYREF
  void *v29[2]; // [rsp+60h] [rbp-39h] BYREF
  __int64 v30; // [rsp+70h] [rbp-29h]
  unsigned __int64 v31; // [rsp+78h] [rbp-21h]
  __int64 v32; // [rsp+80h] [rbp-19h] BYREF
  void *v33[3]; // [rsp+88h] [rbp-11h] BYREF
  unsigned __int64 v34; // [rsp+A0h] [rbp+7h]
  int v35; // [rsp+A8h] [rbp+Fh]
  __int16 v36; // [rsp+ACh] [rbp+13h]
  __int64 v37; // [rsp+B0h] [rbp+17h]

  v25 = -2LL;
  v4 = a2;
  v31 = 15LL;
  v6 = 0LL;
  v30 = 0LL;
  LOBYTE(v29[0]) = 0;
  v28[1] = a3;
  v28[0] = a4;
  v7 = (void **)Microsoft::Diagnostics::Utils::WideStringToMultiByteString((__int64)v26, a2, 0xFDE9u);
  if ( v29 != v7 )
    std::string::operator=(v29, v7);
  if ( v27 >= 0x10 )
    operator delete(v26[0]);
  if ( (unsigned int)v30 <= 0x40000 )
  {
    v12 = Microsoft::Diagnostics::CRingBufferEventStore::AddData(
            qword_180143718,
            (const struct Microsoft::Diagnostics::UploadData *)v28);
    if ( *(_QWORD *)(a1 + 760) )
    {
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      v13 = SystemTimeAsFileTime.dwLowDateTime + ((unsigned __int64)SystemTimeAsFileTime.dwHighDateTime << 32);
      v32 = 128LL;
      v34 = 7LL;
      v33[2] = 0LL;
      LOWORD(v33[0]) = 0;
      std::wstring::assign(v33, (char *)&psz, 0LL);
      v35 = 0;
      v36 = 32;
      v37 = 0LL;
      v14 = dword_180144874++;
      appended = Microsoft::Diagnostics::CWideStringStream::AppendString((__int64)&v32, (_QWORD *)(a1 + 744));
      v16 = Microsoft::Diagnostics::CWideStringStream::operator<<(appended, (char *)L"\\AsimovEvent_");
      *(_WORD *)(v16 + 44) = 48;
      *(_QWORD *)(v16 + 48) = 20LL;
      v17 = Microsoft::Diagnostics::CWideStringStream::operator<<(v16, v13);
      v18 = Microsoft::Diagnostics::CWideStringStream::operator<<(v17, (char *)L"_");
      v19 = Microsoft::Diagnostics::CWideStringStream::operator<<(v18, v14);
      Microsoft::Diagnostics::CWideStringStream::operator<<(v19, (char *)L".defl");
      if ( (unsigned __int64)v4[3] >= 8 )
        v4 = (__int64 *)*v4;
      v27 = 7LL;
      v26[2] = 0LL;
      LOWORD(v26[0]) = 0;
      if ( *(_WORD *)v4 )
      {
        v20 = -1LL;
        do
          ++v20;
        while ( *((_WORD *)v4 + v20) );
        v6 = v20;
      }
      std::wstring::assign(v26, (char *)v4, v6);
      v21 = v33;
      if ( v34 >= 8 )
        v21 = (void **)v33[0];
      Microsoft::Diagnostics::Utils::WriteStringToFile((__int64)v21, (__int64)v26);
      if ( v27 >= 8 )
        operator delete(v26[0]);
      if ( v34 >= 8 )
        operator delete(v33[0]);
    }
    LOBYTE(v6) = v12;
  }
  else
  {
    v8 = 4096LL;
    if ( (unsigned __int64)v4[2] < 0x1000 )
      v8 = v4[2];
    v9 = (void **)std::wstring::substr((void **)v4, (__int64)v26, 0LL, v8);
    v10 = qword_180143758;
    v11 = (_RTL_CRITICAL_SECTION *)((char *)qword_180143758 + 144);
    SystemTimeAsFileTime = (_FILETIME)((char *)qword_180143758 + 144);
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)qword_180143758 + 144));
    v24 = 1;
    if ( (void **)((char *)v10 + 104) != v9 )
      std::wstring::assign((void **)v10 + 13, v9, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    LeaveCriticalSection(v11);
    if ( v27 >= 8 )
      operator delete(v26[0]);
  }
  if ( v31 >= 0x10 )
    operator delete(v29[0]);
  return v6;
}
