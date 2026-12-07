/*
 * XREFs of EtwpTiSerializeTokenGroups
 * Callers:
 *     EtwpTiQueryTokenIdentity
 * Callees:
 *     ExAllocatePool2
 *     memmove
 *     RtlLengthSid
 */

__int64 __fastcall EtwpTiSerializeTokenGroups(__int64 a1, unsigned int a2, unsigned int *a3, _QWORD *a4)
{
  _QWORD *v4; // r15
  unsigned int *v5; // r12
  unsigned int v8; // ebp
  unsigned int i; // ebx
  ULONG v10; // eax
  _DWORD *Pool2; // rax
  _DWORD *v12; // r14
  unsigned int v13; // r12d
  _DWORD *v14; // r15
  void *v15; // rbx
  ULONG v16; // eax
  ULONG v17; // eax
  __int64 result; // rax

  v4 = a4;
  v5 = a3;
  if ( a2 )
  {
    v8 = 0;
    for ( i = 0; i < a2; ++i )
    {
      v10 = RtlLengthSid(*(PSID *)(a1 + 16LL * i));
      v8 += v10 + 4;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v8, 'nsIT');
    v12 = Pool2;
    if ( Pool2 )
    {
      if ( a2 )
      {
        v13 = 0;
        v14 = Pool2;
        do
        {
          *v14 = *(_DWORD *)(a1 + 16LL * v13 + 8);
          v15 = *(void **)(a1 + 16LL * v13);
          v16 = RtlLengthSid(v15);
          memmove(v14 + 1, v15, v16);
          v17 = RtlLengthSid(*(PSID *)(a1 + 16LL * v13++));
          v14 = (_DWORD *)((char *)v14 + v17 + 4);
        }
        while ( v13 < a2 );
        v4 = a4;
        v5 = a3;
      }
      *v5 = v8;
      result = 0LL;
      *v4 = v12;
    }
    else
    {
      return 3221225495LL;
    }
  }
  else
  {
    result = 0LL;
    *a3 = 0;
    *a4 = 0LL;
  }
  return result;
}
