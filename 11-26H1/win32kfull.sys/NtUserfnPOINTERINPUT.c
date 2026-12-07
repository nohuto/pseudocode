/*
 * XREFs of NtUserfnPOINTERINPUT
 * Callers:
 *     NtUserfnPARENTNOTIFY
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     IsPointerInputMessage
 *     IsPointerParentNotify
 *     UserSetLastError
 *     xxxSendPointerMessage
 */

__int64 __fastcall NtUserfnPOINTERINPUT(
        __int64 a1,
        unsigned int a2,
        unsigned __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6)
{
  __int64 v10; // rbx
  __int64 v11; // rdx
  struct tagTHREADINFO *v12; // r10
  char v13; // r9
  __int64 v14; // r8

  v10 = 0LL;
  v12 = PtiCurrent();
  if ( (unsigned __int64)(a1 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    UserSetLastError(1400);
    return v10;
  }
  v13 = a6;
  v14 = (unsigned int)(a6 - 689);
  if ( a6 == 689
    || (v14 = (unsigned int)(a6 - 691), a6 == 691)
    || (v14 = (unsigned int)(a6 - 695), (unsigned int)v14 <= 1) )
  {
    if ( a2 == 528 )
    {
      if ( !IsPointerParentNotify(528, a3) )
      {
        return v10;
      }
      a3 >>= 16;
      return xxxSendPointerMessage((__int64)v12, (unsigned __int16)a3, a1, a2, v10, a5, v13);
    }
    if ( a2 == 587 )
    {
      v10 = a4;
      return xxxSendPointerMessage((__int64)v12, (unsigned __int16)a3, a1, a2, v10, a5, v13);
    }
    if ( (a2 != 592 || (*((_DWORD *)v12 + 340) & 0x2000LL) != 0)
      && IsPointerInputMessage(a2, v11, v14)
      && *(_QWORD *)(*(_QWORD *)(a1 + 16) + 456LL) == *((_QWORD *)v12 + 57) )
    {
      return xxxSendPointerMessage((__int64)v12, (unsigned __int16)a3, a1, a2, v10, a5, v13);
    }
  }
  return v10;
}
