/*
 * XREFs of ?StartWorkItem@CFrameTaskManager@@UEAAJPEAUIFrameWorkItem@@AEBU_GUID@@H@Z @ 0x18005E250
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     DSA_InsertItem @ 0x180057A78 (DSA_InsertItem.c)
 *     DSA_Create @ 0x180057BD4 (DSA_Create.c)
 *     ?_EnsureTaskScheduler@CFrameTaskManager@@AEAAJXZ @ 0x18005E5A4 (-_EnsureTaskScheduler@CFrameTaskManager@@AEAAJXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEAPEAUIStream@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEAPEAUIStream@@@Z @ 0x18005E5FC (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEAPEAUIStream@@@Details@WRL@Micro.c)
 *     DSA_DeleteItem @ 0x180072524 (DSA_DeleteItem.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFrameTaskManager::StartWorkItem(
        CFrameTaskManager *pUnk,
        IUnknown *punk,
        const struct _GUID *a3,
        char a4)
{
  HRESULT v8; // ebx
  void *v9; // rax
  __int64 *v10; // rsi
  LPSTREAM v11; // rdi
  int v12; // edx
  struct IUnknownVtbl *v13; // rbx
  int QueryInterface; // ebx
  struct IUnknownVtbl *v15; // rcx
  _QWORD *v16; // rdi
  __int64 v17; // rax
  struct IUnknownVtbl *v19; // rax
  void *ppvOut; // [rsp+40h] [rbp-40h] BYREF
  int v21; // [rsp+48h] [rbp-38h]
  LPSTREAM ppStm; // [rsp+50h] [rbp-30h] BYREF
  IUnknown *pitem; // [rsp+58h] [rbp-28h] BYREF
  __int128 v24; // [rsp+60h] [rbp-20h]

  v8 = CFrameTaskManager::_EnsureTaskScheduler(pUnk);
  if ( v8 >= 0 )
  {
    if ( *((_QWORD *)pUnk + 5) || (v19 = (struct IUnknownVtbl *)DSA_Create(24, 1), (*((_QWORD *)pUnk + 5) = v19) != 0LL) )
    {
      ppStm = 0LL;
      v8 = CoMarshalInterThreadInterfaceInStream(&IID_IFrameTaskManager, (LPUNKNOWN)pUnk, &ppStm);
      if ( v8 >= 0 )
      {
        v9 = operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
        v10 = (__int64 *)v9;
        if ( v9 )
        {
          v11 = ppStm;
          *((_QWORD *)v9 + 5) = 1LL;
          *((_DWORD *)v9 + 12) = 0;
          *((_QWORD *)v9 + 7) = 0LL;
          *((_DWORD *)v9 + 16) = 0;
          *(_QWORD *)v9 = &CFrameTask::`vftable'{for `IRunnableTask'};
          *((_QWORD *)v9 + 1) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
          *((_QWORD *)v9 + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
          *((_QWORD *)v9 + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
          *((_QWORD *)v9 + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
          *((_QWORD *)v9 + 9) = 0LL;
          *((_QWORD *)v9 + 10) = 0LL;
          IUnknown_Set((IUnknown **)v9 + 9, punk);
          ppvOut = v11;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v10 + 10);
          Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,IStream * &>(
            v10 + 10,
            &ppvOut);
          v12 = 2;
          if ( (a4 & 1) != 0 )
          {
            v21 = 6;
            v13 = (struct IUnknownVtbl *)*((_QWORD *)pUnk + 5);
            if ( v13 )
            {
              QueryInterface = (int)v13->QueryInterface;
              while ( --QueryInterface >= 0 )
              {
                v15 = (struct IUnknownVtbl *)*((_QWORD *)pUnk + 5);
                v16 = 0LL;
                if ( v15 && QueryInterface < SLODWORD(v15->QueryInterface) )
                  v16 = (_QWORD *)((char *)v15->AddRef + (unsigned int)(HIDWORD(v15->Release) * QueryInterface));
                v17 = v16[1] - *(_QWORD *)&a3->Data1;
                if ( !v17 )
                  v17 = v16[2] - *(_QWORD *)a3->Data4;
                if ( !v17 )
                {
                  (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v16 + 32LL))(*v16, 0LL);
                  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v16 + 16LL))(*v16);
                  DSA_DeleteItem(*((HDSA *)pUnk + 5), QueryInterface);
                  ppvOut = 0LL;
                  if ( IUnknown_QueryService(
                         *((IUnknown **)pUnk + 2),
                         &IID_ITrackEvents,
                         &GUID_f002a70d_e74b_4721_9243_5704338cfc2f,
                         &ppvOut) >= 0 )
                  {
                    (*(void (__fastcall **)(void *, const wchar_t *, _QWORD, __int64))(*(_QWORD *)ppvOut + 24LL))(
                      ppvOut,
                      L"DUIWorkItem",
                      0LL,
                      1LL);
                    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
                  }
                }
              }
              v12 = v21;
            }
            else
            {
              v12 = 6;
            }
          }
          v8 = (*(__int64 (__fastcall **)(struct IUnknownVtbl *, __int64 *, const struct _GUID *, _QWORD, int, int))(**((_QWORD **)pUnk + 4) + 56LL))(
                 *((struct IUnknownVtbl **)pUnk + 4),
                 v10,
                 a3,
                 0LL,
                 0x10000000,
                 v12);
          if ( v8 >= 0 )
          {
            pitem = punk;
            v24 = (__int128)*a3;
            if ( DSA_InsertItem(*((HDSA *)pUnk + 5), 0x7FFFFFFF, &pitem) == -1 )
            {
              v8 = -2147024882;
            }
            else
            {
              v8 = 0;
              ((void (__fastcall *)(IUnknown *))punk->lpVtbl->AddRef)(punk);
              ppvOut = 0LL;
              if ( IUnknown_QueryService(
                     *((IUnknown **)pUnk + 2),
                     &IID_ITrackEvents,
                     &GUID_f002a70d_e74b_4721_9243_5704338cfc2f,
                     &ppvOut) >= 0 )
              {
                (*(void (__fastcall **)(void *, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)ppvOut + 24LL))(
                  ppvOut,
                  L"DUIWorkItem",
                  0LL,
                  0LL);
                (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
              }
            }
          }
          (*(void (__fastcall **)(__int64 *))(*v10 + 16))(v10);
        }
        else
        {
          v8 = -2147024882;
        }
        ((void (__fastcall *)(LPSTREAM))ppStm->lpVtbl->Release)(ppStm);
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v8;
}
