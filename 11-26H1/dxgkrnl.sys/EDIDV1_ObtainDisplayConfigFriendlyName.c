/*
 * XREFs of ?EDIDV1_ObtainDisplayConfigFriendlyName@@YAJPEBEPEAG@Z
 * Callers:
 *     ?AppendFriendlyName@EdidMonitorDescriptor@DxgMonitor@@UEBAJAEAU_UNICODE_STRING@@@Z
 *     ?EDIDV1_ObtainDisplayConfigFriendlyNameWithTrim@@YAJPEBEPEAG@Z
 * Callees:
 *     ?GetDispDescAsASCIIString@EDID_PARSER@MonDescParser@@QEBAXHPEAG@Z
 *     ?Validate@EDID_PARSER@MonDescParser@@QEBAJ_N@Z
 *     memset
 */

__int64 __fastcall EDIDV1_ObtainDisplayConfigFriendlyName(const unsigned __int8 *a1, unsigned __int16 *a2)
{
  __int64 result; // rax
  __int64 v5; // rdi
  int v6; // ebp
  const unsigned __int8 *v7; // r8
  unsigned __int64 i; // rcx
  unsigned __int64 j; // rdx
  unsigned __int8 v10; // r9
  unsigned __int64 v11; // rsi
  _QWORD v12[19]; // [rsp+20h] [rbp-98h] BYREF

  if ( !a1 || !a2 )
  {
    return 3221225485LL;
  }
  v12[0] = a1;
  v12[10] = 1LL;
  result = MonDescParser::EDID_PARSER::Validate((MonDescParser::EDID_PARSER *)v12);
  if ( (int)result >= 0 )
  {
    memset(a2, 0, 0x52uLL);
    v5 = 0LL;
    v6 = 0;
    while ( 1 )
    {
      if ( !*(_WORD *)&a1[18 * v6 + 54] && !a1[18 * v6 + 56] )
      {
        if ( a1[18 * v6 + 58] )
        {
          if ( a1[18 * v6 + 57] == 0xFD )
          {
LABEL_15:
            v7 = &a1[18 * v6];
            if ( v7[57] == 0xFC )
            {
              for ( i = 0LL; i < 0xD; ++i )
              {
                if ( v7[i + 59] == 10 )
                {
                  break;
                }
              }
              for ( j = i + 1; j < 0xD; ++j )
              {
                v10 = v7[j + 59];
                if ( (v10 & 0xDE) != 0 || v10 == 33 )
                {
                  i = 0LL;
                  break;
                }
              }
              v11 = 40 - v5;
              if ( i + v5 <= 0x28 )
              {
                v11 = i;
              }
              if ( v11 && (unsigned __int64)(v5 + 13) <= 0x28 )
              {
                MonDescParser::EDID_PARSER::GetDispDescAsASCIIString((MonDescParser::EDID_PARSER *)v12, v6, &a2[v5]);
                v5 += v11;
              }
            }
          }
        }
        else if ( a1[18 * v6 + 57] != 16 )
        {
          goto LABEL_15;
        }
      }
      if ( (unsigned int)++v6 >= 4 )
      {
        result = 3221226021LL;
        if ( v5 )
        {
          return 0LL;
        }
        return result;
      }
    }
  }
  return result;
}
