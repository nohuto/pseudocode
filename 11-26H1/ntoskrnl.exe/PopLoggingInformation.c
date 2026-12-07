/*
 * XREFs of PopLoggingInformation
 * Callers:
 *     NtPowerInformation
 *     PopDiagTraceControlCallback
 * Callees:
 *     ExAllocatePool2
 *     memmove
 */

__int64 __fastcall PopLoggingInformation(_QWORD *a1, unsigned int *a2)
{
  __int64 v2; // r8
  int v3; // esi
  unsigned int v6; // ebx
  unsigned int v7; // edx
  unsigned int v8; // edi
  _DWORD *Pool2; // rax
  _OWORD *v11; // rbp
  __int64 v12; // r14
  size_t v13; // rbx

  v2 = PowerStateDisableReasonListHead;
  v3 = 0;
  v6 = 4;
  while ( (__int64 *)v2 != &PowerStateDisableReasonListHead )
  {
    v7 = v6 + 16;
    if ( v6 + 16 < v6 )
    {
      return (unsigned int)-1073741675;
    }
    v6 += *(_DWORD *)(v2 + 28) + 16;
    if ( v6 < v7 )
    {
      return (unsigned int)-1073741675;
    }
    v2 = *(_QWORD *)v2;
    ++v3;
  }
  if ( !v3 )
  {
    v6 += 16;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v6, 'fubc');
  if ( Pool2 )
  {
    *a2 = v6;
    v11 = Pool2 + 1;
    v8 = 0;
    *a1 = Pool2;
    *Pool2 = v6;
    if ( v3 )
    {
      v12 = PowerStateDisableReasonListHead;
      while ( (__int64 *)v12 != &PowerStateDisableReasonListHead && v3 )
      {
        v13 = (unsigned int)(*(_DWORD *)(v12 + 28) + 16);
        memmove(v11, (const void *)(v12 + 16), v13);
        v12 = *(_QWORD *)v12;
        v11 = (_OWORD *)((char *)v11 + v13);
        --v3;
      }
    }
    else
    {
      *v11 = 0LL;
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v8;
}
