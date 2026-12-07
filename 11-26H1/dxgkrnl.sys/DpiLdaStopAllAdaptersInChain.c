/*
 * XREFs of DpiLdaStopAllAdaptersInChain
 * Callers:
 *     DpiFdoHandleStopDevice
 *     DpiKsrStopAdapter
 * Callees:
 *     DpiFdoStopAdapter
 */

__int64 __fastcall DpiLdaStopAllAdaptersInChain(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v5; // rax
  int v6; // ecx
  __int64 i; // rdi
  __int64 v8; // r13
  __int64 v9; // r14
  int v10; // ecx

  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_BYTE *)(v2 + 508) != 1 )
  {
    v5 = *(_QWORD *)(v2 + 2832);
    if ( !v5 )
    {
      v6 = *(_DWORD *)(v2 + 236);
      if ( v6 == 2 || *(_DWORD *)(v2 + 240) == 2 && ((v6 - 3) & 0xFFFFFFFC) == 0 && v6 != 4 )
      {
        DpiFdoStopAdapter(a1, a2);
      }
      return 0LL;
    }
    v2 = *(_QWORD *)(v5 + 64);
  }
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(v2 + 2840); i = (unsigned int)(i + 1) )
  {
    v8 = *(_QWORD *)(*(_QWORD *)(v2 + 2832) + 8 * i);
    v9 = *(_QWORD *)(v8 + 64);
    v10 = *(_DWORD *)(v9 + 236);
    if ( v10 == 2 || *(_DWORD *)(v9 + 240) == 2 && ((v10 - 3) & 0xFFFFFFFC) == 0 && v10 != 4 )
    {
      DpiFdoStopAdapter(v8, a2);
      if ( v8 != a1 )
      {
        *(_DWORD *)(v9 + 236) = 1;
      }
    }
  }
  return 0LL;
}
