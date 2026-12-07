/*
 * XREFs of VslpConnectedStandbyWnfCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExpWnfAcquireSubscriptionNameInstance
 *     ExpWnfReadStateData
 *     ExReleaseRundownProtection_0
 *     KeLeaveCriticalRegion
 *     memcmp
 *     memset_0
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall VslpConnectedStandbyWnfCallback(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 v6; // rcx
  __int64 v7; // r8
  struct _KLOCK_ENTRIES *v8; // r9
  _EX_RUNDOWN_REF *v9; // rdi
  int v10; // ebx
  int v11; // eax
  int v13; // eax
  unsigned int v14; // [rsp+30h] [rbp-69h] BYREF
  int v15; // [rsp+38h] [rbp-61h] BYREF
  struct _KLOCK_ENTRIES Buf1; // [rsp+40h] [rbp-59h] BYREF

  v15 = a4;
  memset(&Buf1, 0, 24);
  memset_0(&Buf1.Entries[0].TreeNode, 0, sizeof(struct _KLOCK_ENTRIES));
  v14 = 24;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v9 = (_EX_RUNDOWN_REF *)ExpWnfAcquireSubscriptionNameInstance(v6, a1, v7, v8);
  if ( !v9 )
  {
    v10 = -1073741772;
    KeLeaveCriticalRegion();
    return (unsigned int)v10;
  }
  v11 = ExpWnfReadStateData((__int64)v9, 0, &v15, &Buf1, v14, (int *)&v14);
  v10 = 0;
  if ( v11 < 0 )
  {
    v10 = v11;
  }
  ExReleaseRundownProtection_0(v9 + 1);
  KeLeaveCriticalRegion();
  if ( v10 < 0 )
  {
    return (unsigned int)v10;
  }
  v13 = memcmp(&Buf1, &GUID_SPM_LOW_POWER_CS, 0x10uLL);
  LODWORD(Buf1.Entries[0].OwnerTree.Root) = 0;
  LOBYTE(Buf1.Entries[0].TreeNode.Right) = v13 == 0;
  Buf1.Entries[0].TreeNode.ParentValue = (unsigned __int64)Buf1.Entries[0].LockState.LockState;
  return VslpEnterIumSecureMode(2u, 66, 0, (__int64)&Buf1.Entries[0].TreeNode);
}
