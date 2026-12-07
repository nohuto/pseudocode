/*
 * XREFs of ClientLoadLocalT1Fonts
 * Callers:
 *     xxxLW_LoadFonts
 * Callees:
 *     ??0LeaveEnterCrit@@QEAA@XZ
 *     ??1LeaveEnterCrit@@QEAA@XZ
 *     ?GetCount@AtomicExecutionCheck@@SAIXZ
 */

void __fastcall ClientLoadLocalT1Fonts(__int64 a1, __int64 a2)
{
  unsigned int Count; // eax
  char v3; // [rsp+40h] [rbp+8h] BYREF
  int v4; // [rsp+48h] [rbp+10h] BYREF
  __int64 v5; // [rsp+50h] [rbp+18h] BYREF

  v5 = 0LL;
  v4 = 0;
  Count = AtomicExecutionCheck::GetCount(a1, a2);
  if ( Count )
  {
    KeBugCheckEx(0x160u, Count, 0LL, 0LL, 0LL);
  }
  LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)&v3);
  EtwTraceBeginCallback(77LL);
  KeUserModeCallback(77LL, 0LL, 0LL, (__int64)&v5, (__int64)&v4);
  EtwTraceEndCallback(77LL);
  LeaveEnterCrit::~LeaveEnterCrit((LeaveEnterCrit *)&v3);
}
