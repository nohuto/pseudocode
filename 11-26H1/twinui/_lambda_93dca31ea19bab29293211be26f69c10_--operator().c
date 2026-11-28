/*
 * XREFs of _lambda_93dca31ea19bab29293211be26f69c10_::operator() @ 0x180267278
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_93dca31ea19bab29293211be26f69c10__&_::Run @ 0x18026BAF0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_93dca31ea19bab29293211be26f69c10__-_--Run.c)
 * Callees:
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18000A97C (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18004D410 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?AppendToChainLink@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAJPEAUIUnknown@@@Z @ 0x180096654 (-AppendToChainLink@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAJPEAUIU.c)
 *     ?LockExclusive@ObjectWithSrwLock@@IEAA?AVCAutoSRWExclusiveLock@@XZ @ 0x1800BA974 (-LockExclusive@ObjectWithSrwLock@@IEAA-AVCAutoSRWExclusiveLock@@XZ.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??4?$ComPtr@UIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180266E3C (--4-$ComPtr@UIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft.c)
 *     ?ComputeNewTargetOwner@ModalExperienceDialog@@AEAAJIPEAPEAUIObjectWithWindow@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18026843C (-ComputeNewTargetOwner@ModalExperienceDialog@@AEAAJIPEAPEAUIObjectWithWindow@ViewManagerInterop@.c)
 *     ?DismissExperience@ModalExperienceDialog@@AEAAXXZ @ 0x1802688C8 (-DismissExperience@ModalExperienceDialog@@AEAAXXZ.c)
 *     ?RemoveFromChain@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAXXZ @ 0x18026B734 (-RemoveFromChain@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_93dca31ea19bab29293211be26f69c10_::operator()(__int64 *a1)
{
  __int64 v2; // rdi
  int v3; // eax
  unsigned int v4; // ebx
  int v6; // eax
  int v7; // r14d
  unsigned int *v8; // rcx
  unsigned int v9; // eax
  unsigned int v10; // eax
  unsigned int *v11; // rcx
  unsigned int v12; // eax
  unsigned int v13; // eax
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow *v14; // rbx
  ModalExperienceDialog *v15; // rbx
  int v16; // eax
  struct IUnknown *v17; // rcx
  __int64 *v18; // rcx
  int v19; // eax
  char v20[8]; // [rsp+20h] [rbp-40h] BYREF
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow *v21[2]; // [rsp+28h] [rbp-38h] BYREF
  char v22; // [rsp+38h] [rbp-28h]
  unsigned int v23[2]; // [rsp+40h] [rbp-20h] BYREF
  int v24; // [rsp+48h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v2 = *a1;
  v21[1] = (struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow *)v2;
  v22 = 1;
  v20[0] = 0;
  v3 = (*(__int64 (__fastcall **)(_QWORD, char *))(**(_QWORD **)(v2 + 248) + 48LL))(*(_QWORD *)(v2 + 248), v20);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCD8,
      (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v3);
    ModalExperienceDialog::DismissExperience((ModalExperienceDialog *)v2);
    return v4;
  }
  *(_QWORD *)v23 = 0LL;
  v24 = 0;
  v6 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(*a1 + 248) + 72LL))(
         *(_QWORD *)(*a1 + 248),
         v23);
  v4 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCDB,
      (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v6);
    ModalExperienceDialog::DismissExperience((ModalExperienceDialog *)v2);
    return v4;
  }
  ObjectWithSrwLock::LockExclusive(
    (RTL_SRWLOCK *)(*a1 + 16 + *(int *)(*(_QWORD *)(*a1 + 16) + 4LL)),
    (RTL_SRWLOCK **)v21);
  if ( (*(_BYTE *)(*a1 + 268) & 8) == 0 || *(_DWORD *)(*a1 + 236) )
  {
    v8 = (unsigned int *)(*a1 + 268);
    v9 = *v8;
    if ( v20[0] )
      v10 = v9 & 0xFFFFFFFD;
    else
      v10 = v9 | 2;
    *v8 = v10;
    v11 = (unsigned int *)(*a1 + 268);
    v12 = *v11;
    if ( v23[1] )
      v13 = v12 & 0xFFFFFFFB;
    else
      v13 = v12 | 4;
    *v11 = v13;
    v7 = *(_DWORD *)(*a1 + 268) == 0;
  }
  else
  {
    v7 = 2;
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)v21);
  if ( v7 == 2 )
  {
    ModalExperienceDialog::DismissExperience((ModalExperienceDialog *)v2);
  }
  else
  {
    v14 = 0LL;
    v21[0] = 0LL;
    if ( v7 == 1 )
    {
      v15 = (ModalExperienceDialog *)*a1;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v21);
      v16 = ModalExperienceDialog::ComputeNewTargetOwner(v15, v23[1], v21);
      v4 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xD04,
          (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v16);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v21);
        ModalExperienceDialog::DismissExperience((ModalExperienceDialog *)v2);
        return v4;
      }
      v14 = v21[0];
    }
    v17 = *(struct IUnknown **)(*a1 + 240);
    if ( (v17 || v14) && !(unsigned int)SHIsSameObject(v17, (struct IUnknown *)v14) )
    {
      v18 = (__int64 *)(*a1 + 240);
      if ( *v18 )
      {
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow>::operator=(
          v18,
          (__int64 *)v21);
        Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::RemoveFromChain(*a1);
      }
      if ( v14 )
      {
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow>::operator=(
          (__int64 *)(*a1 + 240),
          (__int64 *)v21);
        v19 = Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::AppendToChainLink(
                *a1,
                (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))v14);
        v4 = v19;
        if ( v19 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xD1C,
            (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            (const char *)(unsigned int)v19);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v21);
          ModalExperienceDialog::DismissExperience((ModalExperienceDialog *)v2);
          return v4;
        }
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v21);
  }
  return 0LL;
}
