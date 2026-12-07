/*
 * XREFs of ?Resize@CPointerHashTable@NSInstrumentation@@AEAA_NXZ
 * Callers:
 *     ?Insert@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX0@Z
 * Callees:
 *     ?InsertWithHash@CPointerHashTable@NSInstrumentation@@AEAAX_KPEBX1@Z
 *     memset_0
 */

char __fastcall NSInstrumentation::CPointerHashTable::Resize(NSInstrumentation::CPointerHashTable *this)
{
  __int64 v1; // rdi
  unsigned int v3; // r14d
  PVOID Pool2; // rax
  PVOID v5; // r15
  const void **v7; // rbp
  const void **v8; // rbx

  v1 = *((unsigned int *)this + 10);
  v3 = 2 * v1;
  if ( (unsigned __int64)(2 * v1) > 0xFFFFFFFF )
  {
    return 0;
  }
  if ( 16 * (unsigned __int64)v3 > 0xFFFFFFFF )
  {
    return 0;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 16LL * v3, '8IsU');
  v5 = Pool2;
  if ( !Pool2 )
  {
    return 0;
  }
  memset_0(Pool2, 0, 16LL * v3);
  ++*((_DWORD *)this + 11);
  v7 = (const void **)*((_QWORD *)this + 4);
  *((_QWORD *)this + 4) = v5;
  *((_DWORD *)this + 10) = v3;
  if ( (_DWORD)v1 )
  {
    v8 = v7;
    do
    {
      if ( *v8 )
      {
        NSInstrumentation::CPointerHashTable::InsertWithHash(
          this,
          0x9E3779B97F34A803uLL * ((unsigned __int64)*v8 >> 4),
          (unsigned __int64 *)*v8,
          v8[1]);
      }
      v8 += 2;
      --v1;
    }
    while ( v1 );
  }
  ExFreePoolWithTag(v7, 0);
  return 1;
}
