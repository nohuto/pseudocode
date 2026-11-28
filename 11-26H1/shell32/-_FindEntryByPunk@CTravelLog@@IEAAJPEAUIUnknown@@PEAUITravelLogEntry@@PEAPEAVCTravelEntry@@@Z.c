/*
 * XREFs of ?_FindEntryByPunk@CTravelLog@@IEAAJPEAUIUnknown@@PEAUITravelLogEntry@@PEAPEAVCTravelEntry@@@Z @ 0x1800D90D0
 * Callers:
 *     ?TravelToEntry@CTravelLog@@UEAAJPEAUIUnknown@@PEAUITravelLogEntry@@@Z @ 0x1800D9070 (-TravelToEntry@CTravelLog@@UEAAJPEAUIUnknown@@PEAUITravelLogEntry@@@Z.c)
 *     ?DeleteEntry@CTravelLog@@UEAAJPEAUIUnknown@@PEAUITravelLogEntry@@@Z @ 0x180457C70 (-DeleteEntry@CTravelLog@@UEAAJPEAUIUnknown@@PEAUITravelLogEntry@@@Z.c)
 *     ?InsertEntry@CTravelLog@@UEAAJPEAUIUnknown@@PEAUITravelLogEntry@@H0PEAPEAU3@@Z @ 0x1804583B0 (-InsertEntry@CTravelLog@@UEAAJPEAUIUnknown@@PEAUITravelLogEntry@@H0PEAPEAU3@@Z.c)
 * Callees:
 *     ?CanInvoke@CTravelEntry@@QEAAHPEAUIUnknown@@H@Z @ 0x1800A640C (-CanInvoke@CTravelEntry@@QEAAHPEAUIUnknown@@H@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x1800D7BF0 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 */

__int64 __fastcall CTravelLog::_FindEntryByPunk(
        CTravelLog *this,
        struct IUnknown *a2,
        struct IUnknown *a3,
        struct CTravelEntry **a4)
{
  __int64 v4; // rbx
  BOOL v10; // edi

  v4 = *((_QWORD *)this + 7);
  if ( SHIsSameObject(a3, *((struct IUnknown **)this + 5)) )
  {
    *a4 = (struct CTravelEntry *)*((_QWORD *)this + 5);
    return 0LL;
  }
  else
  {
    v10 = 1;
    while ( v4 )
    {
      if ( CTravelEntry::CanInvoke((CTravelEntry *)v4, a2, v10) && SHIsSameObject((struct IUnknown *)v4, a3) )
      {
        *a4 = (struct CTravelEntry *)v4;
        return 0LL;
      }
      v10 = v10 && *(_DWORD *)(v4 + 36) == 2;
      v4 = *(_QWORD *)(v4 + 128);
    }
    *a4 = 0LL;
    return 2147500037LL;
  }
}
