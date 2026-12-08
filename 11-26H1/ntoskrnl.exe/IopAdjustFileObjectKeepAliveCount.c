/*
 * XREFs of IopAdjustFileObjectKeepAliveCount
 * Callers:
 *     IoIncrementKeepAliveCount
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopAllocateFileObjectExtension
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

__int64 __fastcall IopAdjustFileObjectKeepAliveCount(PFILE_OBJECT a1, __int64 a2, int a3, _DWORD *a4, _QWORD *a5)
{
  _QWORD *v5; // rbp
  _QWORD *v9; // rbx
  _QWORD *FileObjectExtension; // rbx
  _QWORD *Pool2; // rsi
  int v12; // edi
  KIRQL v13; // al
  __int64 v14; // rcx
  KIRQL v15; // r9
  __int64 *i; // r8
  int v17; // eax
  int v18; // edx
  __int64 *v20; // rdi
  _QWORD *v21; // rax
  bool v22; // al
  _DWORD *v23; // rax
  __int64 *v24; // [rsp+20h] [rbp-58h] BYREF

  v5 = 0LL;
  if ( a3 )
  {
    v24 = 0LL;
    v12 = IopAllocateFileObjectExtension(a1, &v24, 0);
    if ( v12 >= 0 )
    {
      v20 = v24;
      FileObjectExtension = (_QWORD *)v24[2];
      if ( FileObjectExtension )
      {
LABEL_23:
        v12 = 0;
        Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'aKoI');
        if ( Pool2 )
        {
          v5 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'aKoI');
          if ( !v5 )
          {
            ExFreePoolWithTag(Pool2, 0);
            Pool2 = 0LL;
          }
        }
        goto LABEL_5;
      }
      v21 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'EFoI');
      FileObjectExtension = v21;
      if ( v21 )
      {
        if ( _InterlockedCompareExchange64(v20 + 2, (signed __int64)v21, 0LL) )
        {
          ExFreePoolWithTag(v21, 0);
          FileObjectExtension = a1->FileObjectExtension;
          if ( FileObjectExtension )
          {
            FileObjectExtension = (_QWORD *)FileObjectExtension[2];
          }
        }
        goto LABEL_23;
      }
      return (unsigned int)-1073741670;
    }
    return (unsigned int)v12;
  }
  v9 = a1->FileObjectExtension;
  if ( v9 )
  {
    FileObjectExtension = (_QWORD *)v9[2];
    if ( FileObjectExtension )
    {
      Pool2 = 0LL;
      v12 = 0;
LABEL_5:
      v13 = KeAcquireSpinLockRaiseToDpc(&a1->IrpListLock);
      v14 = FileObjectExtension[3];
      v15 = v13;
      if ( v14 )
      {
        for ( i = (__int64 *)FileObjectExtension[3]; i; i = (__int64 *)*i )
        {
          if ( i[1] == a2 )
          {
            v17 = *((_DWORD *)i + 4);
            v18 = v17 + 1;
            if ( !a3 )
            {
              v18 = v17 - 1;
            }
            *((_DWORD *)i + 4) = v18;
            *a5 = i[3];
            *a4 = v18;
            goto LABEL_12;
          }
        }
      }
      if ( a3 )
      {
        if ( Pool2 )
        {
          *Pool2 = v14;
          FileObjectExtension[3] = Pool2;
          *((_DWORD *)Pool2 + 4) = 1;
          Pool2[1] = a2;
          Pool2[3] = v5;
          v5[3] = a2;
          v5[5] = a1;
          v22 = 0;
          if ( (a1->Flags & 0x20000000) != 0 )
          {
            v23 = a1->FileObjectExtension;
            if ( !v23 || (*v23 & 8) == 0 )
            {
              v22 = 1;
            }
          }
          *((_BYTE *)v5 + 18) = v22;
          Pool2 = 0LL;
          *a5 = v5;
          v5 = 0LL;
          *a4 = 1;
        }
        else
        {
          v12 = -1073741670;
          Pool2 = 0LL;
        }
      }
      else
      {
        v12 = -1073741811;
      }
LABEL_12:
      KeReleaseSpinLock(&a1->IrpListLock, v15);
      if ( Pool2 )
      {
        ExFreePoolWithTag(Pool2, 0);
      }
      if ( v5 )
      {
        ExFreePoolWithTag(v5, 0);
      }
      return (unsigned int)v12;
    }
  }
  return 3221225485LL;
}
