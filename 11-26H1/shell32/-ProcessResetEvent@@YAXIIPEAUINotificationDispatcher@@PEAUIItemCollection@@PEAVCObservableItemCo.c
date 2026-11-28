/*
 * XREFs of ?ProcessResetEvent@@YAXIIPEAUINotificationDispatcher@@PEAUIItemCollection@@PEAVCObservableItemCollectionSink@@PEAUIObjectCollection@@VWeakRef@WRL@Microsoft@@@Z @ 0x1802A4A4C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_183c6780391331a899f97b441430d141___::Run @ 0x18037C3E0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_183c6780391331a899f97b441430d141___--Run.c)
 *     ?_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ @ 0x18037EBA4 (-_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18005F08C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _lambda_b62b57cb627ecc77a35b5e251ce4857a_::__lambda_b62b57cb627ecc77a35b5e251ce4857a_ @ 0x1802A4E84 (_lambda_b62b57cb627ecc77a35b5e251ce4857a_--__lambda_b62b57cb627ecc77a35b5e251ce4857a_.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Microsoft::WRL::Details::Make_CDispatchNotification__lambda_b62b57cb627ecc77a35b5e251ce4857a_____lambda_b62b57cb627ecc77a35b5e251ce4857a__const_&_ @ 0x1803754C0 (Microsoft--WRL--Details--Make_CDispatchNotification__lambda_b62b57cb627ecc77a35b5e251ce4857a____.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIAsyncResetTaskCallback@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIAsyncResetTaskCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x180376244 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIAsyncResetTaskCallback@@@WRL@Microsoft@@@Details@WRL@Micro.c)
 *     ?ContinueAsyncResetOperation@CObservableItemCollectionSink@@QEAA_NXZ @ 0x180378120 (-ContinueAsyncResetOperation@CObservableItemCollectionSink@@QEAA_NXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@V?$CTPolicyLocalMem@UTranslateResetEvent@@@@V?$CSimpleArrayStandardCompareHelper@UTranslateResetEvent@@@@V?$CSimpleArrayStandardMergeHelper@UTranslateResetEvent@@@@@@QEAAJ_K0@Z @ 0x18037D9A4 (-_EnsureCapacity@-$CTSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@V-$CTPolicyLocalMem@UTranslate.c)
 *     WPP_SF_qd @ 0x180380724 (WPP_SF_qd.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall ProcessResetEvent(
        unsigned int a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        CObservableItemCollectionSink *a5,
        __int64 a6,
        __int64 *a7)
{
  bool v8; // bl
  _QWORD *v9; // rax
  __int64 v10; // rsi
  signed int v11; // edi
  unsigned int v12; // r14d
  _QWORD *v13; // r15
  int (__fastcall *v14)(__int64, _QWORD, GUID *, __int64 *); // rbx
  __int64 v15; // rdi
  __int64 (__fastcall *v16)(__int64, _QWORD, _QWORD, GUID *, __int64 *); // rbx
  __int64 v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // rcx
  unsigned int *v20; // rcx
  __int64 *v21; // rcx
  __int64 *v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  unsigned int *v25; // rcx
  __int64 *v26; // rcx
  bool v27; // bl
  CObservableItemCollectionSink *v28; // rbx
  __int64 v31; // [rsp+38h] [rbp-79h] BYREF
  __int64 v32; // [rsp+40h] [rbp-71h]
  __int64 v33; // [rsp+48h] [rbp-69h]
  unsigned int v34; // [rsp+50h] [rbp-61h] BYREF
  unsigned int v35; // [rsp+54h] [rbp-5Dh]
  __int64 v36; // [rsp+58h] [rbp-59h] BYREF
  __int64 v37[2]; // [rsp+60h] [rbp-51h] BYREF
  unsigned int v38; // [rsp+70h] [rbp-41h]
  int v39; // [rsp+74h] [rbp-3Dh]
  __int64 v40; // [rsp+78h] [rbp-39h] BYREF
  __int64 v41; // [rsp+80h] [rbp-31h]
  __int64 *v42; // [rsp+88h] [rbp-29h]
  __int64 v43; // [rsp+90h] [rbp-21h] BYREF
  unsigned int v44; // [rsp+98h] [rbp-19h] BYREF
  int v45; // [rsp+9Ch] [rbp-15h] BYREF
  __int64 v46; // [rsp+A0h] [rbp-11h] BYREF
  __int64 v47; // [rsp+A8h] [rbp-9h] BYREF
  CObservableItemCollectionSink *v48; // [rsp+B0h] [rbp-1h] BYREF

  v33 = a4;
  v41 = a3;
  v48 = a5;
  v32 = a6;
  v42 = a7;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_qd(*((_QWORD *)WPP_GLOBAL_Control + 2), 23LL);
  v44 = 0;
  if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a6 + 24LL))(a6, &v44) >= 0 )
  {
    v8 = CObservableItemCollectionSink::ContinueAsyncResetOperation(a5);
    v9 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
    v10 = (__int64)v9;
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
    v31 = v10;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v31);
    v11 = v10 == 0 ? 0x8007000E : 0;
    if ( v8 )
    {
      v12 = 0;
      v13 = (_QWORD *)(v10 + 8);
      while ( v11 >= 0 )
      {
        if ( v12 >= v44 || v12 >= a1 )
          goto LABEL_38;
        v46 = 0LL;
        v14 = *(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v32 + 32LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
        if ( v14(v32, v12, &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987, &v46) >= 0 )
        {
          v43 = 0LL;
          v15 = v33;
          v16 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *, __int64 *))(*(_QWORD *)v33 + 56LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
          v11 = v16(v15, a2, v12, &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987, &v43);
          if ( v11 >= 0 )
          {
            v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v43 + 64LL))(v43, 0LL, 0LL);
            if ( v11 >= 0 )
            {
              v45 = 0;
              if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v43 + 48LL))(v43, v46, &v45) < 0 || v45 )
              {
                v34 = v12;
                v35 = 0;
                v36 = 0LL;
                v11 = 0;
                v23 = *(_QWORD *)(v10 + 16);
                if ( v23 != *(_QWORD *)(v10 + 32)
                  || (v11 = CTSimpleArray<TranslateResetEvent,4294967294,CTPolicyLocalMem<TranslateResetEvent>,CSimpleArrayStandardCompareHelper<TranslateResetEvent>,CSimpleArrayStandardMergeHelper<TranslateResetEvent>>::_EnsureCapacity(
                              v10 + 8,
                              v23 + 1),
                      v11 >= 0) )
                {
                  v24 = *(_QWORD *)(v10 + 16);
                  *(_QWORD *)(v10 + 16) = v24 + 1;
                  v25 = (unsigned int *)(*v13 + 16 * v24);
                  if ( v25 )
                  {
                    *v25 = v12;
                    v25[1] = 0;
                    v26 = (__int64 *)(v25 + 2);
                    *v26 = 0LL;
                    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v26);
                  }
                }
                v22 = &v36;
              }
              else
              {
                v38 = v12;
                v39 = 1;
                v17 = v43;
                v40 = v43;
                Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v40);
                v11 = 0;
                v18 = *(_QWORD *)(v10 + 16);
                if ( v18 != *(_QWORD *)(v10 + 32)
                  || (v11 = CTSimpleArray<TranslateResetEvent,4294967294,CTPolicyLocalMem<TranslateResetEvent>,CSimpleArrayStandardCompareHelper<TranslateResetEvent>,CSimpleArrayStandardMergeHelper<TranslateResetEvent>>::_EnsureCapacity(
                              v10 + 8,
                              v18 + 1),
                      v11 >= 0) )
                {
                  v19 = *(_QWORD *)(v10 + 16);
                  *(_QWORD *)(v10 + 16) = v19 + 1;
                  v20 = (unsigned int *)(*v13 + 16 * v19);
                  if ( v20 )
                  {
                    *v20 = v12;
                    v20[1] = 1;
                    v21 = (__int64 *)(v20 + 2);
                    *v21 = v17;
                    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v21);
                  }
                }
                v22 = &v40;
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v22);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
        }
        v27 = CObservableItemCollectionSink::ContinueAsyncResetOperation(v48);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
        ++v12;
        if ( !v27 )
          goto LABEL_31;
      }
    }
    else
    {
LABEL_31:
      if ( v11 >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
        v11 = -2147483636;
LABEL_38:
        v47 = 0LL;
        if ( (int)WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAsyncResetTaskCallback>>>(
                    a7,
                    &v47) >= 0 )
        {
          v34 = a1;
          v35 = a2;
          LODWORD(v36) = v11;
          v37[0] = v31;
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v37);
          v37[1] = v47;
          if ( v47 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v47 + 8LL))(v47);
          Microsoft::WRL::Details::Make_CDispatchNotification__lambda_b62b57cb627ecc77a35b5e251ce4857a_____lambda_b62b57cb627ecc77a35b5e251ce4857a__const___(
            &v48,
            &v34);
          v28 = v48;
          if ( v48 )
            (*(void (__fastcall **)(__int64, CObservableItemCollectionSink *))(*(_QWORD *)v41 + 24LL))(v41, v48);
          if ( v28 )
            (*(void (__fastcall **)(CObservableItemCollectionSink *))(*(_QWORD *)v28 + 16LL))(v28);
          lambda_b62b57cb627ecc77a35b5e251ce4857a_::__lambda_b62b57cb627ecc77a35b5e251ce4857a_(&v34);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
        return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a7);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      WPP_SF_qd(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL);
    v11 = -2147467259;
    goto LABEL_38;
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a7);
}
