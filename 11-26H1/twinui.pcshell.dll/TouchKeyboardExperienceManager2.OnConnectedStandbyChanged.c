/*
 * XREFs of ?OnConnectedStandbyChanged@TouchKeyboardExperienceManager2@@EEAAX_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$AsWeak@VTouchKeyboardExperienceManager2@@@WRL@Microsoft@@YAJPEAVTouchKeyboardExperienceManager2@@PEAVWeakRef@01@@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$00@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$00@@44@Z
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e282e8df3bd1b0a597e7595a9e3f9bae___
 */

// Hidden C++ exception states: #wind=1
void __fastcall TouchKeyboardExperienceManager2::OnConnectedStandbyChanged(
        TouchKeyboardExperienceManager2 *this,
        char a2)
{
  char v4; // di
  char *v5; // r15
  __int64 v6; // rax
  bool v7; // r14
  const struct _tlgProvider_t *v8; // rax
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14[3]; // [rsp+40h] [rbp-18h] BYREF
  __int64 v15; // [rsp+90h] [rbp+38h] BYREF
  bool v16; // [rsp+98h] [rbp+40h] BYREF
  __int64 *v17; // [rsp+A0h] [rbp+48h] BYREF
  const wchar_t *v18; // [rsp+A8h] [rbp+50h] BYREF

  v4 = *((_BYTE *)this + 256);
  *((_BYTE *)this + 256) = a2;
  if ( v4 != a2 )
  {
    v5 = (char *)this - 200;
    v6 = *((_QWORD *)this + 30);
    v7 = v6 && *(_DWORD *)(v6 + 516);
    v8 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v8 > 5u )
    {
      v16 = v7;
      LOBYTE(v15) = v4;
      LOBYTE(v17) = a2;
      v18 = (const wchar_t *)"TouchKeyboardExperienceManager2::OnConnectedStandbyChanged";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        (__int64)v8,
        byte_1808521FE,
        v9,
        v10,
        &v18,
        (__int64)&v17,
        (__int64)&v15,
        (__int64)&v16);
    }
    if ( v4 && !a2 && v7 && *((_QWORD *)this + 30) )
    {
      v15 = 0LL;
      v17 = &v15;
      v11 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v17);
      if ( (int)Microsoft::WRL::AsWeak<TouchKeyboardExperienceManager2>((__int64)v5, v11) >= 0 )
      {
        v13 = v15;
        v14[0] = v15;
        if ( v15 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
        }
        v14[1] = (__int64)v5;
        Windows::Internal::ComTaskPool::QueueTask__lambda_e282e8df3bd1b0a597e7595a9e3f9bae___(
          v13,
          v12,
          *((_DWORD *)this + 65),
          (volatile signed __int32 *)v14);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v14);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    }
  }
}
