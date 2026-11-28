/*
 * XREFs of ?SetDefaultHandlerForAppUserModelId@CShellExperienceDispatcher@@UEAAJUEventRegistrationToken@@@Z @ 0x180116A50
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18004D410 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ??8Wrappers@WRL@Microsoft@@YA_NAEBVHString@012@AEBQEAUHSTRING__@@@Z @ 0x1800787AC (--8Wrappers@WRL@Microsoft@@YA_NAEBVHString@012@AEBQEAUHSTRING__@@@Z.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18007DB78 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 */

__int64 __fastcall CShellExperienceDispatcher::SetDefaultHandlerForAppUserModelId(
        RTL_SRWLOCK *this,
        struct EventRegistrationToken a2)
{
  _QWORD *Ptr; // rbp
  _QWORD *v5; // rsi
  _QWORD *v6; // rdi
  unsigned int v7; // ebx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  RTL_SRWLOCK *v11; // [rsp+30h] [rbp+8h] BYREF

  wil::AcquireSRWLockExclusive(&v11, this + 17);
  Ptr = this[7].Ptr;
  v5 = this[6].Ptr;
  v6 = v5;
  if ( v5 == Ptr )
  {
LABEL_4:
    v7 = -2147319765;
    v8 = 532LL;
  }
  else
  {
    while ( v6[3] != a2.value )
    {
      v6 += 5;
      if ( v6 == Ptr )
        goto LABEL_4;
    }
    while ( v5[3] == v6[3]
         || !*((_BYTE *)v5 + 32)
         || !Microsoft::WRL::Wrappers::operator==((HSTRING *)(v5[1] + 8LL), (HSTRING *)(v6[1] + 8LL)) )
    {
      v5 += 5;
      if ( v5 == Ptr )
      {
        *((_BYTE *)v6 + 32) = 1;
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v11);
        return 0LL;
      }
    }
    v7 = -2147019873;
    v8 = 541LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
    (const char *)v7);
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v11);
  return v7;
}
