/*
 * XREFs of ?GetExtrinsicPropertyStore@CFilePlaceholder@@UEAAJPEAPEAUIPropertyStore@@@Z @ 0x1803C22C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18004DAF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x1800A3CF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B1594 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?CreateExtrinsicPropertyStore@FilePlaceholderHelper@Internal@Windows@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1803BE5FC (-CreateExtrinsicPropertyStore@FilePlaceholderHelper@Internal@Windows@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CFilePlaceholder::GetExtrinsicPropertyStore(CFilePlaceholder *this, struct IPropertyStore **a2)
{
  int v4; // ebx
  char v5; // di
  struct _GUID *v6; // rcx
  __int64 v7; // rax
  void **v8; // r8
  __int64 v9; // rdi
  struct IPropertyStore *v10; // rax
  _RTL_CRITICAL_SECTION *v12; // [rsp+20h] [rbp-30h] BYREF
  __int64 v13; // [rsp+28h] [rbp-28h] BYREF
  struct _GUID v14; // [rsp+30h] [rbp-20h] BYREF

  *(_DWORD *)v14.Data4 = 0;
  *a2 = 0LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((_RTL_CRITICAL_SECTION *)((char *)this + 56), &v12);
  v4 = 0;
  if ( *((_QWORD *)this + 12) )
  {
    *(_QWORD *)&v14.Data1 = 0LL;
    v5 = 1;
    v6 = &v14;
  }
  else
  {
    v13 = *((_QWORD *)this + 20);
    v5 = 2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v13);
    v6 = (struct _GUID *)&v13;
  }
  v7 = *(_QWORD *)&v6->Data1;
  *(_QWORD *)&v6->Data1 = 0LL;
  *(_QWORD *)v14.Data4 = v7;
  if ( (v5 & 2) != 0 )
  {
    v5 &= ~2u;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v13);
  }
  if ( (v5 & 1) != 0 )
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v14);
  if ( *(_QWORD *)v14.Data4 )
    goto LABEL_21;
  *(_QWORD *)&v14.Data1 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v14);
  v4 = Windows::Internal::FilePlaceholderHelper::CreateExtrinsicPropertyStore(
         (Windows::Internal::FilePlaceholderHelper *)&GUID_c3497c50_eaa0_4d39_8feb_05b03fbd87a1,
         &v14,
         v8);
  if ( v4 >= 0 )
  {
    if ( *((_QWORD *)this + 12) )
      v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *, _QWORD))(**(_QWORD **)&v14.Data1 + 24LL))(
             *(_QWORD *)&v14.Data1,
             *((_QWORD *)this + 12),
             (char *)this + 172,
             *((unsigned int *)this + 30));
    if ( v4 >= 0 )
    {
      v13 = 0LL;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v13);
      v4 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v14.Data1)(
             *(_QWORD *)&v14.Data1,
             &GUID_82ded34b_5e4c_48c8_8f58_c58064db7f41,
             &v13);
      if ( v4 >= 0 )
        v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 24LL))(v13, *((unsigned int *)this + 42));
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v13);
      if ( v4 >= 0 )
      {
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v14.Data4);
        v4 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, unsigned __int8 *))&v14.Data1)(
               *(_QWORD *)&v14.Data1,
               &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
               v14.Data4);
        if ( v4 >= 0 && !*((_QWORD *)this + 12) )
        {
          v9 = *(_QWORD *)v14.Data4;
          if ( *((_QWORD *)this + 20) != *(_QWORD *)v14.Data4 )
          {
            v13 = *(_QWORD *)v14.Data4;
            Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v13);
            v13 = *((_QWORD *)this + 20);
            *((_QWORD *)this + 20) = v9;
            Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v13);
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v14);
  if ( v4 >= 0 )
  {
LABEL_21:
    v10 = *(struct IPropertyStore **)v14.Data4;
    *(_QWORD *)v14.Data4 = 0LL;
    *a2 = v10;
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v14.Data4);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v12);
  return (unsigned int)v4;
}
