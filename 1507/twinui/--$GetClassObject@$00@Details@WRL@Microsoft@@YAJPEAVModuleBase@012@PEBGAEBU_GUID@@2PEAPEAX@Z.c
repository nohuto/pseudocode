/*
 * XREFs of ??$GetClassObject@$00@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBGAEBU_GUID@@2PEAPEAX@Z @ 0x180041AE0
 * Callers:
 *     DllGetClassObject @ 0x18005B710 (DllGetClassObject.c)
 *     ?CreateComponent@CImmersiveShellCreationBehavior@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800CDFD0 (-CreateComponent@CImmersiveShellCreationBehavior@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateComponentWithSxs@CImmersiveShellCreationBehavior@@AEAAJ_NPEBUIMMERSIVE_SHELL_COMPONENT@@AEBU_GUID@@PEAPEAX@Z @ 0x1800CE48C (-_CreateComponentWithSxs@CImmersiveShellCreationBehavior@@AEAAJ_NPEBUIMMERSIVE_SHELL_COMPONENT@@.c)
 * Callees:
 *     ?AcquireSRWLockShared@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x180034254 (-AcquireSRWLockShared@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRW.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180042658 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AV-$SyncLockT@USRWLockExclusiveTraits@HandleTr.c)
 *     ?AddRef@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x180042690 (-AddRef@-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ.c)
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCAppsFolder@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x180058F30 (--$CreateClassFactory@V-$SimpleClassFactory@VCAppsFolder@@$0A@@WRL@Microsoft@@@Details@WRL@Micro.c)
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCImmersiveAppOpenExecute@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x18005F5E0 (--$CreateClassFactory@V-$SimpleClassFactory@VCImmersiveAppOpenExecute@@$0A@@WRL@Microsoft@@@Deta.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180062F58 (-InternalUnlock@-$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@W.c)
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VMsaWindowManagerImpl@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1800D4E00 (--$CreateClassFactory@V-$SimpleClassFactory@VMsaWindowManagerImpl@@$0A@@WRL@Microsoft@@@Details@.c)
 *     ??$CreateClassFactory@VModalExperienceManagerCF@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1800D7A00 (--$CreateClassFactory@VModalExperienceManagerCF@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@0.c)
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VCLayoutManager@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1800F1680 (--$CreateClassFactory@V-$SimpleClassFactory@VCLayoutManager@@$0A@@WRL@Microsoft@@@Details@WRL@Mi.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1030 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::GetClassObject<1>(
        Microsoft::WRL::Details::ModuleBase *a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4,
        PVOID Ptr)
{
  _QWORD *v5; // r13
  unsigned int v6; // esi
  const struct Microsoft::WRL::Details::CreatorMap **(__fastcall *v10)(Microsoft::WRL::Details::ModuleBase *__hidden); // rbx
  char *v11; // rax
  const struct Microsoft::WRL::Details::CreatorMap **v12; // rbx
  const struct Microsoft::WRL::Details::CreatorMap **(__fastcall *v13)(Microsoft::WRL::Details::ModuleBase *__hidden); // r15
  const struct Microsoft::WRL::Details::CreatorMap **v14; // rdx
  _QWORD *v15; // rcx
  __int64 result; // rax
  const struct Microsoft::WRL::Details::CreatorMap *v17; // rbx
  struct _RTL_SRWLOCK *v18; // r15
  struct _RTL_SRWLOCK *(__fastcall *v19)(Microsoft::WRL::Details::ModuleBase *__hidden); // r14
  RTL_SRWLOCK *v20; // rax
  void *v21; // rcx
  _BYTE *v22; // rbx
  __int64 (__fastcall *v23)(_BYTE *, __int64, _QWORD *); // r14
  __int64 (__fastcall *v24)(_BYTE *); // rdi
  volatile int *v25; // rdx
  unsigned int v26; // eax
  __int64 (__fastcall *v27)(__int64 *, const struct Microsoft::WRL::Details::CreatorMap *, __int64, PVOID *); // r14
  PVOID v28; // r14
  struct _RTL_SRWLOCK *(__fastcall *v29)(Microsoft::WRL::Details::ModuleBase *__hidden); // rdi
  void *v30; // rcx
  PSRWLOCK v31[2]; // [rsp+20h] [rbp-10h] BYREF
  PSRWLOCK SRWLock; // [rsp+70h] [rbp+40h] BYREF
  __int64 v33; // [rsp+78h] [rbp+48h] BYREF

  v33 = a2;
  v5 = Ptr;
  v6 = 0;
  *(_QWORD *)Ptr = 0LL;
  v10 = *(const struct Microsoft::WRL::Details::CreatorMap **(__fastcall **)(Microsoft::WRL::Details::ModuleBase *__hidden))(*(_QWORD *)a1 + 32LL);
  if ( v10 == Microsoft::WRL::Details::ModuleBase::GetFirstEntryPointer )
    v11 = (char *)&_pobjectentryfirst;
  else
    v11 = (char *)v10(a1);
  v12 = (const struct Microsoft::WRL::Details::CreatorMap **)(v11 + 8);
  v13 = *(const struct Microsoft::WRL::Details::CreatorMap **(__fastcall **)(Microsoft::WRL::Details::ModuleBase *__hidden))(*(_QWORD *)a1 + 40LL);
  if ( v13 == Microsoft::WRL::Details::ModuleBase::GetMidEntryPointer )
    v14 = (const struct Microsoft::WRL::Details::CreatorMap **)&_pobjectentrymid;
  else
    v14 = v13(a1);
  if ( v12 >= v14 )
    return 2147746065LL;
  while ( 1 )
  {
    if ( *v12 )
    {
      v15 = (_QWORD *)*((_QWORD *)*v12 + 1);
      if ( *v15 == *a3 && v15[1] == a3[1] )
        break;
    }
    if ( ++v12 >= v14 )
      return 2147746065LL;
  }
  v17 = *v12;
  LODWORD(v33) = 1;
  v18 = (struct _RTL_SRWLOCK *)&Microsoft::WRL::Details::ModuleBase::moduleLock_;
  *v5 = 0LL;
  Ptr = 0LL;
  if ( **((_QWORD **)v17 + 3) )
  {
    v19 = *(struct _RTL_SRWLOCK *(__fastcall **)(Microsoft::WRL::Details::ModuleBase *__hidden))(*(_QWORD *)a1 + 56LL);
    if ( v19 == Microsoft::WRL::Details::ModuleBase::GetLock )
      v20 = (RTL_SRWLOCK *)&Microsoft::WRL::Details::ModuleBase::moduleLock_;
    else
      v20 = (RTL_SRWLOCK *)((__int64 (__fastcall *)(Microsoft::WRL::Details::ModuleBase *, struct _RTL_SRWLOCK *(__fastcall *)(Microsoft::WRL::Details::ModuleBase *__hidden)))v19)(
                             a1,
                             Microsoft::WRL::Details::ModuleBase::GetLock);
    wil::AcquireSRWLockShared(&SRWLock, v20);
    v21 = (void *)**((_QWORD **)v17 + 3);
    if ( v21 )
    {
      v22 = DecodePointer(v21);
      Ptr = v22;
      v23 = **(__int64 (__fastcall ***)(_BYTE *, __int64, _QWORD *))v22;
      if ( (char *)v23 == (char *)Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::QueryInterface )
      {
        *v5 = 0LL;
        if ( !*(_DWORD *)a4
          && *(_DWORD *)(a4 + 4) == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
          && *(_DWORD *)(a4 + 8) == *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
          && *(_DWORD *)(a4 + 12) == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
        {
          *v5 = v22;
          v24 = *(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v22 + 8LL);
          if ( (char *)v24 == (char *)Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef )
          {
            Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef(v22);
            goto LABEL_33;
          }
          goto LABEL_25;
        }
        if ( InlineIsEqualGUID((const GUID *)a4, &GUID_00000001_0000_0000_c000_000000000046) )
        {
          *v5 = v22;
          v24 = *(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v22 + 8LL);
          if ( (char *)v24 != (char *)Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef )
          {
LABEL_25:
            v24(v22);
            goto LABEL_33;
          }
          v26 = Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v22 + 12), v25);
          if ( (v22[20] & 6) == 0 && v26 == 2 )
            (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                 + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
        }
        else
        {
          v6 = -2147467262;
        }
      }
      else
      {
        v6 = v23(v22, a4, v5);
      }
LABEL_33:
      if ( SRWLock )
      {
        ReleaseSRWLockShared(SRWLock);
        return v6;
      }
      return v6;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockSharedTraits>::InternalUnlock(&SRWLock);
  }
  v27 = *(__int64 (__fastcall **)(__int64 *, const struct Microsoft::WRL::Details::CreatorMap *, __int64, PVOID *))v17;
  if ( *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))v17 == Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CAppsFolder,0>> )
  {
    result = Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CAppsFolder,0>>(
               &v33,
               v17,
               a4,
               &Ptr);
  }
  else if ( (char *)v27 == (char *)Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CImmersiveAppOpenExecute,0>> )
  {
    result = Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CImmersiveAppOpenExecute,0>>(
               &v33,
               v17,
               a4,
               &Ptr);
  }
  else if ( (char *)v27 == (char *)Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<MsaWindowManagerImpl,0>> )
  {
    result = Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<MsaWindowManagerImpl,0>>(
               &v33,
               v17,
               a4,
               &Ptr);
  }
  else if ( (char *)v27 == (char *)Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CLayoutManager,0>> )
  {
    result = Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CLayoutManager,0>>(
               &v33,
               v17,
               a4,
               &Ptr);
  }
  else if ( (char *)v27 == (char *)Microsoft::WRL::Details::CreateClassFactory<ModalExperienceManagerCF> )
  {
    result = Microsoft::WRL::Details::CreateClassFactory<ModalExperienceManagerCF>(&v33, v17, a4, &Ptr);
  }
  else
  {
    result = v27(&v33, v17, a4, &Ptr);
  }
  if ( (int)result >= 0 )
  {
    if ( (v33 & 4) == 0 )
    {
      v28 = 0LL;
      v29 = *(struct _RTL_SRWLOCK *(__fastcall **)(Microsoft::WRL::Details::ModuleBase *__hidden))(*(_QWORD *)a1 + 56LL);
      if ( v29 != Microsoft::WRL::Details::ModuleBase::GetLock )
        v18 = v29(a1);
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive(v31, v18);
      v30 = (void *)**((_QWORD **)v17 + 3);
      if ( v30 )
      {
        v28 = DecodePointer(v30);
        (*(void (__fastcall **)(PVOID))(*(_QWORD *)v28 + 8LL))(v28);
      }
      else
      {
        **((_QWORD **)v17 + 3) = EncodePointer(Ptr);
      }
      if ( v31[0] )
        ReleaseSRWLockExclusive(v31[0]);
      if ( v28 )
      {
        (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
        (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
        result = 0LL;
        *v5 = v28;
        return result;
      }
    }
    *v5 = Ptr;
    return v6;
  }
  return result;
}
