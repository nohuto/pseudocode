/*
 * XREFs of GetPenDoubleClickTime
 * Callers:
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 * Callees:
 *     ?LoadPointerDevicePenSettings@@YAHXZ
 */

__int64 __fastcall GetPenDoubleClickTime(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 UserSessionState; // rbx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 result; // rax
  __int64 v14; // rcx

  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  if ( !*(_DWORD *)(UserSessionState + 19392) && !(unsigned int)LoadPointerDevicePenSettings(v5, v4, v7, v8) )
  {
    return *(unsigned int *)(W32GetUserSessionState(v10, v9, v11, v12) + 15728);
  }
  v14 = *(_QWORD *)(UserSessionState + 19400);
  result = *(unsigned int *)(v14 + 44);
  if ( (_DWORD)result == -1 )
  {
    return *(unsigned int *)(v14 + 40);
  }
  return result;
}
