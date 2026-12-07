/*
 * XREFs of SetDpiDepSysMet
 * Callers:
 *     InitLoadResources
 * Callees:
 *     <none>
 */

__int64 __fastcall SetDpiDepSysMet(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // edi
  __int64 v4; // rsi
  __int64 v5; // rcx
  int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 result; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rcx
  unsigned int v13; // ebx
  __int64 v14; // rdi
  __int64 v15; // [rsp+40h] [rbp-18h]

  v3 = a2;
  v4 = (int)a1;
  if ( (int)a2 < 0 )
  {
    LODWORD(v15) = 0;
    DbgkWerCaptureLiveKernelDump((__int64)L"win32kbase.sys", 400LL, 19LL, (int)a2, (int)a1, 0LL, 0LL, 0LL, v15);
    v3 = 1;
  }
  v5 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 21040);
  v6 = *(_DWORD *)(v5 + 4 * v4 + 2284);
  result = W32GetUserSessionState(v5, v7, v8);
  v12 = *(_QWORD *)(result + 21040);
  *(_DWORD *)(v12 + 4 * v4 + 2284) = v3;
  if ( v3 != v6 )
  {
    v13 = 2;
    v14 = 4 * v4 + 2524;
    do
    {
      result = W32GetUserSessionState(v12, v10, v11);
      ++v13;
      v12 = *(_QWORD *)(result + 21040);
      *(_DWORD *)(v14 + v12) = -1;
      v14 += 120LL;
    }
    while ( v13 < 0x12 );
  }
  return result;
}
