/*
 * XREFs of ?CreateInstance@CSearchHistoryStoreEntryTask@@SAJPEBG0000AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?GetStoreEntryTask@CTypeAheadSearchHistoryProvider@@UEAAJPEBG0AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InitializeAppId@@YAJPEBG00PEAPEAG11@Z
 *     ?TrimPrecedingWhiteSpaceAndNormalizeWhiteSpace@@YAJPEBGPEAPEAG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CSearchHistoryStoreEntryTask::CreateInstance(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        const struct _GUID *a6,
        void **a7)
{
  int v9; // ebx
  LPVOID *v10; // rax
  LPVOID *v11; // r14
  __int64 v12; // rdx
  __int64 v13; // rcx
  _EVENT_DATA_DESCRIPTOR v17; // [rsp+40h] [rbp-68h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)a1, &TypeAhead_SearchHistoryStore_Start, (__int64)a3, 1u, &v17);
  }
  v9 = -2147024882;
  v10 = (LPVOID *)operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
  v17.Ptr = (ULONGLONG)v10;
  v11 = v10;
  if ( v10 )
  {
    v10[5] = (LPVOID)1;
    *((_DWORD *)v10 + 12) = 0;
    v10[7] = 0LL;
    *((_DWORD *)v10 + 16) = 0;
    *v10 = &CSearchHistoryStoreEntryTask::`vftable'{for `IRunnableTask'};
    v10[1] = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
    v10[2] = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
    v10[3] = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
    v10[4] = &CFrameTask::`vftable'{for `ITestRunnableTask'};
    v10[9] = 0LL;
    v10[10] = 0LL;
    v10[11] = 0LL;
    v10[12] = 0LL;
    v10[13] = 0LL;
    CoTaskMemFree(v10[12]);
    v9 = TrimPrecedingWhiteSpaceAndNormalizeWhiteSpace(a4, (unsigned __int16 **)v11 + 12);
    if ( v9 >= 0 )
    {
      StrTrimW((PWSTR)v11[12], Str);
      CoTaskMemFree(v11[13]);
      v9 = _AllocString<CTCoAllocPolicy>(v13, v12, a5, v11 + 13);
      if ( v9 >= 0 )
      {
        CoTaskMemFree(v11[11]);
        CoTaskMemFree(v11[10]);
        CoTaskMemFree(v11[9]);
        v9 = InitializeAppId(
               a1,
               a2,
               a3,
               (unsigned __int16 **)v11 + 9,
               (unsigned __int16 **)v11 + 10,
               (unsigned __int16 **)v11 + 11);
        if ( v9 >= 0 )
        {
          v9 = (*(__int64 (__fastcall **)(LPVOID *, const struct _GUID *, void **))*v11)(v11, a6, a7);
        }
      }
    }
    (*((void (__fastcall **)(LPVOID *))*v11 + 2))(v11);
  }
  return (unsigned int)v9;
}
