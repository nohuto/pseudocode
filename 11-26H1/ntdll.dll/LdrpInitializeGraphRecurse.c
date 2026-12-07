/*
 * XREFs of LdrpInitializeGraphRecurse
 * Callers:
 *     AVrfInitializeVerifier
 *     LdrGetProcedureAddressForCaller
 *     LdrpInitializeGraphRecurse
 *     LdrpInitializeImportRedirection
 *     LdrpInitializeProcess
 *     LdrpInitializeShimDllDependencies
 *     LdrpPrepareModuleForExecution
 * Callees:
 *     LdrpInitializeGraphRecurse
 *     LdrpInitializeNode
 */

__int64 __fastcall LdrpInitializeGraphRecurse(__int64 a1, __int64 a2, _BYTE *a3)
{
  __int64 **v6; // rsi
  __int64 result; // rax
  __int64 **v8; // rdi
  __int64 *v9; // rcx
  int v10; // eax
  __int64 v11; // rax
  __int64 v12; // rcx
  char v13; // [rsp+40h] [rbp+8h] BYREF

  if ( *(_DWORD *)(a1 + 56) == -4 )
  {
    return 3221225794LL;
  }
  v6 = *(__int64 ***)(a1 + 40);
  v13 = 0;
  if ( v6 )
  {
    v8 = v6;
    do
    {
      v8 = (__int64 **)*v8;
      if ( ((_BYTE)v8[3] & 1) == 0 )
      {
        v9 = v8[1];
        v10 = *((_DWORD *)v9 + 14);
        switch ( v10 )
        {
          case 7:
            result = LdrpInitializeGraphRecurse(v9, a2, &v13);
            if ( (int)result < 0 )
            {
              goto LABEL_9;
            }
            break;
          case -4:
            result = 3221225794LL;
            goto LABEL_9;
          case 8:
            v13 = 1;
            break;
        }
      }
    }
    while ( v8 != v6 );
    if ( v13 )
    {
      v11 = *(_QWORD *)a1;
      *a3 = 1;
      v12 = *(_QWORD *)(v11 + 16);
      if ( v12 )
      {
        if ( a2 != *(_QWORD *)(v12 + 40) )
        {
          return 0LL;
        }
      }
    }
  }
  result = LdrpInitializeNode(a1);
  if ( (int)result < 0 )
  {
LABEL_9:
    *(_DWORD *)(a1 + 56) = -4;
  }
  return result;
}
