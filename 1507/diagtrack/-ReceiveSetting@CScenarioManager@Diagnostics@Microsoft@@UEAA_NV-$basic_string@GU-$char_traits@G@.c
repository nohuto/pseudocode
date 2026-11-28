/*
 * XREFs of ?ReceiveSetting@CScenarioManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K0AEBVCProperty@23@_N@Z @ 0x180047BC0
 * Callers:
 *     <none>
 * Callees:
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$map@_KUTriggerSettings@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@5@@2@UCaseInsensitiveComparePredicate@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$map@_KUTriggerSettings@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@5@@2@@std@@@2@@std@@QEAAAEAV?$map@_KUTriggerSettings@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@5@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180048EF4 (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$map@_KUTriggerSettings.c)
 *     ??A?$map@_KUTriggerSettings@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@5@@std@@QEAAAEAUTriggerSettings@Diagnostics@Microsoft@@AEB_K@Z @ 0x180049288 (--A-$map@_KUTriggerSettings@Diagnostics@Microsoft@@U-$less@_K@std@@V-$allocator@U-$pair@$$CB_KUT.c)
 *     ??0ExclusiveLock@Utils@Diagnostics@Microsoft@@QEAA@AEAVRwMutex@123@@Z @ 0x18004CC58 (--0ExclusiveLock@Utils@Diagnostics@Microsoft@@QEAA@AEAVRwMutex@123@@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=6
char __fastcall Microsoft::Diagnostics::CScenarioManager::ReceiveSetting(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char a6)
{
  const wchar_t *v9; // rcx
  __int64 v10; // rax
  __int64 v11; // r14
  const wchar_t *v12; // rcx
  const wchar_t *v13; // rcx
  const wchar_t *v14; // rcx
  PSRWLOCK v15; // rax
  int Ptr_high; // ecx
  RTL_SRWLOCK *v17; // rcx
  const wchar_t *v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rsi
  const wchar_t *v21; // rcx
  const wchar_t *v22; // rcx
  const wchar_t *v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rsi
  const wchar_t *v26; // rcx
  const wchar_t *v27; // rcx
  const wchar_t *v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rsi
  const wchar_t *v31; // rcx
  const wchar_t *v32; // rcx
  char result; // al
  __int64 v34; // [rsp+20h] [rbp-50h] BYREF
  __int64 v35; // [rsp+28h] [rbp-48h] BYREF
  PSRWLOCK SRWLock; // [rsp+30h] [rbp-40h] BYREF
  __int64 v37; // [rsp+38h] [rbp-38h] BYREF
  _QWORD v38[4]; // [rsp+40h] [rbp-30h] BYREF

  v38[1] = -2LL;
  v38[2] = a2;
  v34 = a3;
  v38[3] = a4;
  if ( *(_QWORD *)(a4 + 24) < 8uLL )
    v9 = (const wchar_t *)a4;
  else
    v9 = *(const wchar_t **)a4;
  if ( !_wcsicmp(v9, L"SampleRate") )
  {
    Microsoft::Diagnostics::Utils::ExclusiveLock::ExclusiveLock(
      (Microsoft::Diagnostics::Utils::ExclusiveLock *)&v37,
      (struct Microsoft::Diagnostics::Utils::RwMutex *)(a1 + 432));
    v10 = std::map<std::wstring,std::map<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>,Microsoft::Diagnostics::Utils::CaseInsensitiveComparePredicate,std::allocator<std::pair<std::wstring const,std::map<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>::operator[](
            a1 + 464,
            a2);
    v11 = std::map<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>::operator[](v10, &v34);
    v12 = *(const wchar_t **)(a5 + 8);
    if ( *((_QWORD *)v12 + 3) >= 8uLL )
      v12 = *(const wchar_t **)v12;
    if ( _wcsicmp(v12, L"Default") )
    {
      v13 = *(const wchar_t **)(a5 + 8);
      if ( *((_QWORD *)v13 + 3) >= 8uLL )
        v13 = *(const wchar_t **)v13;
      if ( _wcsicmp(v13, L"SystemDefault") )
      {
        v14 = *(const wchar_t **)(a5 + 8);
        if ( *((_QWORD *)v14 + 3) >= 8uLL )
          v14 = *(const wchar_t **)v14;
        *(double *)v11 = _wtof(v14);
        *(_BYTE *)(v11 + 12) = a6;
      }
    }
    v15 = (PSRWLOCK)v37;
    Ptr_high = *(_DWORD *)(v37 + 12);
    if ( !Ptr_high )
    {
      _InterlockedExchange((volatile __int32 *)(v37 + 8), 0);
      v17 = (RTL_SRWLOCK *)v37;
LABEL_59:
      ReleaseSRWLockExclusive(v17);
LABEL_61:
      if ( *(_QWORD *)(a2 + 24) >= 8uLL )
        operator delete(*(void **)a2);
      *(_QWORD *)(a2 + 24) = 7LL;
      *(_QWORD *)(a2 + 16) = 0LL;
      *(_WORD *)a2 = 0;
      if ( *(_QWORD *)(a4 + 24) >= 8uLL )
        operator delete(*(void **)a4);
      result = 1;
      goto LABEL_71;
    }
    goto LABEL_60;
  }
  if ( *(_QWORD *)(a4 + 24) < 8uLL )
    v18 = (const wchar_t *)a4;
  else
    v18 = *(const wchar_t **)a4;
  if ( !_wcsicmp(v18, L"UploadEnabled") )
  {
    Microsoft::Diagnostics::Utils::ExclusiveLock::ExclusiveLock(
      (Microsoft::Diagnostics::Utils::ExclusiveLock *)v38,
      (struct Microsoft::Diagnostics::Utils::RwMutex *)(a1 + 432));
    v19 = std::map<std::wstring,std::map<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>,Microsoft::Diagnostics::Utils::CaseInsensitiveComparePredicate,std::allocator<std::pair<std::wstring const,std::map<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>::operator[](
            a1 + 464,
            a2);
    v20 = std::map<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>::operator[](v19, &v34);
    v21 = *(const wchar_t **)(a5 + 8);
    if ( *((_QWORD *)v21 + 3) >= 8uLL )
      v21 = *(const wchar_t **)v21;
    if ( _wcsicmp(v21, L"On") )
    {
      v22 = *(const wchar_t **)(a5 + 8);
      if ( *((_QWORD *)v22 + 3) >= 8uLL )
        v22 = *(const wchar_t **)v22;
      if ( _wcsicmp(v22, L"Off") )
      {
LABEL_29:
        v15 = (PSRWLOCK)v38[0];
        Ptr_high = *(_DWORD *)(v38[0] + 12LL);
        if ( !Ptr_high )
        {
          _InterlockedExchange((volatile __int32 *)(v38[0] + 8LL), 0);
          v17 = (RTL_SRWLOCK *)v38[0];
          goto LABEL_59;
        }
LABEL_60:
        HIDWORD(v15[1].Ptr) = Ptr_high - 1;
        goto LABEL_61;
      }
      *(_WORD *)(v20 + 10) = 1;
    }
    else
    {
      *(_WORD *)(v20 + 10) = 2;
    }
    *(_BYTE *)(v20 + 12) = a6;
    goto LABEL_29;
  }
  if ( *(_QWORD *)(a4 + 24) < 8uLL )
    v23 = (const wchar_t *)a4;
  else
    v23 = *(const wchar_t **)a4;
  if ( !_wcsicmp(v23, L"Latency") )
  {
    Microsoft::Diagnostics::Utils::ExclusiveLock::ExclusiveLock(
      (Microsoft::Diagnostics::Utils::ExclusiveLock *)&v35,
      (struct Microsoft::Diagnostics::Utils::RwMutex *)(a1 + 432));
    v24 = std::map<std::wstring,std::map<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>,Microsoft::Diagnostics::Utils::CaseInsensitiveComparePredicate,std::allocator<std::pair<std::wstring const,std::map<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>::operator[](
            a1 + 464,
            a2);
    v25 = std::map<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>::operator[](v24, &v34);
    v26 = *(const wchar_t **)(a5 + 8);
    if ( *((_QWORD *)v26 + 3) >= 8uLL )
      v26 = *(const wchar_t **)v26;
    if ( _wcsicmp(v26, L"Normal") )
    {
      v27 = *(const wchar_t **)(a5 + 8);
      if ( *((_QWORD *)v27 + 3) >= 8uLL )
        v27 = *(const wchar_t **)v27;
      if ( !_wcsicmp(v27, L"Realtime") )
        *(_BYTE *)(v25 + 8) = 1;
    }
    else
    {
      *(_BYTE *)(v25 + 8) = 0;
    }
    v15 = (PSRWLOCK)v35;
    Ptr_high = *(_DWORD *)(v35 + 12);
    if ( !Ptr_high )
    {
      _InterlockedExchange((volatile __int32 *)(v35 + 8), 0);
      v17 = (RTL_SRWLOCK *)v35;
      goto LABEL_59;
    }
    goto LABEL_60;
  }
  if ( *(_QWORD *)(a4 + 24) < 8uLL )
    v28 = (const wchar_t *)a4;
  else
    v28 = *(const wchar_t **)a4;
  if ( !_wcsicmp(v28, L"Persistence") )
  {
    Microsoft::Diagnostics::Utils::ExclusiveLock::ExclusiveLock(
      (Microsoft::Diagnostics::Utils::ExclusiveLock *)&SRWLock,
      (struct Microsoft::Diagnostics::Utils::RwMutex *)(a1 + 432));
    v29 = std::map<std::wstring,std::map<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>,Microsoft::Diagnostics::Utils::CaseInsensitiveComparePredicate,std::allocator<std::pair<std::wstring const,std::map<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>::operator[](
            a1 + 464,
            a2);
    v30 = std::map<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>::operator[](v29, &v34);
    v31 = *(const wchar_t **)(a5 + 8);
    if ( *((_QWORD *)v31 + 3) >= 8uLL )
      v31 = *(const wchar_t **)v31;
    if ( _wcsicmp(v31, L"Normal") )
    {
      v32 = *(const wchar_t **)(a5 + 8);
      if ( *((_QWORD *)v32 + 3) >= 8uLL )
        v32 = *(const wchar_t **)v32;
      if ( !_wcsicmp(v32, L"Critical") )
        *(_BYTE *)(v30 + 9) = 1;
    }
    else
    {
      *(_BYTE *)(v30 + 9) = 0;
    }
    v15 = SRWLock;
    Ptr_high = HIDWORD(SRWLock[1].Ptr);
    if ( !Ptr_high )
    {
      _InterlockedExchange((volatile __int32 *)&SRWLock[1], 0);
      v17 = SRWLock;
      goto LABEL_59;
    }
    goto LABEL_60;
  }
  if ( *(_QWORD *)(a2 + 24) >= 8uLL )
    operator delete(*(void **)a2);
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_WORD *)a2 = 0;
  if ( *(_QWORD *)(a4 + 24) >= 8uLL )
    operator delete(*(void **)a4);
  result = 0;
LABEL_71:
  *(_QWORD *)(a4 + 24) = 7LL;
  *(_QWORD *)(a4 + 16) = 0LL;
  *(_WORD *)a4 = 0;
  return result;
}
