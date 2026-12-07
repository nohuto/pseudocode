/*
 * XREFs of vUnlinkAllEudcRFONTsAndPFEsWorker
 * Callers:
 *     PFTOBJ::EnumeratePFFs__vUnlinkAllEudcRFONTsAndPFEs_::_5_::_lambda_3___
 *     vUnlinkAllEudcRFONTsAndPFEs
 * Callees:
 *     vMakeInactiveHelper
 */

__int64 __fastcall vUnlinkAllEudcRFONTsAndPFEsWorker(int a1, __int64 *a2)
{
  __int64 v2; // r8
  __int64 result; // rax
  __int64 *v6; // rbx
  unsigned int i; // edi
  __int64 *v8; // rcx
  __int64 *v9; // rcx
  unsigned int v10; // ecx
  __int64 v11; // rdx

  v2 = *a2;
  result = *(unsigned int *)(*a2 + 52);
  if ( (result & 8) == 0 )
  {
    result = v2 + 72;
    v6 = *(__int64 **)(v2 + 72);
    while ( v6 != (__int64 *)result )
    {
      if ( v6[30] )
      {
        vMakeInactiveHelper(v6 + 30);
      }
      if ( v6[31] )
      {
        vMakeInactiveHelper(v6 + 31);
      }
      if ( v6[32] )
      {
        vMakeInactiveHelper(v6 + 32);
      }
      if ( a1 && v6[33] )
      {
        for ( i = 0; i < *((_DWORD *)v6 + 90); ++i )
        {
          v8 = (__int64 *)(v6[33] + 8LL * i);
          if ( *v8 )
          {
            vMakeInactiveHelper(v8);
          }
        }
        v9 = (__int64 *)v6[33];
        if ( v9 != v6 + 34 )
        {
          Win32FreePool(v9);
        }
        *(__int64 *)((char *)v6 + 356) = 0LL;
        v6[33] = 0LL;
        *((_DWORD *)v6 + 88) = 0;
      }
      *((_DWORD *)v6 + 58) = 0;
      v2 = *a2;
      v6 = (__int64 *)*v6;
      result = *a2 + 72;
    }
    if ( a1 )
    {
      v10 = 0;
      if ( *(_DWORD *)(v2 + 216) )
      {
        do
        {
          result = v10;
          v11 = *(_QWORD *)(v2 + 8LL * v10 + 224);
          if ( *(_QWORD *)(v11 + 120) )
          {
            *(_QWORD *)(v11 + 120) = 0LL;
          }
          v2 = *a2;
          ++v10;
        }
        while ( v10 < *(_DWORD *)(*a2 + 216) );
      }
    }
  }
  return result;
}
