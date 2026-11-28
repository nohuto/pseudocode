/*
 * XREFs of ?OnMessage@TabletModeController@@UEAAJI_K_J@Z @ 0x18005FEF0
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireSRWLockShared@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x180034254 (-AcquireSRWLockShared@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRW.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     _lambda_96db2c2590dbcbe49cc1e36acf834c09_::_lambda_96db2c2590dbcbe49cc1e36acf834c09_ @ 0x1804D3334 (_lambda_96db2c2590dbcbe49cc1e36acf834c09_--_lambda_96db2c2590dbcbe49cc1e36acf834c09_.c)
 *     ??$QueueTask@V_lambda_96db2c2590dbcbe49cc1e36acf834c09_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@KAEBV_lambda_96db2c2590dbcbe49cc1e36acf834c09_@@@Z @ 0x1804E0984 (--$QueueTask@V_lambda_96db2c2590dbcbe49cc1e36acf834c09_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _lambda_96db2c2590dbcbe49cc1e36acf834c09_::__lambda_96db2c2590dbcbe49cc1e36acf834c09_ @ 0x1804E0D68 (_lambda_96db2c2590dbcbe49cc1e36acf834c09_--__lambda_96db2c2590dbcbe49cc1e36acf834c09_.c)
 *     ?RemoveToast@TabletModeToast@@SAJXZ @ 0x1804E368C (-RemoveToast@TabletModeToast@@SAJXZ.c)
 */

__int64 __fastcall TabletModeController::OnMessage(RTL_SRWLOCK *this, __int64 a2, __int64 a3, const WCHAR *a4)
{
  char Ptr; // si
  unsigned int v7; // esi
  char *v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // esi
  int v14; // eax
  unsigned int v15; // ebx
  int lpString2; // [rsp+20h] [rbp-30h]
  RTL_SRWLOCK *v17; // [rsp+30h] [rbp-20h] BYREF
  _BYTE v18[24]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  PSRWLOCK SRWLock; // [rsp+70h] [rbp+20h] BYREF
  unsigned int v21; // [rsp+88h] [rbp+38h] BYREF

  wil::AcquireSRWLockShared(&SRWLock, this + 11);
  Ptr = (char)this[67].Ptr;
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
  if ( !Ptr )
    return 0LL;
  if ( !a4 )
    return 0LL;
  if ( CompareStringW(0x7Fu, 1u, a4, -1, L"ConvertibleSlateMode", -1) != 2 )
    return 0LL;
  (*((void (__fastcall **)(RTL_SRWLOCK *, PSRWLOCK *))this[-2].Ptr + 6))(this - 2, &SRWLock);
  if ( !(_DWORD)SRWLock )
    return 0LL;
  v7 = GetSystemMetrics(8195) == 0;
  v21 = v7;
  if ( v7 == LODWORD(this[8].Ptr) )
  {
    TabletModeToast::RemoveToast();
    return 0LL;
  }
  if ( (_DWORD)SRWLock != 1 )
  {
    if ( (_DWORD)SRWLock == 2 )
    {
      v14 = (*((__int64 (__fastcall **)(RTL_SRWLOCK *, _QWORD, _QWORD))this[-2].Ptr + 4))(this - 2, v7, 0LL);
      v15 = v14;
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0xDC,
          (unsigned int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
          (const char *)(unsigned int)v14,
          lpString2);
        return v15;
      }
    }
    return 0LL;
  }
  if ( LOBYTE(this[15].Ptr) )
    return 0LL;
  v8 = (char *)&this[-12];
  v17 = this - 12;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v17);
  v9 = lambda_96db2c2590dbcbe49cc1e36acf834c09_::_lambda_96db2c2590dbcbe49cc1e36acf834c09_(v18, &v17, &v21);
  v12 = Windows::Internal::ComTaskPool::QueueTask<_lambda_96db2c2590dbcbe49cc1e36acf834c09_>(
          v11,
          v10,
          HIDWORD(this[12].Ptr),
          v9);
  lambda_96db2c2590dbcbe49cc1e36acf834c09_::__lambda_96db2c2590dbcbe49cc1e36acf834c09_(v18);
  if ( v12 >= 0 )
  {
    if ( this != (RTL_SRWLOCK *)96 )
      (*(void (__fastcall **)(char *))(*(_QWORD *)v8 + 16LL))(v8);
    return 0LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0xD8,
    (unsigned int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
    (const char *)(unsigned int)v12,
    lpString2);
  if ( this != (RTL_SRWLOCK *)96 )
    (*(void (__fastcall **)(char *))(*(_QWORD *)v8 + 16LL))(v8);
  return (unsigned int)v12;
}
