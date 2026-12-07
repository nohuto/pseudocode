/*
 * XREFs of CmGetKCBCacheSecurity
 * Callers:
 *     CmpSetSecurityDescriptorInfo
 * Callees:
 *     CmpTransUowIsEqual
 */

__int64 __fastcall CmGetKCBCacheSecurity(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v6; // r14
  __int64 v7; // r15
  __int64 v8; // rbp
  __int64 v9; // r14
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx

  v2 = *(_QWORD *)(a1 + 88);
  if ( !a2 )
  {
    return *(_QWORD *)(a1 + 88);
  }
  v6 = *(_QWORD *)(a1 + 216);
  v7 = a1 + 208;
  if ( a1 + 208 == v6 )
  {
    v8 = *(_QWORD *)(a1 + 216);
    v9 = 0LL;
  }
  else
  {
    v8 = *(_QWORD *)(v6 + 8);
    v9 = v6 - 32;
  }
  while ( 1 )
  {
    if ( !v9 )
    {
      return v2;
    }
    v10 = *(_QWORD *)(v9 + 56);
    if ( !v10 )
    {
      goto LABEL_9;
    }
    if ( v10 == a2 )
    {
      goto LABEL_8;
    }
    v11 = *(_QWORD *)(v10 + 56);
    if ( v11 )
    {
      v12 = *(_QWORD *)(a2 + 56);
      if ( v12 )
      {
        break;
      }
    }
    if ( CmpTransUowIsEqual((const void *)(v10 + 88), (const void *)(a2 + 88)) )
    {
      goto LABEL_8;
    }
LABEL_9:
    if ( !v8 )
    {
      v8 = *(_QWORD *)(a1 + 216);
    }
    if ( v7 == v8 )
    {
      v9 = 0LL;
    }
    else
    {
      v9 = v8 - 32;
      v8 = *(_QWORD *)(v8 + 8);
    }
  }
  if ( v11 != v12 )
  {
    goto LABEL_9;
  }
LABEL_8:
  if ( *(_DWORD *)(v9 + 68) != 9 )
  {
    goto LABEL_9;
  }
  return *(_QWORD *)(v9 + 88);
}
