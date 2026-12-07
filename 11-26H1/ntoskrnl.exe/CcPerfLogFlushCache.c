/*
 * XREFs of CcPerfLogFlushCache
 * Callers:
 *     CcFlushCachePreProcess
 * Callees:
 *     __security_check_cookie
 *     CcReferenceSharedCacheMapFileObject
 *     EtwTraceKernelEvent
 *     ObFastDereferenceObjectDeferDelete
 */

__int64 __fastcall CcPerfLogFlushCache(__int64 a1, __int64 a2, _QWORD *a3, int a4, char a5, char a6, char a7)
{
  __int64 result; // rax
  ULONG_PTR v12; // rax
  int v13; // eax
  __int128 v14; // [rsp+30h] [rbp-40h] BYREF
  __int128 v15; // [rsp+40h] [rbp-30h]
  __int64 v16; // [rsp+50h] [rbp-20h]
  _QWORD v17[2]; // [rsp+58h] [rbp-18h] BYREF

  result = 0LL;
  v16 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  if ( a2 )
  {
    v12 = CcReferenceSharedCacheMapFileObject(a2);
    *((_QWORD *)&v14 + 1) = *(_QWORD *)(v12 + 24);
    ObFastDereferenceObjectDeferDelete((signed __int64 *)(a2 + 96), v12, 0x63536343u);
    if ( a3 )
    {
      *(_QWORD *)&v15 = *a3;
    }
    else
    {
      *(_QWORD *)&v15 = 0LL;
    }
    HIDWORD(v15) = *(_DWORD *)(a2 + 152);
    *(_QWORD *)&v14 = a1;
    DWORD2(v15) = a4;
    v13 = a5 != 0;
    LODWORD(v16) = v13;
    if ( a6 )
    {
      v13 |= 2u;
      LODWORD(v16) = v13;
    }
    if ( a7 )
    {
      LODWORD(v16) = v13 | 4;
    }
    v17[1] = 40LL;
    v17[0] = &v14;
    return EtwTraceKernelEvent((unsigned int)v17, 1, -2147352576, 5641, 5249282);
  }
  return result;
}
