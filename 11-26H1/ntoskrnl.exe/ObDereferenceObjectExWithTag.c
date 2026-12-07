/*
 * XREFs of ObDereferenceObjectExWithTag
 * Callers:
 *     MiCreateImageOrDataSection
 *     ObpCreateHandle
 * Callees:
 *     ObpDeferObjectDeletion
 *     ObpPushStackInfo
 */

__int64 __fastcall ObDereferenceObjectExWithTag(ULONG_PTR BugCheckParameter2, int a2, __int64 a3)
{
  volatile signed __int64 *v3; // rdi
  __int64 v4; // rbp
  signed __int64 BugCheckParameter4; // rbx

  v3 = (volatile signed __int64 *)(BugCheckParameter2 - 48);
  v4 = a2;
  if ( ObpTraceFlags )
  {
    ObpPushStackInfo(v3, (unsigned __int16)-(__int16)a2, a3);
  }
  BugCheckParameter4 = _InterlockedExchangeAdd64(v3, -(int)v4) - v4;
  if ( BugCheckParameter4 <= 0 )
  {
    if ( *(_QWORD *)(BugCheckParameter2 - 40) )
    {
      KeBugCheckEx(
        0x18u,
        ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)(BugCheckParameter2 - 24) ^ BYTE1(v3))],
        BugCheckParameter2,
        6uLL,
        *(_QWORD *)(BugCheckParameter2 - 40));
    }
    if ( BugCheckParameter4 < 0 )
    {
      KeBugCheckEx(0x18u, 0LL, BugCheckParameter2, 5uLL, BugCheckParameter4);
    }
    ObpDeferObjectDeletion((signed __int64)v3);
  }
  return BugCheckParameter4;
}
