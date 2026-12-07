/*
 * XREFs of CmpTransSearchAddTransFromKeyBody
 * Callers:
 *     CmDeleteKey
 *     CmDeleteValueKey
 *     CmEnumerateKey
 *     CmEnumerateValueKey
 *     CmEnumerateValueKeyFromMergedView
 *     CmpSetKeySecurity
 *     CmQueryMultipleValueKey
 *     CmQueryValueKey
 *     CmRenameKey
 *     CmSetKeyFlags
 *     CmSetLastWriteTimeKey
 *     CmSetValueKey
 *     NtDeleteKey
 * Callees:
 *     CmpTransDereferenceTransaction
 *     CmpTransReferenceTransaction
 *     CmpTransSearchAddTrans
 */

__int64 __fastcall CmpTransSearchAddTransFromKeyBody(__int64 a1, char **a2)
{
  __int64 v2; // rbx
  char *v3; // rsi
  __int64 v6; // rcx
  __int64 v7; // r8
  int v8; // edi
  _EX_RUNDOWN_REF *v10; // r9
  __int64 Count; // r8
  int v12; // eax
  char *v13; // [rsp+60h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 56);
  v3 = 0LL;
  v13 = 0LL;
  if ( !v2 && !*(_QWORD *)(a1 + 64) )
  {
    return (unsigned int)-1072103422;
  }
  v6 = *(_QWORD *)(a1 + 8);
  v7 = v6 ^ 1;
  if ( (v6 & 1) == 0 )
  {
    v7 = v6;
  }
  if ( (v2 & 1) != 0 )
  {
    v8 = CmpTransReferenceTransaction(v2, a2, v7);
    if ( v8 >= 0 )
    {
      if ( *(_QWORD *)((v2 & 0xFFFFFFFFFFFFFFFEuLL) + 16) )
      {
        v3 = *(char **)((v2 & 0xFFFFFFFFFFFFFFFEuLL) + 16);
        v8 = 0;
      }
      else
      {
        v8 = -1072103422;
      }
      if ( v2 )
      {
        CmpTransDereferenceTransaction(v2);
      }
    }
  }
  else
  {
    v10 = *(_EX_RUNDOWN_REF **)(v7 + 32);
    Count = v10[520].Count;
    if ( !Count )
    {
      return (unsigned int)-1072103419;
    }
    v12 = CmpTransSearchAddTrans(v2, *(void **)(a1 + 64), Count, v10, 0, &v13);
    v3 = v13;
    v8 = v12;
  }
  if ( v8 >= 0 )
  {
    *a2 = v3;
    return 0;
  }
  return (unsigned int)v8;
}
