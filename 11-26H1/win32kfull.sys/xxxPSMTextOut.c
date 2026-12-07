/*
 * XREFs of xxxPSMTextOut
 * Callers:
 *     ?xxxDrawMenuItemText@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@PEAUHDC__@@HHPEAGHH@Z
 *     xxxDrawMenuBarUnderlines
 *     xxxRealDrawMenuItem
 * Callees:
 *     ?CALL_LPK@@YAHQEAUtagTHREADINFO@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     _GetTextMetricsW
 *     GetPrefixCount
 *     GreExtTextOutW
 *     GreGetTextColor
 *     GreGetTextExtentW
 *     GreSetBkColor
 *     xxxClientPSMTextOut
 */

void __fastcall xxxPSMTextOut(Gre::Base *a1, __int64 a2, __int64 a3, WCHAR *a4, unsigned int a5, int a6)
{
  unsigned int v7; // r13d
  int v8; // r15d
  __int64 v10; // r12
  unsigned __int16 *v11; // rsi
  struct tagTHREADINFO *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  int PrefixCount; // edi
  int v17; // ebx
  int v18; // r12d
  int v19; // edi
  int TextColor; // eax
  int v21; // ebx
  struct tagSIZE v22; // [rsp+40h] [rbp-69h] BYREF
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-61h] BYREF
  _OWORD v24[2]; // [rsp+58h] [rbp-51h] BYREF
  __int128 v25; // [rsp+78h] [rbp-31h]
  __int64 v26; // [rsp+88h] [rbp-21h]
  int v27; // [rsp+90h] [rbp-19h]
  int v28[4]; // [rsp+98h] [rbp-11h] BYREF

  v7 = a3;
  v8 = a2;
  memset(v24, 0, sizeof(v24));
  v10 = W32GetUserSessionState(a1, a2, a3, a4) + 58152;
  v26 = 0LL;
  v11 = (unsigned __int16 *)v10;
  v27 = 0;
  v22 = 0LL;
  *(_QWORD *)&DestinationString.Length = v10;
  v25 = 0LL;
  v12 = PtiCurrent();
  if ( (unsigned int)CALL_LPK(v12, v13, v14, v15) )
  {
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, a4);
    xxxClientPSMTextOut(a1, v8, v7, (char **)&DestinationString, a5, a6);
    return;
  }
  if ( a5 < 0xFF || (v11 = (unsigned __int16 *)Win32AllocPoolZInit(2LL * (int)(a5 + 1), 1953657685LL)) != 0LL )
  {
    PrefixCount = GetPrefixCount((__int16 *)a4, a5, (__int64)v11, a5);
    if ( (a6 & 0x200000) == 0 )
    {
      GreExtTextOutW((__int64)a1, v8, v7, 0, 0LL, v11, a5 - HIWORD(PrefixCount));
    }
    if ( (_WORD)PrefixCount == 0xFFFF || (a6 & 0x100000) != 0 )
    {
      if ( v11 == (unsigned __int16 *)v10 )
      {
        return;
      }
      goto LABEL_17;
    }
    if ( (unsigned int)GetTextMetricsW((__int64)a1, (__int64)v24) )
    {
      v17 = v25;
      v18 = DWORD1(v24[0]);
    }
    else
    {
      v17 = 0;
      v18 = 0;
    }
    if ( (_WORD)PrefixCount )
    {
      GreGetTextExtentW((__int64)a1, v11, (unsigned __int16)PrefixCount, &v22);
      v8 += v22.cx - v17;
    }
    GreGetTextExtentW((__int64)a1, &v11[(unsigned __int16)PrefixCount], 1u, &v22);
    v19 = v18 + v7 + 1;
    v28[0] = v8;
    v28[1] = v19;
    v28[3] = v19 + 1;
    v28[2] = v8 + LOWORD(v22.cx) - v17 / 2;
    TextColor = GreGetTextColor((__int64)a1);
    v21 = GreSetBkColor((__int64)a1, TextColor);
    GreExtTextOutW((__int64)a1, v8, v19, 2, v28, (unsigned __int16 *)&pszFormat, 0);
    GreSetBkColor((__int64)a1, v21);
    if ( v11 != *(unsigned __int16 **)&DestinationString.Length )
    {
LABEL_17:
      Win32FreePool(v11);
    }
  }
}
