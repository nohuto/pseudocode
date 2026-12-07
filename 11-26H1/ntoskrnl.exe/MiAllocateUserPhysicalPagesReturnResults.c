/*
 * XREFs of MiAllocateUserPhysicalPagesReturnResults
 * Callers:
 *     MiAllocateUserPhysicalPages
 * Callees:
 *     ExFreePoolWithTag
 *     KiUnstackDetachProcess
 *     MiModeCopyExceptionFilterEx
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlWriteULong64ToUser
 */

_QWORD *__fastcall MiAllocateUserPhysicalPagesReturnResults(__int64 a1, _QWORD *a2, int a3)
{
  unsigned __int64 v6; // r11
  unsigned __int64 v7; // r10
  _QWORD *v8; // rdx
  _QWORD *v9; // rsi
  unsigned __int64 v10; // r9
  char *v11; // rcx
  unsigned __int64 i; // r8
  unsigned __int64 v13; // r15
  unsigned __int64 *v14; // rcx
  char *v15; // r14
  char v16; // r13
  _QWORD *j; // rsi
  volatile void *v18; // rdx
  size_t v19; // r12
  _QWORD *result; // rax
  _QWORD *v21; // rsi
  _QWORD *v22; // rdi

  if ( (*(_DWORD *)a1 & 1) != 0 )
  {
    KiUnstackDetachProcess(a1 + 48, 0);
    *(_DWORD *)a1 &= ~1u;
  }
  v6 = *(_QWORD *)(a1 + 32);
  v7 = v6 / *(_QWORD *)(a1 + 24);
  if ( v7 != 1 )
  {
    v8 = (_QWORD *)*a2;
    if ( *a2 )
    {
      do
      {
        v9 = (_QWORD *)*v8;
        v10 = (unsigned __int64)*((unsigned int *)v8 + 10) >> 12;
        v11 = (char *)(v8 + 6);
        for ( i = 0LL; i < v10; i += v7 )
        {
          *(_QWORD *)v11 = v8[i + 6];
          v11 += 8;
        }
        *((_DWORD *)v8 + 10) = (unsigned int)((v11 - (char *)v8 - 48) >> 3) << 12;
        v8 = v9;
      }
      while ( v9 );
    }
  }
  v13 = a2[1];
  v14 = *(unsigned __int64 **)(a1 + 144);
  v15 = *(char **)(a1 + 152);
  v16 = *(_BYTE *)(a1 + 8);
  if ( a3 >= 0 )
  {
    if ( v16 )
    {
      RtlWriteULong64ToUser(v14, v13 / v6);
    }
    else
    {
      *v14 = v13 / v6;
    }
  }
  for ( j = (_QWORD *)*a2; j; j = (_QWORD *)*j )
  {
    v18 = j + 6;
    v19 = 8 * ((unsigned __int64)*((unsigned int *)j + 10) >> 12);
    if ( v16 )
    {
      RtlCopyToUser(v15, v18, v19);
    }
    else
    {
      RtlCopyVolatileMemory(v15, v18, v19);
    }
    v15 += v19;
  }
  result = (_QWORD *)*a2;
  if ( *a2 )
  {
    v21 = a2 + 2;
    do
    {
      v22 = (_QWORD *)*result;
      if ( result != v21 )
      {
        ExFreePoolWithTag(result, 0);
      }
      result = v22;
    }
    while ( v22 );
  }
  *(_QWORD *)(a1 + 16) -= v13;
  return result;
}
