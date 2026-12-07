/*
 * XREFs of PipConvertResolutionsToReservations
 * Callers:
 *     PipDeleteAllDependencyRelations
 *     PnpSurpriseRemovedDeviceNodeDependencyCheck
 * Callees:
 *     PipDeleteBindingIds
 *     PipSetDependency
 */

__int64 __fastcall PipConvertResolutionsToReservations(__int64 a1)
{
  unsigned int v2; // esi
  _QWORD *v3; // r14
  _QWORD *v4; // rbx
  _QWORD *v5; // rbp
  _QWORD *v6; // r15
  _QWORD **v7; // r15
  _QWORD *v8; // rdi
  _QWORD *v9; // rdx
  PCUNICODE_STRING *v10; // rdx
  __int64 v11; // rax
  __int64 v13; // [rsp+20h] [rbp-48h] BYREF
  __int64 v14; // [rsp+28h] [rbp-40h]

  LODWORD(v14) = 0;
  v13 = 0LL;
  if ( a1 )
  {
    v2 = 0;
    PipDeleteBindingIds(a1);
    v3 = (_QWORD *)(a1 + 32);
    v4 = *(_QWORD **)(a1 + 32);
    while ( v4 != v3 )
    {
      v5 = v4;
      v6 = v4;
      v4 = (_QWORD *)*v4;
      if ( !*((_BYTE *)v5 + 56) )
      {
        v7 = (_QWORD **)(v6 + 5);
        v8 = *v7;
        while ( v8 != v7 )
        {
          v9 = v8;
          v8 = (_QWORD *)*v8;
          v10 = (PCUNICODE_STRING *)(v9 + 2);
          if ( *(_DWORD *)v10 == 1 )
          {
            v11 = v5[3];
            LODWORD(v13) = 0;
            v14 = *(_QWORD *)(v11 + 48);
            v2 = PipSetDependency((__int64)&v13, v10);
          }
        }
        *((_BYTE *)v5 + 56) = 1;
      }
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v2;
}
