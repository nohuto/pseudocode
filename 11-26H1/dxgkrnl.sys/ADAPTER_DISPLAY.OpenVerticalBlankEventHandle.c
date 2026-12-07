/*
 * XREFs of ?OpenVerticalBlankEventHandle@ADAPTER_DISPLAY@@QEAAJIKDPEAPEAX@Z
 * Callers:
 *     DxgkOpenVerticalBlankEventInternal
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

NTSTATUS __fastcall ADAPTER_DISPLAY::OpenVerticalBlankEventHandle(
        ADAPTER_DISPLAY *this,
        unsigned int a2,
        ACCESS_MASK a3,
        KPROCESSOR_MODE a4,
        void **Handle)
{
  __int64 v6; // rbp

  v6 = a2;
  *Handle = 0LL;
  if ( (a3 & 2) != 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 7072;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"!(DesiredAccess & EVENT_MODIFY_STATE)",
      7072LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  return ObOpenObjectByPointer(
           *(PVOID *)(4024 * v6 + *((_QWORD *)this + 16) + 904),
           0,
           0LL,
           a3,
           (POBJECT_TYPE)ExEventObjectType,
           a4,
           Handle);
}
