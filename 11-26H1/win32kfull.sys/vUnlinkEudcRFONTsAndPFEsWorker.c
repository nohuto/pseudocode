/*
 * XREFs of vUnlinkEudcRFONTsAndPFEsWorker
 * Callers:
 *     vUnlinkEudcRFONTsAndPFEs
 * Callees:
 *     vMakeInactiveHelper
 */

__int64 __fastcall vUnlinkEudcRFONTsAndPFEsWorker(_QWORD *a1, __int64 a2, __int64 *a3)
{
  __int64 v3; // r9
  __int64 result; // rax
  __int64 *v8; // rbx
  int v9; // esi
  __int64 i; // rdx
  __int64 *v11; // rcx
  __int64 v12; // rax
  __int64 *v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rdx

  v3 = *a3;
  result = *(unsigned int *)(*a3 + 52);
  if ( (result & 8) == 0 )
  {
    result = v3 + 72;
    v8 = *(__int64 **)(v3 + 72);
    while ( v8 != (__int64 *)result )
    {
      v9 = 1;
      for ( i = 0LL; (unsigned int)i < *((_DWORD *)v8 + 90); i = (unsigned int)(i + 1) )
      {
        v11 = (__int64 *)(v8[33] + 8 * i);
        if ( *v11 )
        {
          v12 = *(_QWORD *)(*v11 + 120);
          v9 = 0;
          if ( v12 == *a1 || v12 == a1[1] )
          {
            vMakeInactiveHelper(v11);
            if ( *(_QWORD *)(*(v8 - 46) + 120) == a2 )
            {
              goto LABEL_12;
            }
            break;
          }
        }
      }
      if ( !v8[33] || !v9 )
      {
        goto LABEL_15;
      }
LABEL_12:
      v13 = (__int64 *)v8[33];
      if ( v13 != v8 + 34 )
      {
        Win32FreePool(v13);
      }
      v8[33] = 0LL;
      *(__int64 *)((char *)v8 + 356) = 0LL;
      *((_DWORD *)v8 + 88) = 0;
LABEL_15:
      *((_DWORD *)v8 + 58) = 0;
      v3 = *a3;
      v8 = (__int64 *)*v8;
      result = *a3 + 72;
    }
    v14 = 0LL;
    if ( *(_DWORD *)(v3 + 216) )
    {
      do
      {
        v15 = *(_QWORD *)(v3 + 8 * v14 + 224);
        if ( *(_QWORD *)(v15 + 120) == a2 )
        {
          *(_QWORD *)(v15 + 120) = 0LL;
        }
        v3 = *a3;
        v14 = (unsigned int)(v14 + 1);
      }
      while ( (unsigned int)v14 < *(_DWORD *)(*a3 + 216) );
    }
  }
  return result;
}
