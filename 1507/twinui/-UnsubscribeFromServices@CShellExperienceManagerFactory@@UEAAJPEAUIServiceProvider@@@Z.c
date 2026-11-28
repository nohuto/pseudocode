/*
 * XREFs of ?UnsubscribeFromServices@CShellExperienceManagerFactory@@UEAAJPEAUIServiceProvider@@@Z @ 0x1801081C0
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180042658 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AV-$SyncLockT@USRWLockExclusiveTraits@HandleTr.c)
 *     ?SetReady@CShellExperienceManagerFactory@@AEAAX_N@Z @ 0x1800D3914 (-SetReady@CShellExperienceManagerFactory@@AEAAX_N@Z.c)
 *     ??$AsStrong@UIClosable@Foundation@Windows@@@ExperienceManagerUtils@@YA?AV?$ComPtr@UIClosable@Foundation@Windows@@@WRL@Microsoft@@AEAVWeakRef@23@@Z @ 0x180108358 (--$AsStrong@UIClosable@Foundation@Windows@@@ExperienceManagerUtils@@YA-AV-$ComPtr@UIClosable@Fou.c)
 *     ?Close@CHostExperienceManager@@UEAAJXZ @ 0x180108490 (-Close@CHostExperienceManager@@UEAAJXZ.c)
 *     ?Close@CActionCenterExperienceManager@@UEAAJXZ @ 0x180108590 (-Close@CActionCenterExperienceManager@@UEAAJXZ.c)
 *     ?Close@CTestExperienceManager@@UEAAJXZ @ 0x180108800 (-Close@CTestExperienceManager@@UEAAJXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CShellExperienceManagerFactory::UnsubscribeFromServices(
        RTL_SRWLOCK *this,
        struct IServiceProvider *a2)
{
  RTL_SRWLOCK *v3; // rsi
  RTL_SRWLOCK *v4; // rbp
  RTL_SRWLOCK *v5; // r15
  char *v6; // rax
  CActionCenterExperienceManager *v7; // rbx
  struct IInspectable *v8; // r14
  int (*v10)(CActionCenterExperienceManager *__hidden); // rdi
  char v11; // [rsp+28h] [rbp-30h] BYREF
  struct IInspectable *v12; // [rsp+60h] [rbp+8h] BYREF
  PSRWLOCK SRWLock; // [rsp+70h] [rbp+18h] BYREF
  CActionCenterExperienceManager *v14; // [rsp+78h] [rbp+20h]

  CShellExperienceManagerFactory::SetReady(this - 5, 0);
  v3 = this + 12;
  v4 = this + 27;
  if ( &this[12] != &this[27] )
  {
    v5 = this + 11;
    do
    {
      v14 = 0LL;
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&SRWLock, v5);
      v6 = (char *)ExperienceManagerUtils::AsStrong<Windows::Foundation::IClosable>(&v12);
      v7 = 0LL;
      if ( &v11 != v6 )
      {
        v7 = *(CActionCenterExperienceManager **)v6;
        *(_QWORD *)v6 = 0LL;
      }
      v14 = v7;
      v8 = v12;
      if ( v12 )
      {
        v12 = 0LL;
        ((void (__fastcall *)(struct IInspectable *))v8->lpVtbl->Release)(v8);
      }
      if ( SRWLock )
      {
        ReleaseSRWLockExclusive(SRWLock);
        SRWLock = 0LL;
      }
      if ( v7 )
      {
        v10 = *(int (**)(CActionCenterExperienceManager *__hidden))(*(_QWORD *)v7 + 48LL);
        if ( v10 == CActionCenterExperienceManager::Close )
        {
          CActionCenterExperienceManager::Close(v7);
        }
        else if ( (char *)v10 == (char *)CTestExperienceManager::Close )
        {
          CTestExperienceManager::Close(v7);
        }
        else if ( v10 == CHostExperienceManager::Close )
        {
          CHostExperienceManager::Close(v7);
        }
        else
        {
          ((void (__fastcall *)(CActionCenterExperienceManager *))v10)(v7);
        }
      }
      if ( v7 )
      {
        v14 = 0LL;
        (*(void (__fastcall **)(CActionCenterExperienceManager *))(*(_QWORD *)v7 + 16LL))(v7);
      }
      ++v3;
    }
    while ( v3 != v4 );
  }
  return 0LL;
}
