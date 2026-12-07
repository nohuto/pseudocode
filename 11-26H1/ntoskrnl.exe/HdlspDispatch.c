/*
 * XREFs of HdlspDispatch
 * Callers:
 *     HdlspKernelAddLogEntry
 *     HeadlessDispatch
 * Callees:
 *     __security_check_cookie
 *     HdlspAddLogEntry
 *     HdlspBugCheckProcessing
 *     HdlspEnableTerminal
 *     HdlspGetLine
 *     HdlspProcessDumpCommand
 *     HdlspPutString
 *     HdlspPutWideString
 *     HdlspSendBlueScreenInfo
 *     HdlspSendStringAtBaud
 *     HdlspSetBlueScreenInformation
 *     InbvPortGetByte
 *     InbvPortPollOnly
 *     InbvPortPutByte
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     sprintf_s
 *     strcmp
 */

__int64 __fastcall HdlspDispatch(int a1, __int64 a2, unsigned __int64 a3, __int64 a4, _QWORD *a5)
{
  __int64 v7; // r15
  KIRQL v9; // al
  KSPIN_LOCK *v10; // rcx
  int v11; // edx
  unsigned int v13; // ebx
  int v14; // esi
  int v15; // esi
  int v16; // esi
  int v17; // esi
  int v18; // esi
  int v19; // esi
  const char *v20; // r8
  int v21; // eax
  __int64 v22; // r9
  __int64 v23; // rdx
  bool v24; // di
  unsigned int v25; // eax
  char Line; // al
  char *v27; // rcx
  PKSPIN_LOCK v28; // rax
  unsigned int v29; // esi
  __int64 v30; // rdx
  __int64 v31; // rdx
  PKSPIN_LOCK v32; // r9
  bool v33; // cl
  unsigned int v34; // r8d
  KSPIN_LOCK v35; // rax
  char Str1[80]; // [rsp+30h] [rbp-98h] BYREF

  v7 = a2;
  switch ( a1 )
  {
    case 17:
    case 14:
      goto LABEL_113;
    case 20:
      goto LABEL_108;
    case 15:
      goto LABEL_113;
  }
  if ( (HeadlessGlobals[6] & 2) != 0 )
  {
    v9 = -1;
  }
  else
  {
    v9 = KeAcquireSpinLockRaiseToDpc(HeadlessGlobals);
  }
  v10 = HeadlessGlobals;
  v11 = *((_DWORD *)HeadlessGlobals + 12);
  if ( (v11 & 0x40) == 0 )
  {
    a2 = v11 | 0x40u;
    *((_DWORD *)HeadlessGlobals + 12) = a2;
    if ( v9 != 0xFF )
    {
      KeReleaseSpinLock(v10, v9);
    }
    if ( a1 <= 13 )
    {
      if ( a1 == 13 )
      {
        v13 = 0;
        if ( !a4 || !a5 || *a5 < 2uLL )
        {
          goto LABEL_135;
        }
        if ( (HeadlessGlobals[6] & 1) != 0 )
        {
          Line = HdlspGetLine((void *)(a4 + 1), *a5 - 1LL);
          goto LABEL_65;
        }
      }
      else
      {
        if ( a1 <= 7 )
        {
          if ( a1 == 7 )
          {
            goto LABEL_23;
          }
          if ( a1 != 1 )
          {
            if ( a1 != 2 )
            {
              if ( a1 == 3 )
              {
                v13 = 0;
                if ( v7 )
                {
                  v23 = *((unsigned int *)HeadlessGlobals + 12);
                  if ( (v23 & 1) != 0 )
                  {
                    HdlspPutString((_BYTE *)v7, v23);
                  }
                  goto LABEL_136;
                }
                goto LABEL_135;
              }
              if ( a1 == 4 || (unsigned int)(a1 - 5) <= 1 )
              {
LABEL_23:
                v13 = 0;
                if ( (HeadlessGlobals[6] & 1) != 0 )
                {
                  v14 = a1 - 4;
                  if ( !v14 )
                  {
                    v27 = "\x1B[2J";
                    goto LABEL_75;
                  }
                  v15 = v14 - 1;
                  if ( !v15 )
                  {
                    v27 = "\x1B[0J";
                    goto LABEL_75;
                  }
                  v16 = v15 - 1;
                  if ( !v16 )
                  {
                    v27 = "\x1B[0K";
                    goto LABEL_75;
                  }
                  v17 = v16 - 1;
                  if ( !v17 )
                  {
                    v27 = "\x1B[0m";
                    goto LABEL_75;
                  }
                  v18 = v17 - 1;
                  if ( !v18 )
                  {
                    v27 = "\x1B[7m";
                    goto LABEL_75;
                  }
                  v19 = v18 - 1;
                  if ( v19 )
                  {
                    if ( v19 == 1 && v7 && a3 == 8 )
                    {
                      v20 = "\x1B[%d;%dH";
                      v21 = *(_DWORD *)v7 + 1;
                      v22 = (unsigned int)(*(_DWORD *)(v7 + 4) + 1);
LABEL_69:
                      sprintf_s(Str1, 0x50uLL, v20, v22, v21);
                      v27 = Str1;
LABEL_75:
                      HdlspSendStringAtBaud(v27, a2);
                      goto LABEL_136;
                    }
                  }
                  else if ( v7 && a3 == 8 )
                  {
                    v21 = *(_DWORD *)v7;
                    v20 = "\x1B[%d;%dm";
                    v22 = *(unsigned int *)(v7 + 4);
                    goto LABEL_69;
                  }
LABEL_135:
                  v13 = -1073741811;
                }
LABEL_136:
                *((_DWORD *)HeadlessGlobals + 12) &= ~0x40u;
                return v13;
              }
              goto LABEL_118;
            }
            v13 = 0;
            if ( !a4 )
            {
              goto LABEL_135;
            }
            if ( !a5 )
            {
              goto LABEL_135;
            }
            v24 = 1;
            if ( *a5 != 1LL )
            {
              goto LABEL_135;
            }
            if ( (HeadlessGlobals[6] & 1) != 0 )
            {
              if ( HdlspGetLine(Str1, 0x50uLL) )
              {
                if ( strcmp(Str1, "reboot") )
                {
                  v24 = strcmp(Str1, "shutdown") == 0;
                }
                *(_BYTE *)a4 = v24;
              }
              goto LABEL_136;
            }
LABEL_45:
            *(_BYTE *)a4 = 0;
            goto LABEL_136;
          }
          if ( !v7 || a3 != 1 )
          {
            goto LABEL_135;
          }
          v25 = HdlspEnableTerminal(*(_BYTE *)v7);
LABEL_85:
          v13 = v25;
          goto LABEL_136;
        }
        if ( a1 == 8 || a1 == 9 || a1 == 10 )
        {
          goto LABEL_23;
        }
        if ( a1 != 11 )
        {
          v13 = 0;
          if ( !a4 || !a5 || *a5 != 1LL )
          {
            goto LABEL_135;
          }
          if ( ((unsigned __int8)*((_DWORD *)HeadlessGlobals + 12) & (unsigned __int8)(a1 - 11)) != 0
            && InbvPortPollOnly(*((_DWORD *)HeadlessGlobals + 14)) )
          {
            InbvPortGetByte(*((_DWORD *)HeadlessGlobals + 14), (_BYTE *)a4);
            goto LABEL_136;
          }
          goto LABEL_45;
        }
        v13 = 0;
        if ( !a4 || !a5 || *a5 != 1LL )
        {
          goto LABEL_135;
        }
        if ( (HeadlessGlobals[6] & 1) != 0 )
        {
          Line = InbvPortPollOnly(*((_DWORD *)HeadlessGlobals + 14));
LABEL_65:
          *(_BYTE *)a4 = Line;
          goto LABEL_136;
        }
      }
      Line = 0;
      goto LABEL_65;
    }
    if ( a1 <= 19 )
    {
      if ( a1 == 19 )
      {
        if ( v7 )
        {
          v25 = HdlspSetBlueScreenInformation((unsigned int *)v7, a3);
          goto LABEL_85;
        }
        return 3221225485LL;
      }
LABEL_113:
      switch ( a1 )
      {
        case 14:
          *((_DWORD *)HeadlessGlobals + 12) = HeadlessGlobals[6] & 0xFFFFFFBD | 2;
          break;
        case 15:
          if ( (HeadlessGlobals[6] & 1) != 0 )
          {
            HdlspBugCheckProcessing();
          }
          break;
        case 16:
          v13 = 0;
          if ( a4 && a5 && *a5 >= 0x20uLL )
          {
            v32 = HeadlessGlobals;
            *(_DWORD *)a4 = 1;
            v33 = 0;
            *(_BYTE *)(a4 + 8) = 1;
            *(_BYTE *)(a4 + 9) = (v32[6] & 8) != 0;
            *(_DWORD *)(a4 + 24) = *((_DWORD *)v32 + 13);
            v34 = *((_DWORD *)v32 + 12);
            if ( (v34 & 0xE00) == 0 )
            {
              v33 = (v32[6] & 8) == 0;
            }
            if ( v33 )
            {
              *(_DWORD *)(a4 + 12) = 0;
              v35 = 0LL;
            }
            else
            {
              *(_DWORD *)(a4 + 12) = (v34 >> 9) & 7;
              v35 = v32[8];
            }
            *(_QWORD *)(a4 + 16) = v35;
            *(_BYTE *)(a4 + 28) = *((_BYTE *)v32 + 84);
            goto LABEL_136;
          }
          goto LABEL_135;
        case 17:
          v13 = 0;
          if ( v7 )
          {
            HdlspAddLogEntry((_WORD *)v7);
          }
          else
          {
            return (unsigned int)-1073741811;
          }
          return v13;
        case 18:
          v13 = 0;
          if ( v7 && a3 == 1 )
          {
            HdlspProcessDumpCommand(*(_BYTE *)v7);
            goto LABEL_136;
          }
          goto LABEL_135;
        default:
LABEL_118:
          v13 = -1073741811;
          if ( a1 != 20 )
          {
            goto LABEL_136;
          }
          return v13;
      }
      return 0;
    }
    if ( a1 != 20 )
    {
      switch ( a1 )
      {
        case 21:
          v13 = 0;
          if ( a4 && a5 && *a5 >= 0x10uLL )
          {
            *(_OWORD *)a4 = *(_OWORD *)((char *)HeadlessGlobals + 100);
            goto LABEL_136;
          }
          goto LABEL_135;
        case 22:
          v13 = 0;
          if ( v7 && a3 )
          {
            if ( (HeadlessGlobals[6] & 1) != 0 )
            {
              v29 = 0;
              do
              {
                v30 = v29;
                LOBYTE(v30) = *(_BYTE *)(v7 + v29);
                InbvPortPutByte(*((_DWORD *)HeadlessGlobals + 14), v30);
                ++v29;
              }
              while ( v29 < a3 );
            }
            goto LABEL_136;
          }
          goto LABEL_135;
        case 23:
          v13 = 0;
          if ( v7 )
          {
            if ( (HeadlessGlobals[6] & 1) != 0 )
            {
              HdlspPutWideString((unsigned __int16 *)v7, a2);
            }
            goto LABEL_136;
          }
          goto LABEL_135;
        case 24:
          v13 = 0;
          if ( a4 && a5 && *a5 >= 0xCuLL )
          {
            v28 = HeadlessGlobals;
            *(_QWORD *)a4 = *(PKSPIN_LOCK)((char *)HeadlessGlobals + 118);
            *(_DWORD *)(a4 + 8) = *(_DWORD *)((char *)v28 + 126);
            goto LABEL_136;
          }
          goto LABEL_135;
      }
      goto LABEL_118;
    }
LABEL_108:
    v13 = 0;
    if ( (HeadlessGlobals[6] & 3) != 3 )
    {
      return v13;
    }
    if ( v7 && a3 == 4 )
    {
      HdlspSendBlueScreenInfo(*(_DWORD *)v7, a2);
      HdlspSendStringAtBaud("\n\r!SAC>", v31);
      return v13;
    }
    return 3221225485LL;
  }
  if ( v9 != 0xFF )
  {
    KeReleaseSpinLock(HeadlessGlobals, v9);
  }
  return 3221225473LL;
}
