/*
 * XREFs of RtlMBMessageWParamCharToWCS
 * Callers:
 *     fnHkINLPMSG
 *     NtUserfnINWPARAMCHAR
 *     xxxDispatchMessage
 * Callees:
 *     ?ConvertToAndFromWideChar@@YAHIPEAGHPEADHH@Z
 *     ?THREAD_CODEPAGE@@YAGXZ
 */

__int64 __fastcall RtlMBMessageWParamCharToWCS(int a1, CHAR *a2)
{
  unsigned __int64 v2; // rbp
  BOOL v3; // r14d
  __int64 v6; // rdx
  _BYTE *v7; // rcx
  unsigned int v8; // esi
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // ebx
  int v12; // ebx
  int v13; // ebx
  int v14; // ebx
  int v15; // ebx
  int v16; // ebx
  int v17; // ebx
  int v18; // ebx
  unsigned __int64 v19; // rax
  unsigned int v20; // eax
  unsigned int UnicodeString; // [rsp+60h] [rbp+8h] BYREF

  v2 = *(unsigned __int16 *)a2;
  UnicodeString = 0;
  v3 = 0;
  v8 = (unsigned __int16)THREAD_CODEPAGE();
  v11 = a1 - 47;
  if ( v11 )
  {
    v12 = v11 - 157;
    if ( v12 )
    {
      v13 = v12 - 54;
      if ( v13 )
      {
        v14 = v13 - 1;
        if ( !v14 )
        {
          goto LABEL_16;
        }
        v15 = v14 - 3;
        if ( !v15 )
        {
          goto LABEL_16;
        }
        v16 = v15 - 1;
        if ( !v16 )
        {
          goto LABEL_16;
        }
        v17 = v16 - 8;
        if ( v17 )
        {
          v18 = v17 - 17;
          if ( !v18 )
          {
            goto LABEL_16;
          }
          if ( v18 != 358 )
          {
            return 1LL;
          }
        }
      }
      else
      {
        v7 = *(_BYTE **)(W32GetUserSessionState(v7, v6, v9, v10) + 21040);
        LOBYTE(v7) = (*v7 & 2) != 0;
        v3 = (((*(_QWORD *)a2 & 0x80000000LL) != 0) & (unsigned __int8)v7) != 0;
      }
      if ( (**(_DWORD **)(W32GetUserSessionState(v7, v6, v9, v10) + 21040) & 2) != 0 )
      {
        if ( (v2 & 0xFF00) != 0 )
        {
          v19 = (v2 >> 8) | ((unsigned __int64)(unsigned __int8)v2 << 8);
        }
        else
        {
          v19 = (unsigned __int8)v2;
        }
        *(_QWORD *)a2 = v19;
      }
    }
  }
LABEL_16:
  if ( (_WORD)v8 == NlsAnsiCodePage || !(_WORD)v8 )
  {
    if ( RtlMultiByteToUnicodeN((PWCH)&UnicodeString, 4u, 0LL, a2, 2u) >= 0 )
    {
      goto LABEL_19;
    }
  }
  else if ( (unsigned int)ConvertToAndFromWideChar(v8, (unsigned __int16 *)&UnicodeString, 4u, a2, 2u, 1) )
  {
LABEL_19:
    v20 = UnicodeString;
    if ( v3 )
    {
      v20 = UnicodeString | 0x80000000;
    }
    *(_QWORD *)a2 = v20;
    return 1LL;
  }
  return 0LL;
}
