/*
 * XREFs of ?ProcessResetEvent@@YAXIIPEAUINotificationDispatcher@@PEAUIItemCollection@@PEAVCObservableItemCollectionSink@@PEAUIObjectCollection@@VWeakRef@WRL@Microsoft@@@Z @ 0x1803A9C74
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_15c167a11f3860aba19b3f3e929434ef_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1803AABB0 (-Run@-$CTaskWrapper@V_lambda_15c167a11f3860aba19b3f3e929434ef_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ @ 0x1803AD4A0 (-_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18004DAF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800A20F0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B6FFC (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$BeginInvoke@V_lambda_ae10161502474d8dd8e4329d46cbd759_@@@@YAJPEAUINotificationDispatcher@@AEBV_lambda_ae10161502474d8dd8e4329d46cbd759_@@@Z @ 0x1803A2EE4 (--$BeginInvoke@V_lambda_ae10161502474d8dd8e4329d46cbd759_@@@@YAJPEAUINotificationDispatcher@@AEB.c)
 *     ??$CreateRefCountedObj@V?$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@@@@WRL@Microsoft@@XZ @ 0x1803A3438 (--$CreateRefCountedObj@V-$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@@@YA-AV-$ComPtr@V.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIAsyncResetTaskCallback@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIAsyncResetTaskCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803A4808 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIAsyncResetTaskCallback@@@WRL@Microsoft@@@Details@WRL@Micro.c)
 *     ??0TranslateResetEvent@@QEAA@AEBU0@@Z @ 0x1803A5784 (--0TranslateResetEvent@@QEAA@AEBU0@@Z.c)
 *     sub_1803A5824 @ 0x1803A5824 (sub_1803A5824.c)
 *     ?ContinueAsyncResetOperation@CObservableItemCollectionSink@@QEAA_NXZ @ 0x1803A6D60 (-ContinueAsyncResetOperation@CObservableItemCollectionSink@@QEAA_NXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@V?$CTPolicyLocalMem@UTranslateResetEvent@@@@V?$CSimpleArrayStandardCompareHelper@UTranslateResetEvent@@@@V?$CSimpleArrayStandardMergeHelper@UTranslateResetEvent@@@@@@QEAAJ_K0@Z @ 0x1803AC1F0 (-_EnsureCapacity@-$CTSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@V-$CTPolicyLocalMem@UTranslate.c)
 *     WPP_SF_qd @ 0x1803AEF54 (WPP_SF_qd.c)
 */

__int64 __fastcall ProcessResetEvent(
        unsigned int a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        CObservableItemCollectionSink *a5,
        __int64 a6,
        struct AgileGitPtr *a7)
{
  bool v9; // bl
  _QWORD *v10; // rdi
  signed int v11; // esi
  unsigned int i; // r14d
  __int64 v13; // rdx
  TranslateResetEvent *v14; // rcx
  __int64 *v15; // rcx
  __int64 v16; // rdx
  TranslateResetEvent *v17; // rcx
  __int64 v18; // r8
  Microsoft::WRL::Details::WeakReferenceImpl **v19; // r14
  Microsoft::WRL::Details::WeakReferenceImpl **v20; // rax
  unsigned int v23; // [rsp+38h] [rbp-79h] BYREF
  unsigned int v24; // [rsp+3Ch] [rbp-75h]
  __int64 v25; // [rsp+40h] [rbp-71h] BYREF
  _QWORD v26[2]; // [rsp+48h] [rbp-69h] BYREF
  struct AgileGitPtr *v27; // [rsp+58h] [rbp-59h]
  CObservableItemCollectionSink *v28; // [rsp+60h] [rbp-51h] BYREF
  _DWORD v29[2]; // [rsp+68h] [rbp-49h] BYREF
  __int64 v30; // [rsp+70h] [rbp-41h] BYREF
  __int64 v31; // [rsp+78h] [rbp-39h]
  _QWORD *v32; // [rsp+80h] [rbp-31h] BYREF
  BOOL v33[2]; // [rsp+88h] [rbp-29h] BYREF
  __int64 v34; // [rsp+90h] [rbp-21h] BYREF
  int v35; // [rsp+98h] [rbp-19h] BYREF
  __int64 v36; // [rsp+A0h] [rbp-11h] BYREF
  unsigned int v37; // [rsp+A8h] [rbp-9h] BYREF

