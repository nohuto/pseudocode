/*
 * XREFs of ?PrepareTaggingInfoForApp@CAppTransitionTargetManager@@UEAAJPEAUIAppLayoutOperationItem@@PEAUITemporaryAppVisual@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x1801DCD00
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     s_GetTargetTypeForOperationItem @ 0x1801DDF34 (s_GetTargetTypeForOperationItem.c)
 *     CAppTransitionTarget_CreateInstance @ 0x1801DE37C (CAppTransitionTarget_CreateInstance.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180466584 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall CAppTransitionTargetManager::PrepareTaggingInfoForApp(
        CAppTransitionTargetManager *this,
        struct IAppLayoutOperationItem *a2,
        struct ITemporaryAppVisual *a3,
        struct IImmersiveApplicationManagerSafeForSyncCallouts *a4)
{
  int v9; // eax
  int v10; // edi
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  int v13; // eax
  IUnknown_vtbl *v14; // rbx
  __int64 v15; // rdx
  __int64 *v16; // rdx
  int v17; // [rsp+20h] [rbp-38h]
  __int64 v18[5]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  IUnknown punk; // [rsp+60h] [rbp+8h] BYREF

  if ( !*((_BYTE *)this + 96) )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x36,
      (__int64)"shell\\twinui\\apptransitionmanager\\lib\\apptransitiontargetmanager.cpp",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
  if ( (unsigned int)s_GetTargetTypeForOperationItem(*((unsigned int *)this + 21)) != -1 )
  {
    punk.__vftable = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
    v9 = CAppTransitionTarget_CreateInstance(*((IUnknown **)this + 2), v17, &punk);
    v10 = v9;
    if ( v9 < 0 )
    {
      v11 = (unsigned int)v9;
      v12 = 62LL;
LABEL_17:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v12,
        (__int64)"shell\\twinui\\apptransitionmanager\\lib\\apptransitiontargetmanager.cpp",
        (const char *)v11);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
      return (unsigned int)v10;
    }
    v13 = (*((__int64 (__fastcall **)(IUnknown_vtbl *, struct IAppLayoutOperationItem *, struct ITemporaryAppVisual *, struct IImmersiveApplicationManagerSafeForSyncCallouts *))punk.QueryInterface
           + 3))(
            punk.__vftable,
            a2,
            a3,
            a4);
    v10 = v13;
    if ( v13 < 0 )
    {
      v11 = (unsigned int)v13;
      v12 = 64LL;
      goto LABEL_17;
    }
    v14 = punk.__vftable;
    v18[0] = (__int64)punk.__vftable;
    if ( punk.__vftable )
      (*((void (__fastcall **)(IUnknown_vtbl *))punk.QueryInterface + 1))(punk.__vftable);
    v15 = *((_QWORD *)this + 5);
    v10 = 0;
    if ( v15 != *((_QWORD *)this + 7)
      || (v10 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                  (char *)this + 32,
                  v15 + 1),
          v10 >= 0) )
    {
      v16 = (__int64 *)(*((_QWORD *)this + 4) + 8 * (*((_QWORD *)this + 5))++);
      if ( v16 )
      {
        *v16 = 0LL;
        if ( v16 != v18 )
        {
          v18[0] = 0LL;
          *v16 = (__int64)v14;
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v18);
    if ( v10 < 0 )
    {
      v11 = (unsigned int)v10;
      v12 = 66LL;
      goto LABEL_17;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  }
  return 0LL;
}
