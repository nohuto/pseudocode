/*
 * XREFs of ?GetAt@CObservableItemCollection@@UEAAJIPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIObjectWithItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIObjectWithItem@@@WRL@Microsoft@@@Details@12@@Z
 *     ?_GetCurrentVersion@CObservableItemCollection@@AEAAJPEAI@Z
 *     ?_GetItem@CObservableItemCollection@@AEAAJIIPEAPEAUIInspectable@@@Z
 *     ?CheckAndReportError@@YAJJ@Z
 *     ?GetAt@?$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@@@QEBAJ_KAEAVWeakRef@WRL@Microsoft@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?MapIndex@CObservableItemCollectionSink@@QEAA?AW4MapIndexResult@@IIPEAI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_q
 *     WPP_SF_qddd
 *     WPP_SF_qdqd
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CObservableItemCollection::GetAt(
        CObservableItemCollection *this,
        unsigned int a2,
        struct IInspectable **a3)
{
  unsigned int v4; // esi
  __int64 v6; // rdx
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
  __int64 v18; // [rsp+20h] [rbp-50h]
  __int64 v19; // [rsp+30h] [rbp-40h]
  unsigned int v20; // [rsp+40h] [rbp-30h] BYREF
  __int64 v21; // [rsp+48h] [rbp-28h] BYREF
  unsigned int v22; // [rsp+50h] [rbp-20h] BYREF
  __int64 (__fastcall ***v23)(_QWORD, GUID *, struct IInspectable **); // [rsp+58h] [rbp-18h] BYREF

  v4 = a2;
  *a3 = 0LL;
  v23 = 0LL;
  v21 = 0LL;
  if ( (int)CTSimpleFixedArray<Microsoft::WRL::WeakRef,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>>::GetAt(
              (_QWORD *)this + 35,
              a2,
              &v21) < 0
    || (int)WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IObjectWithItem>>>(
              (Microsoft::WRL::WeakRef *)&v21,
              (__int64 *)&v23) < 0
    || (CurrentVersion = (**v23)(v23, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, a3), CurrentVersion < 0) )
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
    v22 = 0;
    CurrentVersion = CObservableItemCollection::_GetCurrentVersion(this, &v22);
    if ( CurrentVersion >= 0 )
    {
      v10 = v22;
      if ( v22 == *((_DWORD *)this + 81) )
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
        v20 = 0;
        v14 = CObservableItemCollectionSink::MapIndex(*((RTL_SRWLOCK **)this + 23), v4, v7, &v20);
        v15 = v20;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
        {
          WPP_SF_qddd(WPP_GLOBAL_Control->Logger, 0x11u, v22, (__int64)this, v4, v22, v20);
        }
        if ( !v14 )
        {
          goto LABEL_28;
        }
        v16 = v14 - 1;
        if ( !v16 )
        {
          v11 = v15;
          v10 = v22;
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
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
        {
          goto LABEL_33;
        }
        if ( (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
        {
          WPP_SF_q(
            WPP_GLOBAL_Control->Logger,
            0x12u,
            (__int64)&WPP_fea04c2d41103fcae52dd3504ca0936b_Traceguids,
            (__int64)this);
        }
      }
    }
  }
LABEL_30:
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
  {
    LODWORD(v19) = CurrentVersion;
    LODWORD(v18) = v4;
    WPP_SF_qdqd(WPP_GLOBAL_Control->Logger, v6, v7, (__int64)this, v18, *a3, v19);
  }
LABEL_33:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  return (unsigned int)CurrentVersion;
}
