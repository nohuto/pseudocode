/*
 * XREFs of ?GetAt@CObservableItemCollection@@UEAAJIPEAPEAUIInspectable@@@Z @ 0x1803787F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIObjectWithItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIObjectWithItem@@@WRL@Microsoft@@@Details@12@@Z @ 0x180376384 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIObjectWithItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@.c)
 *     ?CheckAndReportError@@YAJJ@Z @ 0x1803780F8 (-CheckAndReportError@@YAJJ@Z.c)
 *     ?GetAt@?$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@@@QEBAJ_KAEAVWeakRef@WRL@Microsoft@@@Z @ 0x180378788 (-GetAt@-$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V-$CSimpleArrayStandardCompareHelper@VWeakRe.c)
 *     ?MapIndex@CObservableItemCollectionSink@@QEAA?AW4MapIndexResult@@IIPEAI@Z @ 0x18037A330 (-MapIndex@CObservableItemCollectionSink@@QEAA-AW4MapIndexResult@@IIPEAI@Z.c)
 *     ?_GetCurrentVersion@CObservableItemCollection@@AEAAJPEAI@Z @ 0x18037DC44 (-_GetCurrentVersion@CObservableItemCollection@@AEAAJPEAI@Z.c)
 *     ?_GetItem@CObservableItemCollection@@AEAAJIIPEAPEAUIInspectable@@@Z @ 0x18037DFB8 (-_GetItem@CObservableItemCollection@@AEAAJIIPEAPEAUIInspectable@@@Z.c)
 *     WPP_SF_q @ 0x1803806C4 (WPP_SF_q.c)
 *     WPP_SF_qddd @ 0x180380820 (WPP_SF_qddd.c)
 *     WPP_SF_qdqd @ 0x180380964 (WPP_SF_qdqd.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CObservableItemCollection::GetAt(
        CObservableItemCollection *this,
        unsigned int a2,
        struct IInspectable **a3)
{
  unsigned int v4; // esi
  int v6; // edx
  __int64 v7; // r8
  int CurrentVersion; // ebx
  int v9; // ecx
  unsigned int v10; // edx
  unsigned int v11; // r8d
  int Item; // eax
  unsigned int v13; // eax
  int v14; // ebx
  unsigned int v15; // r15d
  int v16; // ebx
  unsigned int v18; // [rsp+40h] [rbp-30h] BYREF
  __int64 v19; // [rsp+48h] [rbp-28h] BYREF
  unsigned int v20; // [rsp+50h] [rbp-20h] BYREF
  __int64 (__fastcall ***v21)(_QWORD, GUID *, struct IInspectable **); // [rsp+58h] [rbp-18h] BYREF

  v4 = a2;
  *a3 = 0LL;
  v21 = 0LL;
  v19 = 0LL;
  if ( (int)CTSimpleFixedArray<Microsoft::WRL::WeakRef,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>>::GetAt(
              (_QWORD *)this + 35,
              a2,
              &v19) < 0
    || (int)WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IObjectWithItem>>>(
              (Microsoft::WRL::WeakRef *)&v19,
              (__int64 *)&v21) < 0
    || (CurrentVersion = (**v21)(v21, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, a3), CurrentVersion < 0) )
  {
    v9 = *((_DWORD *)this + 83);
    if ( v9 <= 0 )
    {
      if ( v9 < 0 )
      {
        v13 = *((_DWORD *)this + 82);
        if ( v13 <= v4 )
        {
          if ( v9 + v13 - 1 >= v4 )
          {
            CurrentVersion = 0;
            *a3 = 0LL;
            goto LABEL_30;
          }
          v4 -= v9;
        }
      }
    }
    else if ( *((_DWORD *)this + 82) < v4 )
    {
      v4 += v9;
    }
    v20 = 0;
    CurrentVersion = CObservableItemCollection::_GetCurrentVersion(this, &v20);
    if ( CurrentVersion >= 0 )
    {
      v10 = v20;
      if ( v20 == *((_DWORD *)this + 81) )
      {
        v11 = v4;
LABEL_10:
        Item = CObservableItemCollection::_GetItem(this, v10, v11, a3);
LABEL_29:
        CurrentVersion = Item;
        goto LABEL_30;
      }
      if ( *((_QWORD *)this + 23) || (CurrentVersion = CheckAndReportError(2147500037LL), CurrentVersion >= 0) )
      {
        v18 = 0;
        v14 = CObservableItemCollectionSink::MapIndex(*((_QWORD *)this + 23), v4, v7, &v18);
        v15 = v18;
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0 )
          WPP_SF_qddd(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, v20, this, v4, v20, v18);
        if ( !v14 )
          goto LABEL_28;
        v16 = v14 - 1;
        if ( !v16 )
        {
          v11 = v15;
          v10 = v20;
          goto LABEL_10;
        }
        if ( v16 != 1 )
        {
LABEL_28:
          Item = CheckAndReportError(2147500037LL);
          *a3 = 0LL;
          goto LABEL_29;
        }
        CurrentVersion = 0;
        *a3 = 0LL;
        if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control )
          goto LABEL_33;
        if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 2), 18LL, &WPP_fea04c2d41103fcae52dd3504ca0936b_Traceguids, this);
      }
    }
  }
LABEL_30:
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0 )
    WPP_SF_qdqd(*((_QWORD *)WPP_GLOBAL_Control + 2), v6, v7, (_DWORD)this, v4, (__int64)*a3);
LABEL_33:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  return (unsigned int)CurrentVersion;
}
