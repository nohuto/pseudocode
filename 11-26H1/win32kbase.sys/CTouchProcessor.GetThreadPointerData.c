/*
 * XREFs of ?GetThreadPointerData@CTouchProcessor@@QEAA_KPEAUtagTHREADINPUTPOINTERLIST@@GPEAKPEAHPEAPEAUHWND__@@@Z
 * Callers:
 *     ?GetPointerMessagePoint@CTouchProcessor@@QEAAHGPEAUtagPOINT@@@Z
 *     ?ReferenceFrameFromId@CTouchProcessor@@QEAAPEBUCPointerInputFrame@@G@Z
 *     NtUserGetPointerCursorId
 *     NtUserGetRawPointerDeviceData
 * Callees:
 *     ?FindThreadPointerData@CTouchProcessor@@QEAAPEAUtagTHREADPOINTERDATA@@PEAU_LIST_ENTRY@@G@Z
 *     _guard_dispatch_icall
 */

_LIST_ENTRY *__fastcall CTouchProcessor::GetThreadPointerData(
        CTouchProcessor *this,
        struct _LIST_ENTRY *a2,
        unsigned __int16 a3,
        unsigned int *a4,
        int *a5,
        HWND *a6)
{
  _LIST_ENTRY *ThreadPointerData; // rbx
  int (*v11)(void); // rax
  __int64 v12; // rcx
  __int64 (__fastcall *v14)(struct _LIST_ENTRY *, _QWORD); // rax

  ThreadPointerData = 0LL;
  v11 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(this) + 48) + 6072LL);
  if ( !v11 )
  {
    goto LABEL_18;
  }
  if ( v11() >= 0 )
  {
    v14 = *(__int64 (__fastcall **)(struct _LIST_ENTRY *, _QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v12) + 48)
                                                                 + 6080LL);
    if ( v14 )
    {
      ThreadPointerData = (_LIST_ENTRY *)v14(a2, a3);
    }
  }
  if ( !ThreadPointerData )
  {
LABEL_18:
    ThreadPointerData = CTouchProcessor::FindThreadPointerData(this, a2, a3);
    if ( !ThreadPointerData )
    {
      return 0LL;
    }
  }
  if ( ((__int64)ThreadPointerData[3].Flink & 8) != 0 )
  {
    return 0LL;
  }
  if ( a4 )
  {
    *a4 = HIDWORD(ThreadPointerData[1].Flink);
  }
  if ( a5 )
  {
    *a5 = -((__int64)ThreadPointerData[3].Flink & 1);
  }
  if ( a6 )
  {
    *a6 = (HWND)ThreadPointerData[2].Blink;
  }
  return ThreadPointerData[1].Blink;
}
