/*
 * XREFs of ?IncrementExpectedStopCount@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x180013058
 * Callers:
 *     ?ShowStartView@XamlLauncherState@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z @ 0x18001B460 (-ShowStartView@XamlLauncherState@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLA.c)
 *     ?Split@ShowJumpViewActivity@JumpViewProvider@@QEAA?AV12@XZ @ 0x18025B470 (-Split@ShowJumpViewActivity@JumpViewProvider@@QEAA-AV12@XZ.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800735D8 (-LockExclusive@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@AEAA-AV-$unique_any_t@V-$unique_storage.c)
 */

void __fastcall wil::ActivityBase<1,70368744177664,5>::IncrementExpectedStopCount(__int64 a1)
{
  RTL_SRWLOCK *v2; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  wil::ActivityBase<1,70368744177664,5>::LockExclusive(a1, &SRWLock);
  v2 = SRWLock;
  ++*(_DWORD *)(*(_QWORD *)(a1 + 48) + 80LL);
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
}
