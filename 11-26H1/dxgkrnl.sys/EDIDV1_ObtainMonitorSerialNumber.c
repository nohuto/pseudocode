/*
 * XREFs of ?EDIDV1_ObtainMonitorSerialNumber@@YAJPEBEPEAG@Z
 * Callers:
 *     ?AppendSerialNumber@EdidMonitorDescriptor@DxgMonitor@@UEBAJAEAU_UNICODE_STRING@@@Z
 * Callees:
 *     ?GetDispDescAsASCIIString@EDID_PARSER@MonDescParser@@QEBAXHPEAG@Z
 *     ?Validate@EDID_PARSER@MonDescParser@@QEBAJ_N@Z
 */

__int64 __fastcall EDIDV1_ObtainMonitorSerialNumber(const unsigned __int8 *a1, unsigned __int16 *a2)
{
  __int64 result; // rax
  __int64 v3; // r9
  unsigned __int16 *v4; // r10
  int i; // edx
  __int64 v6; // r11
  unsigned __int64 k; // rcx
  unsigned __int64 m; // r8
  char v9; // bl
  int v10; // eax
  int v11; // ecx
  unsigned __int64 v12; // r9
  unsigned int v13; // ecx
  wchar_t v14; // ax
  unsigned __int64 j; // r11
  unsigned __int16 v16; // dx
  __int64 v17; // rcx
  _QWORD v18[13]; // [rsp+20h] [rbp-68h] BYREF

  if ( !a1 || !a2 )
  {
    return 3221225485LL;
  }
  v18[0] = a1;
  v18[10] = 1LL;
  result = MonDescParser::EDID_PARSER::Validate((MonDescParser::EDID_PARSER *)v18);
  if ( (int)result >= 0 )
  {
    for ( i = 0; ; ++i )
    {
      if ( (unsigned int)i >= 4 )
      {
        v10 = *(unsigned __int8 *)(v3 + 12);
        v11 = (*(unsigned __int8 *)(v3 + 13) | (*(unsigned __int16 *)(v3 + 14) << 8)) << 8;
        v12 = 0LL;
        v13 = v10 | v11;
        do
        {
          v14 = a0123456789abcd[v13 % 0xA];
          v13 /= 0xAu;
          v4[v12++] = v14;
        }
        while ( v13 && v12 < 0xD );
        for ( j = v12 >> 1; j; --j )
        {
          v16 = v4[j - 1];
          v17 = 2 * v12 - 2 * j;
          v4[j - 1] = *(unsigned __int16 *)((char *)v4 + v17);
          *(unsigned __int16 *)((char *)v4 + v17) = v16;
        }
        v4[v12] = 0;
        return 0LL;
      }
      if ( !*(_WORD *)(v3 + 18LL * i + 54) && !*(_BYTE *)(v3 + 18LL * i + 56) )
      {
        if ( *(_BYTE *)(v3 + 18LL * i + 58) )
        {
          if ( *(_BYTE *)(v3 + 18LL * i + 57) != 0xFD )
          {
            continue;
          }
        }
        else if ( *(_BYTE *)(v3 + 18LL * i + 57) == 16 )
        {
          continue;
        }
        v6 = v3 + 18LL * i;
        if ( *(_BYTE *)(v6 + 57) == 0xFF )
        {
          for ( k = 0LL; k < 0xD; ++k )
          {
            if ( *(_BYTE *)(v6 + k + 59) == 10 )
            {
              break;
            }
          }
          for ( m = k + 1; m < 0xD; ++m )
          {
            v9 = *(_BYTE *)(v6 + m + 59);
            if ( (v9 & 0xDE) != 0 || v9 == 33 )
            {
              goto LABEL_10;
            }
          }
          if ( k )
          {
            MonDescParser::EDID_PARSER::GetDispDescAsASCIIString((MonDescParser::EDID_PARSER *)v18, i, v4);
            return 0LL;
          }
        }
      }
LABEL_10:
      ;
    }
  }
  return result;
}
