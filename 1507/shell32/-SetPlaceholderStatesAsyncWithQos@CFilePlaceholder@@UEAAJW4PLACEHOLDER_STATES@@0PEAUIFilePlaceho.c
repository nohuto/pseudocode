/*
 * XREFs of ?SetPlaceholderStatesAsyncWithQos@CFilePlaceholder@@UEAAJW4PLACEHOLDER_STATES@@0PEAUIFilePlaceholderCallback@@PEAUIQosRecorder@@@Z @ 0x1803C3050
 * Callers:
 *     <none>
 * Callees:
 *     Template_zq @ 0x18002D220 (Template_zq.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18004DAF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x1800A3CF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B1594 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$QueueTask@V_lambda_9e8a90429c637a97ec3519ad9ab75ac8_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_9e8a90429c637a97ec3519ad9ab75ac8_@@@Z @ 0x1803C1048 (--$QueueTask@V_lambda_9e8a90429c637a97ec3519ad9ab75ac8_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     sub_1803C1140 @ 0x1803C1140 (sub_1803C1140.c)
 *     sub_1803C1444 @ 0x1803C1444 (sub_1803C1444.c)
 *     Template_zqq @ 0x1803C39DC (Template_zqq.c)
 */

__int64 __fastcall CFilePlaceholder::SetPlaceholderStatesAsyncWithQos(
        CFilePlaceholder *this,
        enum PLACEHOLDER_STATES a2,
        unsigned int a3,
        struct IFilePlaceholderCallback *a4,
        struct IQosRecorder *a5)
{
  __int64 v6; // rbx
  char v9; // r12
  int v10; // esi
  int v11; // eax
  int *v12; // rax
  __int64 v13; // rax
  __int64 v14; // rcx
  struct IFilePlaceholderCallback *v16; // [rsp+40h] [rbp-71h] BYREF
  struct IQosRecorder *v17; // [rsp+48h] [rbp-69h] BYREF
  int v18; // [rsp+50h] [rbp-61h] BYREF
  char *v19; // [rsp+58h] [rbp-59h] BYREF
  _RTL_CRITICAL_SECTION *v20; // [rsp+60h] [rbp-51h] BYREF
  int *v21; // [rsp+68h] [rbp-49h] BYREF
  _QWORD v22[6]; // [rsp+70h] [rbp-41h] BYREF
  int v23; // [rsp+A0h] [rbp-11h] BYREF
  BOOL v24; // [rsp+A8h] [rbp-9h] BYREF

  v6 = a3;
  v24 = a3;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_zqq(
      (_DWORD)this,
      (unsigned int)&FilePlaceholder_SetPlaceholderStates_Start,
      *((_QWORD *)this + 12),
      a2,
      a3);
  v9 = 0;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((_RTL_CRITICAL_SECTION *)((char *)this + 56), &v20);
  if ( (*((_BYTE *)this + 172) & 0x10) != 0 && (!(_DWORD)v6 || ((v6 - 1) & v6) != 0 || (v6 & 1) == 0) )
  {
    v10 = -2147024809;
    goto LABEL_22;
  }
  v10 = 0;
  v11 = a2 & v6 | *((_DWORD *)this + 31) & ~(_DWORD)v6;
  v18 = v11;
  if ( *((_DWORD *)this + 31) == v11 )
  {
    if ( *((_QWORD *)this + 12) )
    {
LABEL_21:
      v9 = 1;
      goto LABEL_22;
    }
LABEL_17:
    if ( *((_DWORD *)this + 31) != v11 )
    {
      if ( (v11 & 6) != 0 )
        v10 = -2147024809;
      else
        *((_DWORD *)this + 31) = v11;
    }
    goto LABEL_21;
  }
  if ( !*((_QWORD *)this + 12) )
    goto LABEL_17;
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v20);
  v19 = (char *)this - 16;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v19);
  v16 = a4;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v16);
  v17 = a5;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v17);
  v23 = 0;
  v12 = &v23;
  if ( a4 )
    v12 = 0LL;
  v21 = v12;
  v13 = sub_1803C1140((__int64)v22, (__int64)this - 16, &v19, &v18, &v24, &v21, &v16, &v17);
  v10 = Windows::Internal::ComTaskPool::QueueTask<_lambda_9e8a90429c637a97ec3519ad9ab75ac8_>(a4 == 0LL ? 4 : 0, v13);
  sub_1803C1444(v22);
  if ( v10 >= 0 )
    v10 = v23;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v17);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v16);
  if ( this != (CFilePlaceholder *)16 )
    (*(void (__fastcall **)(char *))(*((_QWORD *)this - 2) + 16LL))((char *)this - 16);
LABEL_22:
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v20);
  if ( (v9 || v10 < 0) && a4 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      Template_zq(v14, &FilePlaceholder_SetPlaceholderStates_Stop, *((const wchar_t **)this + 12), v10);
    (*(void (__fastcall **)(struct IFilePlaceholderCallback *, _QWORD))(*(_QWORD *)a4 + 40LL))(a4, (unsigned int)v10);
  }
  return (unsigned int)v10;
}
