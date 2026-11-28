/*
 * XREFs of ?GetAt@CObservableItemCollection@@UEAAJIPEAPEAUIInspectable@@@Z @ 0x1803A73C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800A20F0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B6FFC (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?CheckAndReportError@@YAJJ@Z @ 0x180263A9C (-CheckAndReportError@@YAJJ@Z.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIObjectWithItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIObjectWithItem@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803A4968 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIObjectWithItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@.c)
 *     ?GetAt@?$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@@@QEBAJ_KAEAVWeakRef@WRL@Microsoft@@@Z @ 0x1803A7334 (-GetAt@-$CTSimpleFixedArray@VWeakRef@WRL@Microsoft@@V-$CSimpleArrayStandardCompareHelper@VWeakRe.c)
 *     ?MapIndex@CObservableItemCollectionSink@@QEAA?AW4MapIndexResult@@IIPEAI@Z @ 0x1803A8870 (-MapIndex@CObservableItemCollectionSink@@QEAA-AW4MapIndexResult@@IIPEAI@Z.c)
 *     ?_GetCurrentVersion@CObservableItemCollection@@AEAAJPEAI@Z @ 0x1803AC540 (-_GetCurrentVersion@CObservableItemCollection@@AEAAJPEAI@Z.c)
 *     ?_GetItem@CObservableItemCollection@@AEAAJIIPEAPEAUIInspectable@@@Z @ 0x1803AC8AC (-_GetItem@CObservableItemCollection@@AEAAJIIPEAPEAUIInspectable@@@Z.c)
 *     WPP_SF_q @ 0x1803AEEFC (WPP_SF_q.c)
 *     WPP_SF_qddd @ 0x1803AF044 (WPP_SF_qddd.c)
 *     WPP_SF_qdqd @ 0x1803AF174 (WPP_SF_qdqd.c)
 */

__int64 __fastcall CObservableItemCollection::GetAt(
        CObservableItemCollection *this,
        unsigned int a2,
        struct IInspectable **a3)
{
  unsigned int v5; // r14d
  unsigned int v6; // edx
  __int64 v7; // r8
  Microsoft::WRL::Details::WeakReferenceImpl **v8; // rax
  int CurrentVersion; // ebx
  int v10; // ecx
  unsigned int v11; // r8d
  unsigned int v12; // eax
  int v13; // ebx
  unsigned int v14; // edi
  int v15; // ebx
  int Item; // eax
  Microsoft::WRL::Details::WeakReferenceImpl *v18; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v19; // [rsp+48h] [rbp-28h] BYREF
  unsigned int v20; // [rsp+50h] [rbp-20h] BYREF
  __int64 (__fastcall ***v21)(_QWORD, GUID *, struct IInspectable **); // [rsp+58h] [rbp-18h] BYREF

  *a3 = 0LL;
  v21 = 0LL;
  v18 = 0LL;
  v5 = a2;
  if ( (int)CTSimpleFixedArray<Microsoft::WRL::WeakRef,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>>::GetAt(
              (_QWORD *)this + 32,
              a2,
              &v18) < 0
    || (v8 = (Microsoft::WRL::Details::WeakReferenceImpl **)AgileGitPtr::AgileGitPtr(
                                                              (AgileGitPtr *)&v19,
                                                              (const struct AgileGitPtr *)&v18),
        (int)WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IObjectWithItem>>>(v8, (__int64 *)&v21) < 0)
    || (CurrentVersion = (**v21)(v21, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, a3), CurrentVersion < 0) )
  {
    v10 = *((_DWORD *)this + 77);
    if ( v10 <= 0 )
    {
      if ( v10 < 0 )
      {
        v12 = *((_DWORD *)this + 76);
        if ( v12 <= v5 )
        {
          if ( v10 + v12 - 1 >= v5 )
          {
            CurrentVersion = 0;
            *a3 = 0LL;
            goto LABEL_31;
          }
          v5 -= v10;
        }
      }
    }
    else if ( *((_DWORD *)this + 76) < v5 )
    {
      v5 += v10;
    }
    CurrentVersion = CObservableItemCollection::_GetCurrentVersion(this, &v20);
    if ( CurrentVersion >= 0 )
    {
      v6 = v20;
      if ( v20 == *((_DWORD *)this + 75) )
      {
        v11 = v5;
LABEL_29:
        Item = CObservableItemCollection::_GetItem(this, v6, v11, a3);
        goto LABEL_30;
      }
      if ( *((_QWORD *)this + 20) )
        CurrentVersion = 0;
      else
        CurrentVersion = CheckAndReportError(2147500037LL);
      if ( CurrentVersion < 0 )
        goto LABEL_31;
      v13 = CObservableItemCollectionSink::MapIndex(*((_QWORD *)this + 20), v5, v7, &v19);
      v14 = v19;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x40) != 0 )
        WPP_SF_qddd(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 17LL, v20, this, v5, v20, v19);
      v15 = v13 - 1;
      if ( !v15 )
      {
        v6 = v20;
        v11 = v14;
        goto LABEL_29;
      }
      if ( v15 != 1 )
      {
        Item = CheckAndReportError(2147500037LL);
        *a3 = 0LL;
LABEL_30:
        CurrentVersion = Item;
        goto LABEL_31;
      }
      CurrentVersion = 0;
      *a3 = 0LL;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
        goto LABEL_34;
      if ( (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
        WPP_SF_q(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 18LL, &WPP_b0b3ed55ee299759b0cf796a0317ba19_Traceguids, this);
    }
  }
LABEL_31:
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x40) != 0 )
    WPP_SF_qdqd(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), v6, v7, (_DWORD)this, v5, (__int64)*a3);
LABEL_34:
  Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&v18);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v21);
  return (unsigned int)CurrentVersion;
}
