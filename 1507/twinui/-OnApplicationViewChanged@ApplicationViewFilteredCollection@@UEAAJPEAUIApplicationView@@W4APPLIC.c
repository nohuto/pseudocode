/*
 * XREFs of ?OnApplicationViewChanged@ApplicationViewFilteredCollection@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1804A53D0
 * Callers:
 *     <none>
 * Callees:
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180034224 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     SHIsSameObject @ 0x180058780 (SHIsSameObject.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?FireApplicationViewChangeNotification@ApplicationViewFilteredCollection@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1804A50A0 (-FireApplicationViewChangeNotification@ApplicationViewFilteredCollection@@AEAAJPEAUIApplicationV.c)
 */

__int64 __fastcall ApplicationViewFilteredCollection::OnApplicationViewChanged(
        RTL_SRWLOCK *a1,
        CMultitaskingViewElementBase *a2,
        int a3,
        CEdgeUiInput *a4)
{
  char v8; // si
  unsigned __int64 v9; // rdi
  __int64 v10; // rcx
  int v11; // eax
  unsigned int v12; // ebx
  _BYTE *Ptr; // r8
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  PSRWLOCK SRWLock; // [rsp+40h] [rbp+8h] BYREF

  v8 = 0;
  wil::srwlock::lock_exclusive(a1 + 20, &SRWLock);
  v9 = 0LL;
  if ( a1[8].Ptr )
  {
    v10 = 0LL;
    while ( !(unsigned int)SHIsSameObject(*((CMultitaskingViewElementBase **)a1[7].Ptr + v10), a2) )
    {
      v9 = (unsigned int)(v9 + 1);
      v10 = (unsigned int)v9;
      if ( (PVOID)(unsigned int)v9 >= a1[8].Ptr )
        goto LABEL_5;
    }
    v8 = 1;
    if ( a3 == 1 )
    {
      if ( (PVOID)v9 >= a1[8].Ptr )
      {
        v12 = -2147316575;
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x9C,
          (__int64)"shell\\twinui\\snapcomponent\\lib\\applicationviewfilteredcollection.cpp",
          (const char *)0x80028CA1LL);
        if ( SRWLock )
          ReleaseSRWLockExclusive(SRWLock);
        return v12;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a1[7].Ptr + v9);
      Ptr = a1[8].Ptr;
      if ( (_BYTE *)v9 != Ptr - 1 )
        memmove((char *)a1[7].Ptr + 8 * v9, (char *)a1[7].Ptr + 8 * v9 + 8, 8LL * (_QWORD)&Ptr[-v9] - 8);
      --a1[8].Ptr;
    }
  }
LABEL_5:
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  if ( v8 )
  {
    v11 = ApplicationViewFilteredCollection::FireApplicationViewChangeNotification(
            (__int64)&a1[-1],
            (__int64)a2,
            a3,
            a4);
    v12 = v11;
    if ( v11 < 0 )
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0xA5,
        (__int64)"shell\\twinui\\snapcomponent\\lib\\applicationviewfilteredcollection.cpp",
        (const char *)(unsigned int)v11);
    return v12;
  }
  return 0LL;
}
