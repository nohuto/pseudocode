/*
 * XREFs of MiReturnCloneResources
 * Callers:
 *     MiCloneProcessAddressSpace
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MiDeleteInsertedCloneVads
 *     MiFreeCloneDescriptorAndHeader
 *     MiFreeForkMaps
 *     MiInsertClone
 *     MiLockAndInsertPageInFreeList
 *     MiLockProcessParentPage
 *     MiReturnFullProcessCommitment
 *     PsReturnProcessNonPagedPoolQuota
 */

__int64 __fastcall MiReturnCloneResources(_QWORD *a1, int a2)
{
  _KPROCESS *v2; // rsi
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rdx
  __int64 v8; // rax
  _QWORD *v9; // rax
  _QWORD *v10; // rbx
  _QWORD *v11; // rdx
  __int64 v12; // r8
  unsigned __int64 v13; // r9
  __int64 v14; // rcx
  _OWORD v16[3]; // [rsp+20h] [rbp-68h] BYREF

  v2 = (_KPROCESS *)a1[1];
  v5 = a1[32];
  memset(v16, 0, sizeof(v16));
  if ( v5 )
  {
    MiReturnFullProcessCommitment((ULONG_PTR)v2, v5);
  }
  v6 = a1[35];
  v7 = a1[36];
  if ( v7 > v6 )
  {
    PsReturnProcessNonPagedPoolQuota((ULONG_PTR)v2, v7 - v6);
  }
  v8 = a1[42];
  if ( v8 != -1 )
  {
    MiLockAndInsertPageInFreeList(48 * v8 - 0x220000000000LL);
  }
  v9 = (_QWORD *)a1[37];
  if ( v9 )
  {
    do
    {
      v10 = (_QWORD *)*v9;
      ExFreePoolWithTag(v9, 0);
      v9 = v10;
    }
    while ( v10 );
  }
  v11 = (_QWORD *)a1[3];
  if ( v11 )
  {
    v12 = 0LL;
    v13 = 0LL;
    if ( !v11[5] )
    {
      goto LABEL_14;
    }
    do
    {
      v14 = 32 * v13++;
      v12 += *(_QWORD *)(v14 + v11[3] + 24);
    }
    while ( v13 < v11[5] );
    if ( v12 )
    {
      v11[6] = v12;
      MiInsertClone((__int64)v2, v11, 0);
    }
    else
    {
LABEL_14:
      MiFreeCloneDescriptorAndHeader((ULONG_PTR)v2, v11);
    }
  }
  KiStackAttachProcess(v2, 0, (__int64)v16);
  MiLockProcessParentPage(v2, 0);
  MiFreeForkMaps((__int64)(a1 + 6));
  if ( a2 < 0 )
  {
    MiDeleteInsertedCloneVads((ULONG_PTR)v2);
  }
  return KiUnstackDetachProcess((__int64)v16, 0);
}
