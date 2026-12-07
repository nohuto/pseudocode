/*
 * XREFs of ?xxxReportWindowHotKey@@YAXPEBUtagHOTKEY@@PEAUtagWND@@W4ReportHotKeyHint@@@Z
 * Callers:
 *     ?xxxReportHotKey@@YA?AW4tagHotKeyCallBackResult@@PEBUtagHOTKEY@@_NPEBUtagHOTKEY_CALLBACK_CONTEXT@@@Z
 * Callees:
 *     ?Execute@ShellHangDetection@@YAXXZ
 *     ?GetDestination@CHILDHOTKEY@@QEBA?AUDestination@1@XZ
 *     ?xxxReportHotKeyToShell@@YAXPEAUtagWND@@_J_KPEAUHWND__@@W4ReportHotKeyHint@@@Z
 *     _PostMessage
 */

char __fastcall xxxReportWindowHotKey(__int64 a1, __int64 *a2, __int64 a3)
{
  char v3; // r14
  char v4; // si
  int v7; // edx
  int v8; // ecx
  __int64 v9; // r8
  int v10; // edx
  int v11; // ecx
  __int64 v12; // r8
  __int64 v13; // rbx
  char result; // al
  __int64 v15; // r8
  _QWORD v16[3]; // [rsp+30h] [rbp-18h] BYREF

  v3 = a3;
  v4 = a3 & 1;
  if ( *(_DWORD *)(a1 + 40) == -7 )
  {
    *(_DWORD *)(W32GetUserSessionState(a1, (_DWORD)a2, a3) + 15052) = 0;
  }
  ShellHangDetection::Execute((ShellHangDetection *)a1);
  if ( *(_QWORD *)(W32GetUserSessionState(v8, v7, v9) + 15008) )
  {
    *(_QWORD *)(W32GetUserSessionState(v11, v10, v12) + 15008) = 0LL;
  }
  v13 = *(_QWORD *)(a1 + 56);
  if ( v13 == a1 + 56 )
  {
    PostMessage((struct tagWND *)a2, 0x112u, 61744LL, 0LL);
    LOBYTE(v15) = v4;
    return LastWokenThread::Set(a2[2], 1LL, v15);
  }
  else
  {
    result = (unsigned __int8)CHILDHOTKEY::GetDestination(v13 - 32, v16);
    if ( LODWORD(v16[0]) )
    {
      return xxxReportHotKeyToShell(
               (_QWORD *)v16[1],
               *(unsigned __int16 *)(a1 + 32) | (*(unsigned __int16 *)(a1 + 36) << 16),
               *(int *)(v13 - 12),
               *(_QWORD *)(v13 - 8),
               v3);
    }
  }
  return result;
}
