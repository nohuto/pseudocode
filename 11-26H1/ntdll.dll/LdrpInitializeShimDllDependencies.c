/*
 * XREFs of LdrpInitializeShimDllDependencies
 * Callers:
 *     LdrpLoadShimEngine
 * Callees:
 *     LdrpInitializationFailure
 *     LdrpInitializeGraphRecurse
 *     LdrpLogInternal
 *     memset$thunk$772440563353939046
 *     ZwTerminateProcess
 */

int LdrpInitializeShimDllDependencies()
{
  __int64 v0; // rbx
  __int64 v1; // r14
  __int64 v2; // rax
  __int64 *v3; // rsi
  __int64 *v4; // rdi
  __int64 v5; // rcx
  int v6; // eax
  __int64 *i; // rax
  _BYTE v9[32]; // [rsp+40h] [rbp-C0h] BYREF
  int v10; // [rsp+60h] [rbp-A0h]
  NTSTATUS *p_ExitStatus; // [rsp+68h] [rbp-98h]
  char v12; // [rsp+140h] [rbp+40h] BYREF
  NTSTATUS ExitStatus; // [rsp+148h] [rbp+48h] BYREF

  ExitStatus = 0;
  memset_thunk_772440563353939046(v9, 0, 0xD0uLL);
  v0 = qword_1801C88F0;
  v10 = 0x80000;
  p_ExitStatus = &ExitStatus;
  if ( (__int64 *)qword_1801C88F0 != &qword_1801C88F0 )
  {
    do
    {
      if ( *(_DWORD *)(*(_QWORD *)(v0 + 152) + 56LL) == 7 && !*(_QWORD *)(v0 + 176) )
      {
        *(_QWORD *)(v0 + 176) = v9;
      }
      v0 = *(_QWORD *)v0;
    }
    while ( (__int64 *)v0 != &qword_1801C88F0 );
    v0 = qword_1801C88F0;
  }
  ExitStatus = 0;
  v1 = 0LL;
  while ( (__int64 *)v0 != &qword_1801C88F0 )
  {
    v1 = v0;
    if ( (*(_DWORD *)(v0 + 104) & 0x100) != 0 )
    {
      v2 = *(_QWORD *)(v0 + 152);
      v3 = *(__int64 **)(v2 + 40);
      if ( v3 )
      {
        v4 = *(__int64 **)(v2 + 40);
        do
        {
          v4 = (__int64 *)*v4;
          if ( (v4[3] & 1) == 0 )
          {
            v5 = v4[1];
            v6 = *(_DWORD *)(v5 + 56);
            if ( v6 == 7 )
            {
              v12 = 0;
              ExitStatus = LdrpInitializeGraphRecurse(v5, (__int64)&ExitStatus, &v12);
              if ( ExitStatus < 0 )
              {
                goto LABEL_20;
              }
            }
            else if ( v6 == -4 )
            {
              ExitStatus = STATUS_DLL_INIT_FAILED;
              goto LABEL_20;
            }
          }
        }
        while ( v4 != v3 );
      }
    }
    v0 = *(_QWORD *)v0;
  }
LABEL_20:
  for ( i = (__int64 *)qword_1801C88F0; i != &qword_1801C88F0; i = (__int64 *)*i )
  {
    v1 = (__int64)i;
    if ( (_BYTE *)i[22] == v9 )
    {
      i[22] = 0LL;
    }
  }
  if ( ExitStatus < 0 )
  {
    LdrpLogInternal(
      (__int64)"minkernel\\ldr\\ldrinit.c",
      3597LL,
      "LdrpInitializeShimDllDependencies",
      0,
      "Initializing a shim dependency \"%wZ\" failed with status 0x%08lx\n",
      v1 + 72,
      ExitStatus);
    LdrpInitializationFailure(ExitStatus);
    LODWORD(i) = ZwTerminateProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ExitStatus);
  }
  return (int)i;
}
