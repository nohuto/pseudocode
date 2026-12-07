/*
 * XREFs of RtlWCSMessageWParamCharToMB
 * Callers:
 *     SfnINWPARAMCHAR
 *     SfnINWPARAMDBCSCHAR
 *     xxxDispatchMessage
 * Callees:
 *     ?ConvertToAndFromWideChar@@YAHIPEAGHPEADHH@Z
 *     ?THREAD_CODEPAGE@@YAGXZ
 */

__int64 __fastcall RtlWCSMessageWParamCharToMB(int a1, __int64 a2)
{
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  unsigned int v12; // edi
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  ULONG BytesInUnicodeString; // r8d
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  unsigned __int64 v22; // rcx
  unsigned int MultiByteString; // [rsp+40h] [rbp+8h] BYREF

  v3 = a1 - 47;
  if ( v3 )
  {
    v4 = v3 - 157;
    if ( v4 )
    {
      v5 = v4 - 54;
      if ( v5 )
      {
        v6 = v5 - 1;
        if ( v6 )
        {
          v7 = v6 - 3;
          if ( v7 )
          {
            v8 = v7 - 1;
            if ( v8 )
            {
              v9 = v8 - 8;
              if ( v9 )
              {
                v10 = v9 - 17;
                if ( v10 )
                {
                  if ( v10 != 358 )
                  {
                    return 1LL;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  v12 = (unsigned __int16)THREAD_CODEPAGE();
  MultiByteString = 0;
  BytesInUnicodeString = (**(_DWORD **)(W32GetUserSessionState(v14, v13, v15, v16) + 21040) & 2) != 0 ? 2 : 4;
  if ( (_WORD)v12 == NlsAnsiCodePage || !(_WORD)v12 )
  {
    if ( RtlUnicodeToMultiByteN((PCHAR)&MultiByteString, 4u, 0LL, (PCWCH)a2, BytesInUnicodeString) >= 0 )
    {
      goto LABEL_16;
    }
LABEL_13:
    *(_QWORD *)a2 = 0LL;
    return 1LL;
  }
  if ( !(unsigned int)ConvertToAndFromWideChar(
                        v12,
                        (unsigned __int16 *)a2,
                        BytesInUnicodeString,
                        (char *)&MultiByteString,
                        4u,
                        0) )
  {
    goto LABEL_13;
  }
LABEL_16:
  if ( (**(_DWORD **)(W32GetUserSessionState(v19, v18, v20, v21) + 21040) & 2) != 0 )
  {
    if ( (MultiByteString & 0xFF00) != 0 )
    {
      v22 = ((unsigned __int64)(unsigned __int16)MultiByteString >> 8) | (((unsigned __int8)MultiByteString | ((unsigned __int64)*(unsigned __int16 *)(a2 + 2) << 8)) << 8);
    }
    else
    {
      v22 = (unsigned __int8)MultiByteString;
    }
    *(_QWORD *)a2 = v22;
  }
  else
  {
    *(_QWORD *)a2 = MultiByteString;
  }
  return 1LL;
}
