/*
 * XREFs of BcpDisplayErrorInformation
 * Callers:
 *     BgpFwDisplayBugCheckScreen
 * Callees:
 *     __security_check_cookie
 *     BcpConvertBugDataToString
 *     BcpDisplayCriticalCharacter
 *     BcpDisplayCriticalString
 *     BcpSanitizeDriverName
 *     BcpSetCursorPosition
 */

__int64 __fastcall BcpDisplayErrorInformation(int a1, int a2, __int64 a3, unsigned __int16 *a4, __int64 a5, char a6)
{
  int v6; // r15d
  __int64 v7; // r14
  __int64 v9; // rdi
  __int64 v10; // r8
  int v11; // ecx
  int v12; // ebx
  __int64 v13; // r8
  int v14; // esi
  __int64 v15; // r8
  __int16 v16; // cx
  int v17; // r8d
  __int64 v18; // r8
  unsigned __int16 *v19; // rbx
  __int64 v20; // r8
  __int16 v21; // cx
  int v22; // r8d
  __int64 v23; // r8
  __int64 v24; // r15
  __int64 i; // rbx
  __int64 v26; // r8
  __int64 v27; // r10
  __int64 result; // rax
  int v29; // [rsp+28h] [rbp-D8h] BYREF
  int v30; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v31; // [rsp+38h] [rbp-C8h]
  int v32; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v33[2]; // [rsp+48h] [rbp-B8h] BYREF
  char *v34; // [rsp+50h] [rbp-B0h]
  unsigned __int16 *v35; // [rsp+58h] [rbp-A8h]
  __int64 v36; // [rsp+60h] [rbp-A0h]
  char v37; // [rsp+70h] [rbp-90h] BYREF

  v6 = BcpCursor;
  v7 = a1;
  v29 = 0;
  v31 = 0LL;
  v33[1] = 0;
  v35 = a4;
  v9 = 21LL * a1;
  v36 = a3;
  v30 = BcpCursor;
  BcpTextBoxLeftEdgeOverride = (__int64)&v30;
  BcpDisplayCriticalString(&stru_140E3EDC0.Length, dword_140E0F130[21 * v7 + 1], a3, v7);
  BcpDisplayCriticalString(&stru_140E3EDD0.Length, dword_140E0F130[v9 + 1], v10, v7);
  v11 = dword_140E0F130[v9 + 11];
  v12 = v11 + dword_140EF03F0 + v11;
  v29 = v12;
  BcpSetCursorPosition(v6, v11 + dword_140EF03F0, &v29);
  BcpDisplayCriticalString(&stru_140E3ED10.Length, dword_140E0F130[v9], v13, v7);
  v14 = v12 + dword_140E0F130[v9 + 11];
  v29 = v14;
  BcpSetCursorPosition(v6, v12, &v29);
  BcpDisplayCriticalString(&stru_140E3EDB0.Length, dword_140E0F130[v9], v15, v7);
  BcpDisplayCriticalCharacter(v16, dword_140E0F130[v9], v17);
  BcpDisplayCriticalString((unsigned __int16 *)(a5 + 16), dword_140E0F130[v9], v18, v7);
  v19 = v35;
  if ( v35 )
  {
    v29 = v14 + dword_140E0F130[v9 + 11];
    BcpSetCursorPosition(v6, v14, &v29);
    BcpDisplayCriticalString(&stru_140E3EDA0.Length, dword_140E0F130[v9], v20, v7);
    BcpDisplayCriticalCharacter(v21, dword_140E0F130[v9], v22);
    v33[0] = 0x800000;
    v34 = &v37;
    BcpSanitizeDriverName(v19, (__int64)v33);
    BcpDisplayCriticalString((unsigned __int16 *)v33, dword_140E0F130[v9], v23, v7);
  }
  v31 = BcpCursor;
  v32 = dword_140EF03F0;
  v29 = 0;
  BcpSetCursorPosition(0, 0, &v29);
  v24 = v36;
  for ( i = 0LL; i != 4; ++i )
  {
    BcpConvertBugDataToString(*(_QWORD *)(v24 + 8 * i), 16 * i + a5 + 32);
    if ( BcpDisplayParameters || (a6 & 8) != 0 && a2 == 317 )
    {
      BcpDisplayCriticalString((unsigned __int16 *)(v27 + a5 + 32), dword_140E0F130[v9], v26, v7);
      BcpSetCursorPosition(0, dword_140EF03F0, 0LL);
    }
  }
  result = BcpSetCursorPosition(v31, SHIDWORD(v31), &v32);
  BcpTextBoxLeftEdgeOverride = 0LL;
  return result;
}
