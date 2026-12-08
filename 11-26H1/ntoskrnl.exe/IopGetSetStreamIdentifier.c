/*
 * XREFs of IopGetSetStreamIdentifier
 * Callers:
 *     IoAllocateSfioStreamIdentifier
 * Callees:
 *     ExAllocatePool2
 *     IopGetSetSpecificExtension
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

__int64 __fastcall IopGetSetStreamIdentifier(PFILE_OBJECT a1, unsigned int a2, __int64 a3, _QWORD *a4, char a5)
{
  __int64 v6; // r15
  __int64 result; // rax
  _QWORD *v10; // rbx
  KSPIN_LOCK *p_IrpListLock; // rbp
  KIRQL v12; // dl
  _QWORD *v13; // rax
  KIRQL v14; // al
  _QWORD *v15; // rcx
  _QWORD *Pool2; // rdi
  unsigned int v17; // ebx
  _QWORD *v18; // [rsp+30h] [rbp-48h] BYREF
  __int64 *v19; // [rsp+38h] [rbp-40h] BYREF

  v6 = a2;
  v18 = 0LL;
  result = IopGetSetSpecificExtension(a1, 4, 0x10u, a5, &v18, &v19);
  if ( (int)result < 0 )
  {
    goto LABEL_8;
  }
  v10 = v18;
  if ( !v18 )
  {
LABEL_7:
    result = 0LL;
LABEL_8:
    *a4 = 0LL;
    return result;
  }
  p_IrpListLock = &a1->IrpListLock;
  v12 = KeAcquireSpinLockRaiseToDpc(p_IrpListLock);
  v13 = (_QWORD *)*v10;
  if ( !*v10 )
  {
    v10[1] = v10;
    v13 = v10;
    *v10 = v10;
  }
  while ( v13 != v10 )
  {
    if ( v13[3] == a3 )
    {
      if ( a5 )
      {
        *a4 = 0LL;
        v17 = -1073741791;
      }
      else
      {
        v17 = 0;
        *a4 = v13[2];
      }
      KeReleaseSpinLock(p_IrpListLock, v12);
      return v17;
    }
    v13 = (_QWORD *)*v13;
  }
  KeReleaseSpinLock(p_IrpListLock, v12);
  if ( !a5 )
  {
    goto LABEL_7;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v6 + 32, 'tSoI');
  if ( !Pool2 )
  {
    result = 3221225626LL;
    goto LABEL_8;
  }
  v14 = KeAcquireSpinLockRaiseToDpc(p_IrpListLock);
  v15 = (_QWORD *)v10[1];
  if ( (_QWORD *)*v15 != v10 )
  {
    __fastfail(3u);
  }
  Pool2[1] = v15;
  *Pool2 = v10;
  *v15 = Pool2;
  v10[1] = Pool2;
  Pool2[2] = Pool2 + 4;
  Pool2[3] = a3;
  *a4 = Pool2 + 4;
  KeReleaseSpinLock(p_IrpListLock, v14);
  return 0LL;
}
