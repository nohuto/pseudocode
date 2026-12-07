/*
 * XREFs of HdlspPutString
 * Callers:
 *     HdlspDispatch
 *     HdlspProcessDumpCommand
 *     HdlspPutMore
 * Callees:
 *     HdlspSendStringAtBaud
 *     HdlspUTF8Encode
 */

void __fastcall HdlspPutString(_BYTE *a1, __int64 i)
{
  _BYTE *v2; // rbx
  _BYTE *v3; // r9
  PKSPIN_LOCK v4; // rcx
  _BYTE *v5; // rax
  bool v6; // zf
  int v7; // ecx
  char v8; // al
  PKSPIN_LOCK v9; // rcx
  __int16 v10; // [rsp+30h] [rbp+8h] BYREF
  char v11; // [rsp+32h] [rbp+Ah]

  v2 = a1;
  v3 = (_BYTE *)HeadlessGlobals[3];
  if ( *a1 )
  {
    while ( 1 )
    {
      v4 = HeadlessGlobals;
      v5 = (_BYTE *)(HeadlessGlobals[3] + 79);
      if ( v3 < v5 )
      {
        break;
      }
      *v5 = 0;
      HdlspSendStringAtBaud((_BYTE *)v4[3], i);
      v3 = (_BYTE *)HeadlessGlobals[3];
LABEL_42:
      if ( !*v2 )
      {
        goto LABEL_43;
      }
    }
    i = (unsigned __int8)*v2;
    if ( (i & 0x80u) == 0LL )
    {
      goto LABEL_40;
    }
    if ( (unsigned __int8)i > 0xC4u )
    {
      if ( (unsigned __int8)i > 0xDBu )
      {
        if ( (_DWORD)i != 220 && (_DWORD)i != 221 && (unsigned int)(i - 222) >= 2 )
        {
          goto LABEL_34;
        }
        goto LABEL_39;
      }
      if ( (_BYTE)i == 0xDB )
      {
        goto LABEL_14;
      }
      if ( (_DWORD)i == 200 || (_DWORD)i == 201 )
      {
        goto LABEL_29;
      }
      if ( (_DWORD)i == 205 )
      {
        LOBYTE(i) = 61;
        goto LABEL_40;
      }
      v7 = i - 217;
      v6 = (_DWORD)i == 217;
    }
    else
    {
      if ( (_BYTE)i == 0xC4 )
      {
        LOBYTE(i) = 45;
        goto LABEL_40;
      }
      if ( (unsigned __int8)i <= 0xB3u )
      {
        if ( (_BYTE)i == 0xB3 )
        {
          goto LABEL_19;
        }
        if ( (_DWORD)i != 169 && (_DWORD)i != 170 )
        {
          if ( (_DWORD)i != 176 )
          {
            if ( (_DWORD)i != 177 )
            {
              if ( (_DWORD)i == 178 )
              {
LABEL_14:
                LOBYTE(i) = 35;
LABEL_40:
                *v3++ = i;
LABEL_41:
                ++v2;
                goto LABEL_42;
              }
LABEL_34:
              v10 = 0;
              v11 = 0;
              HdlspUTF8Encode(*((_WORD *)HdlpsPcAnsiToUnicode + (i & 0x7F)), &v10);
              for ( i = 0LL; i != 3; ++i )
              {
                v8 = *((_BYTE *)&v10 + i);
                if ( v8 )
                {
                  *v3++ = v8;
                }
              }
              goto LABEL_41;
            }
LABEL_39:
            LOBYTE(i) = 37;
            goto LABEL_40;
          }
LABEL_19:
          LOBYTE(i) = 124;
          goto LABEL_40;
        }
LABEL_29:
        LOBYTE(i) = 43;
        goto LABEL_40;
      }
      if ( (_DWORD)i == 186 )
      {
        goto LABEL_19;
      }
      if ( (_DWORD)i == 187 || (_DWORD)i == 188 )
      {
        goto LABEL_29;
      }
      v7 = i - 191;
      v6 = (_DWORD)i == 191;
    }
    if ( !v6 && v7 != 1 )
    {
      goto LABEL_34;
    }
    goto LABEL_29;
  }
LABEL_43:
  v9 = HeadlessGlobals;
  *v3 = 0;
  HdlspSendStringAtBaud((_BYTE *)v9[3], i);
}