  v28 = a5;
  v27 = a7;
  v31 = a3;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    WPP_SF_qd(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 23LL, a3, a4, a1);
  if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a6 + 24LL))(a6, &v37) < 0 )
  {
    v19 = (Microsoft::WRL::Details::WeakReferenceImpl **)v27;
  }
  else
  {
    v9 = CObservableItemCollectionSink::ContinueAsyncResetOperation((RTL_SRWLOCK *)a5);
    CreateRefCountedObj<CLocalSimpleArray<TranslateResetEvent,4294967294>>(&v32);
    v10 = v32;
    v11 = v32 == 0LL ? 0x8007000E : 0;
    for ( i = 0; v9; ++i )
    {
      if ( v11 < 0 )
        goto LABEL_29;
      if ( i >= v37 || i >= a1 )
        break;
      v34 = 0LL;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v34);
      if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)a6 + 32LL))(
             a6,
             i,
             &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
             &v34) >= 0 )
      {
        *(_QWORD *)v33 = 0LL;
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v33);
        v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *, BOOL *))(*(_QWORD *)a4 + 56LL))(
                a4,
                a2,
                i,
                &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
                v33);
        if ( v11 >= 0 )
        {
          v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)v33 + 64LL))(*(_QWORD *)v33, 0LL, 0LL);
          if ( v11 >= 0 )
          {
            v11 = 0;
            if ( (*(int (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)v33 + 48LL))(*(_QWORD *)v33, v34, &v35) < 0
              || v35 )
            {
              v23 = i;
              v16 = v10[2];
              v24 = 0;
              v25 = 0LL;
              if ( v16 != v10[4]
                || (v11 = CTSimpleArray<TranslateResetEvent,4294967294,CTPolicyLocalMem<TranslateResetEvent>,CSimpleArrayStandardCompareHelper<TranslateResetEvent>,CSimpleArrayStandardMergeHelper<TranslateResetEvent>>::_EnsureCapacity(
                            v10 + 1,
                            v16 + 1),
                    v11 >= 0) )
              {
                ++v10[2];
                v17 = (TranslateResetEvent *)(v10[1] - 16LL + 16LL * v10[2]);
                if ( v17 )
                  TranslateResetEvent::TranslateResetEvent(v17, (const struct TranslateResetEvent *)&v23);
              }
              v15 = &v25;
            }
            else
            {
              v30 = *(_QWORD *)v33;
              v29[0] = i;
              v29[1] = 1;
              Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v30);
              v13 = v10[2];
              if ( v13 != v10[4]
                || (v11 = CTSimpleArray<TranslateResetEvent,4294967294,CTPolicyLocalMem<TranslateResetEvent>,CSimpleArrayStandardCompareHelper<TranslateResetEvent>,CSimpleArrayStandardMergeHelper<TranslateResetEvent>>::_EnsureCapacity(
                            v10 + 1,
                            v13 + 1),
                    v11 >= 0) )
              {
                ++v10[2];
                v14 = (TranslateResetEvent *)(v10[1] - 16LL + 16LL * v10[2]);
                if ( v14 )
                  TranslateResetEvent::TranslateResetEvent(v14, (const struct TranslateResetEvent *)v29);
              }
              v15 = &v30;
            }
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v15);
          }
        }
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v33);
      }
      v9 = CObservableItemCollectionSink::ContinueAsyncResetOperation((RTL_SRWLOCK *)v28);
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v34);
    }
    if ( v11 < 0 )
    {
LABEL_29:
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v32);
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
        WPP_SF_qd(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 24LL, v18, a4, v11);
      v11 = -2147467259;
      goto LABEL_35;
    }
    if ( v9 )
      goto LABEL_36;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v32);
    v11 = -2147483636;
LABEL_35:
    v10 = v32;
LABEL_36:
    v19 = (Microsoft::WRL::Details::WeakReferenceImpl **)v27;
    v36 = 0LL;
    v20 = (Microsoft::WRL::Details::WeakReferenceImpl **)AgileGitPtr::AgileGitPtr((AgileGitPtr *)&v28, v27);
    if ( (int)WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAsyncResetTaskCallback>>>(v20, &v36) >= 0 )
    {
      v24 = a2;
      v23 = a1;
      LODWORD(v25) = v11;
      v26[0] = v10;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v26);
      v26[1] = v36;
      if ( v36 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 8LL))(v36);
      BeginInvoke<_lambda_ae10161502474d8dd8e4329d46cbd759_>(v31, (__int64)&v23);
      sub_1803A5824((__int64)&v23);
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v36);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v32);
  }
  return Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(v19);
}
