/*
 * XREFs of PspProcessReturnAttributeForProcessCreation
 * Callers:
 *     PspBuildCreateProcessContext
 * Callees:
 *     ExRaiseDatatypeMisalignment
 *     ProbeForWrite
 *     RtlCopyVolatileMemory
 *     RtlWriteULong64ToUser
 */

__int64 __fastcall PspProcessReturnAttributeForProcessCreation(__int64 a1, _QWORD *a2, SIZE_T a3, __int64 a4, char a5)
{
  __int64 v5; // r9
  _QWORD *v8; // rcx
  SIZE_T Source; // [rsp+50h] [rbp+18h] BYREF

  Source = a3;
  v5 = a3;
  if ( *(_QWORD *)(a1 + 8) != a3 )
  {
    return 3221225485LL;
  }
  if ( a5 )
  {
    ProbeForWrite(*(volatile void **)(a1 + 16), a3, 4u);
    v5 = Source;
  }
  *a2 = *(_QWORD *)(a1 + 16);
  v8 = *(_QWORD **)(a1 + 24);
  if ( v8 )
  {
    if ( a5 )
    {
      if ( ((unsigned __int8)v8 & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      RtlWriteULong64ToUser(v8, v5);
    }
    else
    {
      RtlCopyVolatileMemory(v8, &Source, 8uLL);
    }
  }
  return 0LL;
}
