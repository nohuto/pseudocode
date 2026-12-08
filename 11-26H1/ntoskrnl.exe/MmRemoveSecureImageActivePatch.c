/*
 * XREFs of MmRemoveSecureImageActivePatch
 * Callers:
 *     PsDispatchIumService
 * Callees:
 *     ExFreePoolWithTag
 *     memset_0
 *     MiCompareHotPatchNodes
 *     MmAcquireLoadLock
 *     MmReleaseLoadLock
 *     RtlAvlRemoveNode
 */

void __fastcall MmRemoveSecureImageActivePatch(int a1, int a2)
{
  void *v4; // rsi
  struct _KTHREAD *Lock; // rax
  _QWORD *v6; // rbx
  struct _KTHREAD *v7; // rdi
  int v8; // eax
  _BYTE v9[24]; // [rsp+20h] [rbp-48h] BYREF
  int v10; // [rsp+38h] [rbp-30h]
  int v11; // [rsp+3Ch] [rbp-2Ch]

  memset_0(v9, 0, 0x40uLL);
  v4 = 0LL;
  v10 = a1;
  v11 = a2;
  Lock = MmAcquireLoadLock();
  v6 = (_QWORD *)qword_140E36910;
  v7 = Lock;
  if ( qword_140E36910 )
  {
    do
    {
      v8 = MiCompareHotPatchNodes((__int64)v9, (__int64)v6);
      if ( v8 >= 0 )
      {
        if ( v8 <= 0 )
        {
          break;
        }
        v6 = (_QWORD *)v6[1];
      }
      else
      {
        v6 = (_QWORD *)*v6;
      }
    }
    while ( v6 );
    if ( v6 )
    {
      v4 = v6;
      RtlAvlRemoveNode((struct _LIST_ENTRY *)&qword_140E36910, (__int64)v6);
    }
  }
  MmReleaseLoadLock(v7);
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 0);
  }
}
