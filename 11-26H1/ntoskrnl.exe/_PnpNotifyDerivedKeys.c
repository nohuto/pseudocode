/*
 * XREFs of _PnpNotifyDerivedKeys
 * Callers:
 *     _PnpInterfaceClassRaisePropertyChangeEventWorker
 *     _PnpUpdateInterfacesCallback
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall PnpNotifyDerivedKeys(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        __int64 a7)
{
  __int64 i; // rbx
  __int64 j; // rdx
  __int64 v13; // r8
  __int64 result; // rax
  __int64 v15; // rcx

  for ( i = 0LL; (unsigned int)i < a6; i = (unsigned int)(i + 1) )
  {
    for ( j = 0LL; (unsigned int)j < *(_DWORD *)(a5 + 24 * i + 8); j = (unsigned int)(j + 1) )
    {
      v13 = *(_QWORD *)(*(_QWORD *)(a5 + 24 * i) + 8 * j);
      result = *(unsigned int *)(v13 + 16);
      if ( *(_DWORD *)(a4 + 16) == (_DWORD)result )
      {
        v15 = *(_QWORD *)a4 - *(_QWORD *)v13;
        if ( *(_QWORD *)a4 == *(_QWORD *)v13 )
        {
          v15 = *(_QWORD *)(a4 + 8) - *(_QWORD *)(v13 + 8);
        }
        if ( !v15 )
        {
          *(_QWORD *)(a7 + 16) = *(_QWORD *)(a5 + 24 * i + 16);
          result = guard_dispatch_icall_no_overrides(a1, a2, a3, 4LL, a7);
          break;
        }
      }
    }
  }
  return result;
}
