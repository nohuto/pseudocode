/*
 * XREFs of DeregisterIdleDomain
 * Callers:
 *     DeregisterKernelIdleDomains
 * Callees:
 *     <none>
 */

bool __fastcall DeregisterIdleDomain(__int64 a1, _QWORD *a2)
{
  unsigned int *v2; // rax
  _QWORD *v4; // rbx
  char v6; // dl
  _QWORD *i; // rcx
  unsigned __int64 v8; // r8
  bool v9; // si
  __int64 v10; // rax
  _QWORD *v11; // rcx
  _QWORD *v12; // rdx
  void **v13; // rcx
  bool result; // al

  v2 = *(unsigned int **)(a1 + 728);
  v4 = (_QWORD *)a2[1];
  v6 = 1;
  for ( i = (_QWORD *)v4[2]; i != v4 + 2; i = (_QWORD *)*i )
  {
    v8 = (unsigned __int64)(i - 2);
    if ( i - 2 != a2 && v8 >= (unsigned __int64)(v2 + 2) && v8 < (unsigned __int64)v2 + ((32LL * *v2) | 8) )
    {
      v6 = 0;
    }
  }
  v9 = 0;
  if ( v6 )
  {
    v9 = *((_DWORD *)v4 + 8) == *((_DWORD *)v4 + 11);
    KeRemoveProcessorAffinityEx((__int64)(v4 + 6), *(unsigned int *)(a1 + 56));
    --*((_DWORD *)v4 + 8);
  }
  v10 = a2[2];
  if ( *(_QWORD **)(v10 + 8) != a2 + 2 )
  {
    goto LABEL_17;
  }
  v11 = (_QWORD *)a2[3];
  if ( (_QWORD *)*v11 != a2 + 2 )
  {
    goto LABEL_17;
  }
  *v11 = v10;
  *(_QWORD *)(v10 + 8) = v11;
  if ( v11 == (_QWORD *)v10 )
  {
    v12 = (_QWORD *)*v4;
    if ( *(_QWORD **)(*v4 + 8LL) == v4 )
    {
      v13 = (void **)v4[1];
      if ( *v13 == v4 )
      {
        *v13 = v12;
        v12[1] = v13;
        ExFreePoolWithTag(v4, (ULONG)0);
        goto LABEL_16;
      }
    }
LABEL_17:
    __fastfail(3u);
  }
LABEL_16:
  result = v9;
  a2[1] = 0LL;
  return result;
}
