/*
 * XREFs of ?InitializeWithAppIdFilter@CExtensionList@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@$$QEAV?$function@$$A6A_NPEBG@Z@wistd@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCExtensionList@@V1@AEAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@V?$function@$$A6A_NPEBG@Z@wistd@@@Details@WRL@Microsoft@@YAJPEAPEAVCExtensionList@@AEAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@$$QEAV?$function@$$A6A_NPEBG@Z@wistd@@@Z
 * Callees:
 *     ??0?$ComPtr@VCExtensionListContextMenu@@@WRL@Microsoft@@QEAA@$$QEAV012@@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?GetAppIdForExtensionListItem@@YAJPEAUIExtensionListItem@@PEAPEAG@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CExtensionList::InitializeWithAppIdFilter(RTL_SRWLOCK *a1, __int64 a2, __int64 a3)
{
  struct IExtensionListItem **v3; // rdi
  __int64 v6; // r14
  struct IExtensionListItem *v7; // rcx
  int AppIdForExtensionListItem; // eax
  int v9; // ebx
  __int64 v10; // rcx
  void *v11; // r8
  PVOID Ptr; // rdx
  unsigned __int16 *v14; // [rsp+20h] [rbp-20h] BYREF
  __int64 v15; // [rsp+28h] [rbp-18h]
  __int64 v16; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  unsigned __int16 *v18; // [rsp+78h] [rbp+38h] BYREF
  RTL_SRWLOCK *v19; // [rsp+88h] [rbp+48h] BYREF

  v3 = *(struct IExtensionListItem ***)a2;
  v6 = *(_QWORD *)a2 + 8LL * *(_QWORD *)(a2 + 8);
  while ( v3 != (struct IExtensionListItem **)v6 )
  {
    v14 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
    v7 = *v3;
    v15 = -1LL;
    v16 = -1LL;
    AppIdForExtensionListItem = GetAppIdForExtensionListItem(v7, &v14);
    v9 = AppIdForExtensionListItem;
    if ( AppIdForExtensionListItem < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1324LL,
        (__int64)"onecore\\shell\\lib\\cul\\extensionpointshelpers.cpp",
        (const char *)(unsigned int)AppIdForExtensionListItem);
      goto LABEL_16;
    }
    v10 = *(_QWORD *)(a3 + 112);
    v18 = v14;
    if ( !v10 )
    {
      __fastfail(7u);
    }
    if ( (*(unsigned __int8 (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v10 + 32LL))(v10, &v18) )
    {
      wil::AcquireSRWLockExclusive(&v19, a1 + 15);
      v18 = (unsigned __int16 *)*v3;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v18);
      Ptr = a1[5].Ptr;
      v9 = 0;
      if ( Ptr != a1[7].Ptr
        || (v9 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                   (__int64)&a1[4],
                   (unsigned __int64)Ptr + 1,
                   v11),
            v9 >= 0) )
      {
        if ( (char *)a1[4].Ptr + 8 * (__int64)++a1[5].Ptr != (PVOID)8 )
        {
          Microsoft::WRL::ComPtr<CExtensionListContextMenu>::ComPtr<CExtensionListContextMenu>(
            (_QWORD *)a1[4].Ptr + (__int64)a1[5].Ptr - 1,
            &v18);
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1328LL,
          (__int64)"onecore\\shell\\lib\\cul\\extensionpointshelpers.cpp",
          (const char *)(unsigned int)v9);
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v19);
LABEL_16:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
        return (unsigned int)v9;
      }
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v19);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
    ++v3;
  }
  return 0LL;
}
