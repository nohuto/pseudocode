/*
 * XREFs of PipAddRequestToEdge
 * Callers:
 *     PipAddDependencyEdgeBetweenNodes
 *     PipCreateNewDependencyEdge
 *     PipMergeDependencyEdgeList
 * Callees:
 *     ExAllocatePool2
 *     PipFreeBindingRequestEntry
 *     PipMergeDependencyTypes
 *     RtlDuplicateUnicodeString
 *     RtlEqualUnicodeString
 */

__int64 __fastcall PipAddRequestToEdge(__int64 a1, PCUNICODE_STRING *a2)
{
  _QWORD *v2; // r14
  __int64 v3; // rbx
  _QWORD *v4; // rdi
  _QWORD *v7; // rcx
  unsigned __int64 v8; // r15
  _QWORD *v9; // r8
  int v10; // edx
  _QWORD *v11; // rdi
  _QWORD *Pool2; // rax
  int v13; // edx
  UNICODE_STRING *v14; // rax
  _QWORD *v15; // rax

  v2 = (_QWORD *)(a1 + 56);
  v3 = 0LL;
  v4 = *(_QWORD **)(a1 + 56);
  if ( v4 == (_QWORD *)(a1 + 56) )
  {
LABEL_12:
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x28uLL, 'SpnP');
    v11 = Pool2;
    if ( !Pool2 )
    {
      goto LABEL_21;
    }
    *((_DWORD *)Pool2 + 8) = *((_DWORD *)a2 + 4);
    v13 = *(_DWORD *)a2;
    *((_DWORD *)Pool2 + 4) = *(_DWORD *)a2;
    if ( v13 )
    {
      if ( v13 == 1 )
      {
        v14 = (UNICODE_STRING *)ExAllocatePool2(POOL_FLAG_PAGED, 0x10uLL, 'SpnP');
        v11[3] = v14;
        if ( RtlDuplicateUnicodeString(0, a2[1], v14) < 0 )
        {
          PipFreeBindingRequestEntry(v11);
          v11 = 0LL;
          goto LABEL_21;
        }
      }
    }
    else
    {
      Pool2[3] = a2[1];
    }
    v15 = *(_QWORD **)(a1 + 64);
    if ( (_QWORD *)*v15 != v2 )
    {
      __fastfail(3u);
    }
    *v11 = v2;
    v11[1] = v15;
    *v15 = v11;
    *(_QWORD *)(a1 + 64) = v11;
  }
  else
  {
    while ( !v3 )
    {
      v7 = v4;
      v8 = (unsigned __int64)v4;
      v9 = v4;
      v4 = (_QWORD *)*v4;
      v10 = *((_DWORD *)v7 + 4);
      if ( v10 == *(_DWORD *)a2 )
      {
        if ( v10 )
        {
          if ( v10 == 1 )
          {
            v3 = v8 & -(__int64)(RtlEqualUnicodeString((PCUNICODE_STRING)v7[3], a2[1], 0) != 0);
          }
        }
        else if ( (PCUNICODE_STRING)v7[3] == a2[1] )
        {
          v3 = (__int64)v9;
        }
      }
      if ( v4 == v2 )
      {
        if ( !v3 )
        {
          goto LABEL_12;
        }
        break;
      }
    }
    v11 = 0LL;
    *(_DWORD *)(v3 + 32) |= *((_DWORD *)a2 + 4);
  }
LABEL_21:
  if ( !v3 )
  {
    v3 = (__int64)v11;
  }
  if ( v3 )
  {
    PipMergeDependencyTypes(a1, *((_DWORD *)a2 + 4));
  }
  return v3;
}
