/*
 * XREFs of BiGetNtPartitionPath
 * Callers:
 *     BiConvertBootEnvironmentDeviceToNt
 * Callees:
 *     BiTranslateSymbolicLink
 *     BiVerifyBootPartition
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     SyspartEnumerateDisks
 */

__int64 __fastcall BiGetNtPartitionPath(int *a1, wchar_t **a2)
{
  int v3; // ebx
  PVOID Pool2; // rax
  char v5; // al
  wchar_t *v7; // rax
  __int128 v8; // [rsp+30h] [rbp-30h] BYREF
  __int128 v9; // [rsp+40h] [rbp-20h] BYREF
  __int128 v10; // [rsp+50h] [rbp-10h] BYREF
  wchar_t *v11; // [rsp+80h] [rbp+20h] BYREF

  v11 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v3 = BiVerifyBootPartition(a1, &v10, (_QWORD *)&v10 + 1, (int **)&v9 + 1, (_QWORD *)&v8 + 1, 0LL);
  if ( v3 >= 0 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0x6AuLL, 'KDCB');
    *(_QWORD *)&v9 = Pool2;
    if ( !Pool2 )
    {
      v3 = -1073741801;
      goto LABEL_13;
    }
    if ( *((_QWORD *)&v8 + 1) && !(_QWORD)v10 )
    {
      v5 = BYTE1(v8);
      if ( !*((_QWORD *)&v10 + 1) )
      {
        v5 = 1;
      }
      BYTE1(v8) = v5;
    }
    v3 = SyspartEnumerateDisks((__int64)BiGetNtPartitionPathCallback, (__int64)&v8);
    if ( v3 >= 0 )
    {
      if ( (_BYTE)v8 )
      {
        if ( BiTranslateSymbolicLink((PCWSTR)v9, &v11) < 0 )
        {
          v7 = (wchar_t *)v9;
        }
        else
        {
          ExFreePoolWithTag((PVOID)v9, 'KDCB');
          v7 = v11;
          *(_QWORD *)&v9 = v11;
        }
        *a2 = v7;
        v3 = 0;
        goto LABEL_15;
      }
      v3 = -1073741811;
    }
  }
  Pool2 = (PVOID)v9;
LABEL_13:
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 'KDCB');
  }
LABEL_15:
  if ( *((_QWORD *)&v8 + 1) )
  {
    ExFreePoolWithTag(*((PVOID *)&v8 + 1), 'KDCB');
  }
  return (unsigned int)v3;
}
