/*
 * XREFs of ?ShowContactCard2@CContactManagerBroker@@UEAAJ_KPEAUIContact@Contacts@ApplicationModel@Windows@@URect@Foundation@5@W4Placement@Popups@UI@5@PEAUIContactCardOptions@345@MEPEAPEAUIContactCardExperienceDelayedDataLoader@Internal@345@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetContactCardExperience@CContactManagerBroker@@CAJPEAUHWND__@@PEAPEAUIContactCardExperience@PlatformExtensions@Internal@Windows@@@Z
 *     ?_ValidateCallingAppAndGetItsCurrentWindowAsHost@CContactManagerBroker@@CAJPEAUHWND__@@PEAPEAU2@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CContactManagerBroker::ShowContactCard2(
        __int64 a1,
        HWND a2,
        __int64 a3,
        HWND *a4,
        int a5,
        __int64 a6,
        int a7,
        char a8,
        _QWORD *a9)
{
  __int64 v12; // rdx
  unsigned int ItsCurrentWindowAsHost; // ebx
  int ContactCardExperience; // eax
  __int128 v16; // xmm0
  struct Windows::Internal::PlatformExtensions::IContactCardExperience *v17; // rbx
  char v18; // si
  int v19; // eax
  unsigned int v20; // edi
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rax
  struct Windows::Internal::PlatformExtensions::IContactCardExperience *v24; // [rsp+50h] [rbp-20h] BYREF
  HWND v25; // [rsp+58h] [rbp-18h] BYREF
  __int128 v26; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]
  __int64 v28; // [rsp+90h] [rbp+20h] BYREF

  if ( !a3 )
  {
    v12 = 80LL;
LABEL_3:
    ItsCurrentWindowAsHost = -2147024809;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"shell\\twinui\\contacts\\contactmanager\\lib\\brokeredcontactmanager.cpp",
      (const char *)ItsCurrentWindowAsHost);
    return ItsCurrentWindowAsHost;
  }
  if ( a2 && !IsWindow(a2) )
  {
    v12 = 87LL;
    goto LABEL_3;
  }
  v25 = 0LL;
  ItsCurrentWindowAsHost = CContactManagerBroker::_ValidateCallingAppAndGetItsCurrentWindowAsHost(a2, &v25, a3, a4);
  if ( (ItsCurrentWindowAsHost & 0x80000000) != 0 )
  {
    v12 = 91LL;
    goto LABEL_4;
  }
  v24 = 0LL;
  ContactCardExperience = CContactManagerBroker::_GetContactCardExperience(v25, &v24);
  ItsCurrentWindowAsHost = ContactCardExperience;
  if ( ContactCardExperience < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      95LL,
      (__int64)"shell\\twinui\\contacts\\contactmanager\\lib\\brokeredcontactmanager.cpp",
      (const char *)(unsigned int)ContactCardExperience);
    if ( v24 )
    {
      (*(void (__fastcall **)(struct Windows::Internal::PlatformExtensions::IContactCardExperience *))(*(_QWORD *)v24 + 16LL))(v24);
    }
    return ItsCurrentWindowAsHost;
  }
  v16 = *(_OWORD *)a4;
  v17 = v24;
  v18 = a8;
  v26 = v16;
  v28 = 0LL;
  v19 = (*(__int64 (__fastcall **)(struct Windows::Internal::PlatformExtensions::IContactCardExperience *, HWND, __int64, __int128 *, int, __int64, int, char, __int64 *))(*(_QWORD *)v24 + 56LL))(
          v24,
          v25,
          a3,
          &v26,
          a5,
          a6,
          a7,
          a8,
          &v28);
  v20 = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      108LL,
      (__int64)"shell\\twinui\\contacts\\contactmanager\\lib\\brokeredcontactmanager.cpp",
      (const char *)(unsigned int)v19);
    v21 = v28;
    if ( v28 )
    {
      v28 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
    }
    if ( v17 )
    {
      (*(void (__fastcall **)(struct Windows::Internal::PlatformExtensions::IContactCardExperience *))(*(_QWORD *)v17 + 16LL))(v17);
    }
    return v20;
  }
  v22 = v28;
  if ( !v18 )
  {
    goto LABEL_24;
  }
  if ( v28 )
  {
    if ( a9 )
    {
      v23 = v28;
      v22 = 0LL;
      v28 = 0LL;
      *a9 = v23;
    }
LABEL_24:
    if ( v22 )
    {
      v28 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
    }
  }
  if ( v17 )
  {
    (*(void (__fastcall **)(struct Windows::Internal::PlatformExtensions::IContactCardExperience *))(*(_QWORD *)v17 + 16LL))(v17);
  }
  return 0LL;
}
