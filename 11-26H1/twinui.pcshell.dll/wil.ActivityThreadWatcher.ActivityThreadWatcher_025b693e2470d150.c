/*
 * XREFs of ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z
 * Callers:
 *     ?ContinueOnCurrentThread@?$ActivityBase@VGamingPostureCoreTelemetryProvider@@$00$0IAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ
 *     ?ContinueOnCurrentThread@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ
 *     ?ContinueOnCurrentThread@?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ
 *     _lambda_0e461571766bb52104fe2c4a52244b28_::operator()
 *     _lambda_201adf67891f12ccd8a16b46f471aeff_::operator()
 *     _lambda_21d9478fa7481aa5ac8b815bdb34bba5_::operator()
 *     _lambda_31520e38682400c193ecfa4924368fd9_::operator()
 *     _lambda_4d9953ed33f5b87aa302f8b546409f10_::operator()
 *     _lambda_670c3bfbe2527c19a6d3da5bf7d2d729_::operator()
 *     _lambda_b534361c50cb4958853f48f5e7b1e06a_::operator()
 *     winrt::Windows::Internal::Shell::implementation::PinManager::HandleRequestPinItemAsync$_ResumeCoro$1_PinManagerTelemetry::PinManagerRequestPinItem_
 * Callees:
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z
 *     memcpy_s_1
 */

// Hidden C++ exception states: #wind=1
wil::ActivityThreadWatcher *__fastcall wil::ActivityThreadWatcher::ActivityThreadWatcher(
        wil::ActivityThreadWatcher *this,
        struct wil::details::IFailureCallback *a2,
        const struct wil::details::StoredCallContextInfo *a3)
{
  _WORD *v5; // rbx
  _QWORD *v6; // rbx
  __int64 v7; // rsi
  DWORD CurrentThreadId; // r14d
  unsigned __int64 v9; // rbp
  __int64 i; // rcx
  _QWORD *v11; // rcx
  __int64 v13; // rax
  __int64 v14; // rsi
  HANDLE ProcessHeap; // rax
  void *v16; // rax
  char *v17; // rax
  signed __int64 v18; // rdx
  signed __int64 v19; // rax

  *((_BYTE *)this + 24) = 0;
  *(_DWORD *)this = *(_DWORD *)a3;
  *((_QWORD *)this + 1) = *((_QWORD *)a3 + 1);
  v5 = (_WORD *)*((_QWORD *)a3 + 2);
  if ( *((_BYTE *)a3 + 24) )
  {
    v13 = -1LL;
    do
    {
      ++v13;
    }
    while ( v5[v13] );
    if ( v13 )
    {
      v14 = 2 * v13 + 2;
      ProcessHeap = GetProcessHeap();
      v16 = HeapAlloc(ProcessHeap, 0, v14);
      *((_QWORD *)this + 2) = v16;
      if ( v16 )
      {
        *((_BYTE *)this + 24) = 1;
        memcpy_s_1(v16, v14, v5, v14);
      }
    }
  }
  else
  {
    *((_QWORD *)this + 2) = v5;
  }
  v6 = (_QWORD *)((char *)this + 32);
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = a2;
  *((_QWORD *)this + 6) = 0LL;
  *((_DWORD *)this + 14) = 0;
  *((_QWORD *)this + 8) = this;
  *((_BYTE *)this + 72) = 0;
  v7 = wil::details::g_pThreadFailureCallbacks;
  if ( wil::details::g_pThreadFailureCallbacks )
  {
    CurrentThreadId = GetCurrentThreadId();
    v9 = CurrentThreadId % 0xAuLL;
    for ( i = *(_QWORD *)(v7 + 8 * v9); i; i = *(_QWORD *)(i + 8) )
    {
      if ( *(_DWORD *)i == CurrentThreadId )
      {
        v11 = (_QWORD *)(i + 16);
        goto LABEL_9;
      }
    }
    v17 = (char *)wil::details::ProcessHeapAlloc(0, 0x18uLL);
    v18 = (signed __int64)v17;
    if ( v17 )
    {
      *(_DWORD *)v17 = CurrentThreadId;
      *((_DWORD *)v17 + 1) = 0;
      *((_QWORD *)v17 + 1) = 0LL;
      v11 = v17 + 16;
      *((_QWORD *)v17 + 2) = 0LL;
      do
      {
        v19 = *(_QWORD *)(v7 + 8 * v9);
        *(_QWORD *)(v18 + 8) = v19;
      }
      while ( v19 != _InterlockedCompareExchange64((volatile signed __int64 *)(v7 + 8 * v9), v18, v19) );
    }
    else
    {
      v11 = 0LL;
    }
LABEL_9:
    *v6 = v11;
    if ( v11 )
    {
      *((_QWORD *)this + 6) = *v11;
      *v11 = v6;
      *((_DWORD *)this + 14) = GetCurrentThreadId();
    }
  }
  return this;
}
