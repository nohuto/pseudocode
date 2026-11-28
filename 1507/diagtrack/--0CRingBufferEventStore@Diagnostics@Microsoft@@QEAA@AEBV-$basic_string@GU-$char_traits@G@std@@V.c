/*
 * XREFs of ??0CRingBufferEventStore@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KII@Z @ 0x18005ECF0
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800026A4 (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     _Microsoft::Diagnostics::CLifetimeManager::InitializeComponent_::_1_::catch$0 @ 0x1800DE27D (_Microsoft--Diagnostics--CLifetimeManager--InitializeComponent_--_1_--catch$0.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000573C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x180005E28 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180006D74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180007924 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@AEBV-$basic_string@GU-$char_t.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z @ 0x180007A14 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z.c)
 *     ?GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z @ 0x1800142FC (-GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z @ 0x18001C560 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z.c)
 *     ??0CRingBuffer@Diagnostics@Microsoft@@QEAA@W4TriggerPersistence@@W4TriggerLatency@@KIIAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800710AC (--0CRingBuffer@Diagnostics@Microsoft@@QEAA@W4TriggerPersistence@@W4TriggerLatency@@KIIAEBV-$basi.c)
 *     ??1CAsimovEventBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007179C (--1CAsimovEventBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Flush@CRingBuffer@Diagnostics@Microsoft@@QEBAJXZ @ 0x180073290 (-Flush@CRingBuffer@Diagnostics@Microsoft@@QEBAJXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 *     ??_L@YAXPEAX_KHP6AX0@Z2@Z @ 0x1800DDD3C (--_L@YAXPEAX_KHP6AX0@Z2@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::CRingBufferEventStore::CRingBufferEventStore(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // r12
  bool v4; // r14
  signed int v5; // edi
  unsigned int v6; // esi
  int v7; // ebx
  __int64 appended; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  Microsoft::Diagnostics::CRingBuffer *v12; // rax
  __int64 v13; // r14
  __int64 v14; // r12
  __int64 v15; // rbx
  int v16; // eax
  const void *v17; // rcx
  void *v18; // rcx
  const void *v19; // rcx
  unsigned int v20; // eax
  signed int LastError; // eax
  unsigned __int64 v22; // rcx
  signed int v23; // eax
  unsigned __int64 v24; // rcx
  signed int v25; // eax
  unsigned __int64 v26; // rcx
  int v28; // [rsp+28h] [rbp-91h]
  int v29; // [rsp+30h] [rbp-89h]
  bool v30; // [rsp+48h] [rbp-71h]
  WCHAR FileName[4]; // [rsp+70h] [rbp-49h] BYREF
  __int64 v33; // [rsp+80h] [rbp-39h]
  unsigned __int64 v34; // [rsp+88h] [rbp-31h]
  __int64 v35; // [rsp+90h] [rbp-29h] BYREF
  void *v36[3]; // [rsp+98h] [rbp-21h] BYREF
  unsigned __int64 v37; // [rsp+B0h] [rbp-9h]
  int v38; // [rsp+B8h] [rbp-1h]
  __int16 v39; // [rsp+BCh] [rbp+3h]
  __int64 v40; // [rsp+C0h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+57h]

  v2 = a2;
  `eh vector constructor iterator'(
    (void *)a1,
    8uLL,
    4,
    std::unique_ptr<Microsoft::Diagnostics::CRingBuffer>::unique_ptr<Microsoft::Diagnostics::CRingBuffer>,
    std::unique_ptr<Microsoft::Diagnostics::CRingBuffer>::~unique_ptr<Microsoft::Diagnostics::CRingBuffer>);
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)(a1 + 32), 0, 0);
  v4 = v2[2] == 0LL;
  v30 = v4;
  if ( (int)Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Diagnostics\\DiagTrack\\TestHooks",
              L"EventStoreCorruptionProbability",
              (unsigned int *)(a1 + 72)) < 0 )
    *(_DWORD *)(a1 + 72) = 0;
  v5 = 0;
LABEL_4:
  v6 = 0;
  v7 = (char)v5;
  while ( 1 )
  {
    v34 = 7LL;
    v33 = 0LL;
    FileName[0] = 0;
    if ( !v4 )
    {
      v35 = 128LL;
      v37 = 7LL;
      v36[2] = 0LL;
      LOWORD(v36[0]) = 0;
      std::wstring::assign(v36, (char *)&psz, 0LL);
      v38 = 0;
      v39 = 32;
      v40 = 0LL;
      appended = Microsoft::Diagnostics::CWideStringStream::AppendString((__int64)&v35, v2);
      v9 = Microsoft::Diagnostics::CWideStringStream::operator<<(appended, (char *)L"\\events");
      v10 = Microsoft::Diagnostics::CWideStringStream::operator<<(v9, v6);
      v11 = Microsoft::Diagnostics::CWideStringStream::operator<<(v10, v5);
      Microsoft::Diagnostics::CWideStringStream::operator<<(v11, (char *)L".rbs");
      std::wstring::assign((void **)FileName, v36, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      if ( v37 >= 8 )
        operator delete(v36[0]);
    }
    if ( (v7 || (_BYTE)v6 && (char)v6 != 1) && (_BYTE)v6 && (char)v6 != 1 )
    {
      v20 = wil::verify_hresult<long>(0x80070057);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        620LL,
        (__int64)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffereventstore.cpp",
        (const char *)v20);
      __debugbreak();
    }
    v12 = (Microsoft::Diagnostics::CRingBuffer *)operator new(0xD8uLL);
    if ( v12 )
      v13 = Microsoft::Diagnostics::CRingBuffer::CRingBuffer(v12, v28, v29, FileName);
    else
      v13 = 0LL;
    v14 = (int)v6 + 2LL * v5;
    v15 = *(_QWORD *)(a1 + 8 * v14);
    if ( v13 == v15 )
      goto LABEL_32;
    if ( v15 )
      break;
LABEL_31:
    *(_QWORD *)(a1 + 8 * v14) = v13;
LABEL_32:
    if ( v34 >= 8 )
      operator delete(*(void **)FileName);
    ++v6;
    v7 = (char)v5;
    v4 = v30;
    v2 = a2;
    if ( v6 >= 2 )
    {
      if ( (unsigned int)++v5 >= 2 )
        return a1;
      goto LABEL_4;
    }
  }
  if ( !*(_BYTE *)(v15 + 61) )
  {
    *(_BYTE *)(*(_QWORD *)(v15 + 48) + 40LL) = 0;
    v16 = Microsoft::Diagnostics::CRingBuffer::Flush((Microsoft::Diagnostics::CRingBuffer *)v15);
    if ( v16 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xA6,
        (__int64)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
        (const char *)(unsigned int)v16);
  }
  Microsoft::Diagnostics::CAsimovEventBuffer::~CAsimovEventBuffer((Microsoft::Diagnostics::CAsimovEventBuffer *)(v15 + 64));
  *(_QWORD *)(v15 + 40) = &Microsoft::WRL::Wrappers::HandleT<MappedViewTraits>::`vftable';
  v17 = *(const void **)(v15 + 48);
  if ( v17 )
  {
    if ( !UnmapViewOfFile(v17) )
    {
      LastError = GetLastError();
      v22 = (unsigned __int16)LastError | 0x80070000;
      if ( LastError <= 0 )
        v22 = (unsigned int)LastError;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v22);
      __debugbreak();
    }
    *(_QWORD *)(v15 + 48) = 0LL;
  }
  *(_QWORD *)(v15 + 24) = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  v18 = *(void **)(v15 + 32);
  if ( v18 )
  {
    if ( !CloseHandle(v18) )
    {
      v23 = GetLastError();
      v24 = (unsigned __int16)v23 | 0x80070000;
      if ( v23 <= 0 )
        v24 = (unsigned int)v23;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v24);
      __debugbreak();
    }
    *(_QWORD *)(v15 + 32) = 0LL;
  }
  *(_QWORD *)(v15 + 8) = &Microsoft::WRL::Wrappers::HandleT<MappedViewTraits>::`vftable';
  v19 = *(const void **)(v15 + 16);
  if ( !v19 )
  {
LABEL_30:
    operator delete((void *)v15);
    goto LABEL_31;
  }
  if ( UnmapViewOfFile(v19) )
  {
    *(_QWORD *)(v15 + 16) = 0LL;
    goto LABEL_30;
  }
  v25 = GetLastError();
  v26 = (unsigned __int16)v25 | 0x80070000;
  if ( v25 <= 0 )
    v26 = (unsigned int)v25;
  Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v26);
  return a1;
}
