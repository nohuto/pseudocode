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

__int64 __fastcall PspProcessReturnAttributeForProcessCreation(
        struct _PS_ATTRIBUTE *a1,
        _QWORD *a2,
        SIZE_T a3,
        __int64 a4,
        char a5)
{
  SIZE_T v5; // r9
  PSIZE_T ReturnLength; // rcx
  SIZE_T Source; // [rsp+50h] [rbp+18h] BYREF

  Source = a3;
  v5 = a3;
  if ( a1->Size != a3 )
  {
    return 3221225485LL;
  }
  if ( a5 )
  {
    ProbeForWrite(a1->ValuePtr, a3, 4u);
    v5 = Source;
  }
  *a2 = a1->Value;
  ReturnLength = a1->ReturnLength;
  if ( ReturnLength )
  {
    if ( a5 )
    {
      if ( ((unsigned __int8)ReturnLength & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      RtlWriteULong64ToUser(ReturnLength, v5);
    }
    else
    {
      RtlCopyVolatileMemory(ReturnLength, &Source, 8uLL);
    }
  }
  return 0LL;
}
