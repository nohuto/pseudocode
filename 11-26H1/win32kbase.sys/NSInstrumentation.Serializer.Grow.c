/*
 * XREFs of ?Grow@Serializer@NSInstrumentation@@AEAA_N_K@Z
 * Callers:
 *     ??$Serialize@_K@Serializer@NSInstrumentation@@QEAA_NAEA_K@Z
 *     ??$Serialize@_N@Serializer@NSInstrumentation@@QEAA_NAEA_N@Z
 *     ??$Serialize@I@Serializer@NSInstrumentation@@QEAA_NAEAI@Z
 *     ?AdvanceBytes@Serializer@NSInstrumentation@@QEAA_N_K@Z
 * Callees:
 *     memmove
 */

bool __fastcall NSInstrumentation::Serializer::Grow(NSInstrumentation::Serializer *this, unsigned __int64 a2)
{
  SIZE_T v2; // rdi
  char *Pool2; // rax
  char *v5; // rsi
  char *v6; // rax
  bool result; // al

  v2 = a2;
  if ( 2LL * *((_QWORD *)this + 3) > a2 )
  {
    v2 = 2LL * *((_QWORD *)this + 3);
  }
  if ( !*(_QWORD *)this )
  {
    if ( v2 <= 0x1000 )
    {
      v2 = 4096LL;
    }
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0x1000uLL, 'dIsU');
    *(_QWORD *)this = Pool2;
    v5 = Pool2;
    if ( Pool2 )
    {
      goto LABEL_11;
    }
    return 0;
  }
  v6 = (char *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v2, 'dIsU');
  v5 = v6;
  if ( !v6 )
  {
    return 0;
  }
  memmove(v6, *(const void **)this, *((_QWORD *)this + 3));
  ExFreePoolWithTag(*(PVOID *)this, 0);
  *(_QWORD *)this = v5;
LABEL_11:
  *((_QWORD *)this + 3) = v2;
  result = 1;
  *((_QWORD *)this + 1) = &v5[*((_QWORD *)this + 2)];
  return result;
}
