/*
 * XREFs of AuthzBasepFreeSecurityAttributeValues
 * Callers:
 *     AuthzBasepDeleteAllSecurityAttributeValues
 *     AuthzBasepDeleteSecurityAttribute
 *     AuthzBasepRollbackSecurityAttributeChanges
 * Callees:
 *     ExFreePoolWithTag
 */

__int64 *__fastcall AuthzBasepFreeSecurityAttributeValues(__int64 a1, char a2)
{
  void **v3; // rdi
  _QWORD *v4; // rcx
  _QWORD *v5; // rax
  void **v6; // rdx
  __int64 *result; // rax
  _QWORD **v8; // rdx
  void **v9; // r8
  int v10; // ecx
  __int64 *v11; // rsi
  __int64 **v12; // rcx

  if ( !a2 )
  {
    v3 = (void **)(a1 + 72);
    while ( 1 )
    {
      v4 = *v3;
      if ( *v3 == v3 )
      {
        break;
      }
      if ( (v4[4] & 2) != 0 )
      {
        v8 = (_QWORD **)v4[2];
        if ( v8[1] != v4 + 2 || (v9 = (void **)v4[3], *v9 != v4 + 2) )
        {
LABEL_18:
          __fastfail(3u);
        }
        *v9 = v8;
        v8[1] = v9;
        *((_DWORD *)v4 + 8) &= ~2u;
        if ( a1 )
        {
          --*(_DWORD *)(a1 + 88);
        }
      }
      if ( (v4[4] & 1) != 0 )
      {
        v5 = (_QWORD *)*v4;
        if ( *(_QWORD **)(*v4 + 8LL) != v4 )
        {
          goto LABEL_18;
        }
        v6 = (void **)v4[1];
        if ( *v6 != v4 )
        {
          goto LABEL_18;
        }
        *v6 = v5;
        v5[1] = v6;
        *((_DWORD *)v4 + 8) &= ~1u;
        if ( a1 )
        {
          --*(_DWORD *)(a1 + 60);
          if ( (v4[4] & 4) != 0 )
          {
            --*(_DWORD *)(a1 + 64);
          }
        }
      }
      ExFreePoolWithTag(v4, 0);
    }
  }
  result = *(__int64 **)(a1 + 96);
  if ( result != (__int64 *)(a1 + 96) )
  {
    do
    {
      v10 = *((_DWORD *)result + 4);
      v11 = (__int64 *)*result;
      if ( (v10 & 1) == 0 )
      {
        if ( (v10 & 2) != 0 )
        {
          if ( (__int64 *)v11[1] != result )
          {
            goto LABEL_18;
          }
          v12 = (__int64 **)result[1];
          if ( *v12 != result )
          {
            goto LABEL_18;
          }
          *v12 = v11;
          v11[1] = (__int64)v12;
          *((_DWORD *)result + 4) &= ~2u;
          if ( a1 )
          {
            --*(_DWORD *)(a1 + 88);
          }
        }
        ExFreePoolWithTag(result - 2, 0);
      }
      result = v11;
    }
    while ( v11 != (__int64 *)(a1 + 96) );
  }
  return result;
}
