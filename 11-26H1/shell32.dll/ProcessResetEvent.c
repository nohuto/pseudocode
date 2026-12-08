/*
 * XREFs of ?ProcessResetEvent@@YAXIIPEAUINotificationDispatcher@@PEAUIItemCollection@@PEAVCObservableItemCollectionSink@@PEAUIObjectCollection@@VWeakRef@WRL@Microsoft@@@Z
 * Callers:
 *     ?_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_183c6780391331a899f97b441430d141___::Run
 * Callees:
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIAsyncResetTaskCallback@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIAsyncResetTaskCallback@@@WRL@Microsoft@@@Details@12@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@V?$CTPolicyLocalMem@UTranslateResetEvent@@@@V?$CSimpleArrayStandardCompareHelper@UTranslateResetEvent@@@@V?$CSimpleArrayStandardMergeHelper@UTranslateResetEvent@@@@@@QEAAJ_K0@Z
 *     ?ContinueAsyncResetOperation@CObservableItemCollectionSink@@QEAA_NXZ
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_b62b57cb627ecc77a35b5e251ce4857a_::__lambda_b62b57cb627ecc77a35b5e251ce4857a_
 *     Microsoft::WRL::Details::Make_CDispatchNotification__lambda_b62b57cb627ecc77a35b5e251ce4857a_____lambda_b62b57cb627ecc77a35b5e251ce4857a__const_&_
 *     WPP_SF_qd
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall ProcessResetEvent(
        unsigned int a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        CObservableItemCollectionSink *a5,
        struct IObjectCollection *a6,
        Microsoft::WRL::WeakRef *a7)
{
  bool v8; // bl
  _QWORD *v9; // rax
  _QWORD *v10; // rsi
  signed int v11; // edi
  unsigned int v12; // r14d
  _QWORD *v13; // r15
  HRESULT (__stdcall *GetAt)(IObjectCollection *, UINT, const IID *const, void **); // rbx
  __int64 v15; // rdi
  __int64 (__fastcall *v16)(__int64, _QWORD, _QWORD, GUID *, __int64 *); // rbx
  unsigned __int64 v17; // r8
  __int64 v18; // rbx
  unsigned __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // rcx
  unsigned int *v22; // rcx
  __int64 *v23; // rcx
  __int64 *v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  unsigned int *v27; // rcx
  __int64 *v28; // rcx
  bool v29; // bl
  __int64 v30; // r8
  CObservableItemCollectionSink *v31; // rbx
  __int64 v33; // [rsp+20h] [rbp-91h]
  _QWORD *v35; // [rsp+38h] [rbp-79h] BYREF
  struct IObjectCollection *v36; // [rsp+40h] [rbp-71h]
  __int64 v37; // [rsp+48h] [rbp-69h]
  unsigned int v38; // [rsp+50h] [rbp-61h] BYREF
  unsigned int v39; // [rsp+54h] [rbp-5Dh]
  __int64 v40; // [rsp+58h] [rbp-59h] BYREF
  __int64 v41[2]; // [rsp+60h] [rbp-51h] BYREF
  unsigned int v42; // [rsp+70h] [rbp-41h]
  int v43; // [rsp+74h] [rbp-3Dh]
  __int64 v44; // [rsp+78h] [rbp-39h] BYREF
  __int64 v45; // [rsp+80h] [rbp-31h]
  Microsoft::WRL::WeakRef *v46; // [rsp+88h] [rbp-29h]
  __int64 v47; // [rsp+90h] [rbp-21h] BYREF
  unsigned int v48; // [rsp+98h] [rbp-19h] BYREF
  int v49; // [rsp+9Ch] [rbp-15h] BYREF
  __int64 v50; // [rsp+A0h] [rbp-11h] BYREF
  __int64 v51; // [rsp+A8h] [rbp-9h] BYREF
  CObservableItemCollectionSink *v52; // [rsp+B0h] [rbp-1h] BYREF

  v37 = a4;
  v45 = a3;
  v52 = a5;
  v36 = a6;
  v46 = a7;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
  {
    WPP_SF_qd(WPP_GLOBAL_Control->Logger, 0x17u, a3, a4, a1);
  }
  v48 = 0;
  if ( ((int (__fastcall *)(struct IObjectCollection *, unsigned int *))a6->lpVtbl->GetCount)(a6, &v48) >= 0 )
  {
    v8 = CObservableItemCollectionSink::ContinueAsyncResetOperation((RTL_SRWLOCK *)a5);
    v9 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
    v10 = v9;
    if ( v9 )
    {
      v9[1] = 0LL;
      v9[2] = 0LL;
      v9[3] = 0LL;
      v9[4] = 0LL;
      *v9 = &CRefCountedObject<CLocalSimpleArray<TranslateResetEvent,4294967294>>::`vftable';
      *((_DWORD *)v9 + 10) = 0;
    }
    else
    {
      v10 = 0LL;
    }
    v35 = v10;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v35);
    v11 = v10 == 0LL ? 0x8007000E : 0;
    if ( v8 )
    {
      v12 = 0;
      v13 = v10 + 1;
      while ( v11 >= 0 )
      {
        if ( v12 >= v48 || v12 >= a1 )
        {
          goto LABEL_38;
        }
        v50 = 0LL;
        GetAt = v36->lpVtbl->GetAt;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v50);
        if ( ((int (__fastcall *)(struct IObjectCollection *, _QWORD, GUID *, __int64 *))GetAt)(
               v36,
               v12,
               &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
               &v50) >= 0 )
        {
          v47 = 0LL;
          v15 = v37;
          v16 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *, __int64 *))(*(_QWORD *)v37 + 56LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
          v11 = v16(v15, a2, v12, &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987, &v47);
          if ( v11 >= 0 )
          {
            v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v47 + 64LL))(v47, 0LL, 0LL);
            if ( v11 >= 0 )
            {
              v49 = 0;
              if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v47 + 48LL))(v47, v50, &v49) < 0 || v49 )
              {
                v38 = v12;
                v39 = 0;
                v40 = 0LL;
                v11 = 0;
                v25 = v10[2];
                if ( v25 != v10[4]
                  || (v11 = CTSimpleArray<TranslateResetEvent,4294967294,CTPolicyLocalMem<TranslateResetEvent>,CSimpleArrayStandardCompareHelper<TranslateResetEvent>,CSimpleArrayStandardMergeHelper<TranslateResetEvent>>::_EnsureCapacity(
                              v10 + 1,
                              v25 + 1,
                              v17),
                      v11 >= 0) )
                {
                  v26 = v10[2];
                  v10[2] = v26 + 1;
                  v27 = (unsigned int *)(*v13 + 16 * v26);
                  if ( v27 )
                  {
                    *v27 = v12;
                    v27[1] = 0;
                    v28 = (__int64 *)(v27 + 2);
                    *v28 = 0LL;
                    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v28);
                  }
                }
                v24 = &v40;
              }
              else
              {
                v42 = v12;
                v43 = 1;
                v18 = v47;
                v44 = v47;
                Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v44);
                v11 = 0;
                v20 = v10[2];
                if ( v20 != v10[4]
                  || (v11 = CTSimpleArray<TranslateResetEvent,4294967294,CTPolicyLocalMem<TranslateResetEvent>,CSimpleArrayStandardCompareHelper<TranslateResetEvent>,CSimpleArrayStandardMergeHelper<TranslateResetEvent>>::_EnsureCapacity(
                              v10 + 1,
                              v20 + 1,
                              v19),
                      v11 >= 0) )
                {
                  v21 = v10[2];
                  v10[2] = v21 + 1;
                  v22 = (unsigned int *)(*v13 + 16 * v21);
                  if ( v22 )
                  {
                    *v22 = v12;
                    v22[1] = 1;
                    v23 = (__int64 *)(v22 + 2);
                    *v23 = v18;
                    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v23);
                  }
                }
                v24 = &v44;
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v24);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
        }
        v29 = CObservableItemCollectionSink::ContinueAsyncResetOperation((RTL_SRWLOCK *)v52);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v50);
        ++v12;
        if ( !v29 )
        {
          goto LABEL_31;
        }
      }
    }
    else
    {
LABEL_31:
      if ( v11 >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
        v11 = -2147483636;
LABEL_38:
        v51 = 0LL;
        if ( (int)WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAsyncResetTaskCallback>>>(
                    a7,
                    &v51) >= 0 )
        {
          v38 = a1;
          v39 = a2;
          LODWORD(v40) = v11;
          v41[0] = (__int64)v35;
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v41);
          v41[1] = v51;
          if ( v51 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 8LL))(v51);
          }
          Microsoft::WRL::Details::Make_CDispatchNotification__lambda_b62b57cb627ecc77a35b5e251ce4857a_____lambda_b62b57cb627ecc77a35b5e251ce4857a__const___(
            &v52,
            (__int64)&v38);
          v31 = v52;
          if ( v52 )
          {
            (*(void (__fastcall **)(__int64, CObservableItemCollectionSink *))(*(_QWORD *)v45 + 24LL))(v45, v52);
          }
          if ( v31 )
          {
            (*(void (__fastcall **)(CObservableItemCollectionSink *))(*(_QWORD *)v31 + 16LL))(v31);
          }
          lambda_b62b57cb627ecc77a35b5e251ce4857a_::__lambda_b62b57cb627ecc77a35b5e251ce4857a_((__int64)&v38);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v51);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
        return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a7);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 2) != 0 )
    {
      LODWORD(v33) = v11;
      WPP_SF_qd(WPP_GLOBAL_Control->Logger, 0x18u, v30, v37, v33);
    }
    v11 = -2147467259;
    goto LABEL_38;
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a7);
}
