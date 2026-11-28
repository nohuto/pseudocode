/*
 * XREFs of ?_GetTimeRemainingText@CCheckDiskDialog@@AEAAJ_KPEAGI@Z @ 0x1802D7C98
 * Callers:
 *     ?_Callback@CCheckDiskDialog@@AEAAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z @ 0x1801A4BF0 (-_Callback@CCheckDiskDialog@@AEAAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z.c)
 * Callees:
 *     ?_FormatMessageFromId@@YAJHPEAGKZZ @ 0x1800CA804 (-_FormatMessageFromId@@YAJHPEAGKZZ.c)
 */

int __fastcall CCheckDiskDialog::_GetTimeRemainingText(
        CCheckDiskDialog *this,
        unsigned __int64 a2,
        unsigned __int16 *a3)
{
  unsigned __int64 v3; // rcx
  unsigned __int64 v5; // r11
  __int64 v6; // r9
  UINT v7; // ecx
  WCHAR *v8; // rdx
  __int64 v10; // rax
  unsigned int v11; // r8d
  unsigned int v12; // edx
  int v13; // ecx
  UINT v14; // ecx
  unsigned int v15; // ecx

  v3 = 5000LL;
  *a3 = 0;
  if ( a2 < 0x1388 )
  {
    LODWORD(v5) = 5;
LABEL_3:
    v6 = (unsigned int)v5;
    v7 = 28882;
LABEL_4:
    v8 = a3;
    return _FormatMessageFromId(v7, v8, 0xAAu, v6);
  }
  if ( a2 >= 0x7530 )
  {
    if ( a2 >= 0x2BF20 )
    {
      if ( a2 >= 0x927C0 )
      {
        v3 = 1800000LL;
        if ( a2 >= 0x1B7740 )
        {
          if ( a2 >= 0xA4CB80 )
          {
            if ( a2 >= 0x1499700 )
            {
              if ( a2 >= 0x2932E00 )
              {
                v3 = 86400000LL;
                if ( a2 >= 0x5265C00 )
                {
                  v10 = 43199999LL;
                }
                else
                {
                  v3 = 3600000LL;
                  v10 = 1799999LL;
                }
              }
              else
              {
                v10 = 899999LL;
              }
            }
            else
            {
              v3 = 900000LL;
              v10 = 449999LL;
            }
          }
          else
          {
            v3 = 300000LL;
            v10 = 149999LL;
          }
        }
        else
        {
          v3 = 60000LL;
          v10 = 29999LL;
        }
      }
      else
      {
        v3 = 30000LL;
        v10 = 14999LL;
      }
    }
    else
    {
      v3 = 15000LL;
      v10 = 7499LL;
    }
  }
  else
  {
    v10 = 2499LL;
  }
  v5 = (v10 + a2 - (v10 + a2) % v3) / 0x3E8;
  v11 = (unsigned int)v5 / 0x3C;
  v6 = (unsigned int)v5 / 0x3C / 0x3C;
  v12 = (unsigned int)v6 / 0x18;
  if ( (unsigned int)v6 / 0x18 > 1 )
  {
    v6 = v12;
    v7 = 28874;
    goto LABEL_4;
  }
  if ( v12 == 1 )
  {
    v6 = 1LL;
    v7 = 28873;
    goto LABEL_4;
  }
  v13 = v11 - 60 * v6;
  if ( (unsigned int)v6 <= 1 )
  {
    if ( (_DWORD)v6 == 1 )
    {
      v8 = a3;
      if ( !v13 )
      {
        v7 = 28875;
        return _FormatMessageFromId(v7, v8, 0xAAu, v6);
      }
      v14 = 28878;
    }
    else
    {
      v15 = (unsigned int)v5 % 0x3C;
      if ( v11 <= 1 )
      {
        if ( v11 != 1 )
          goto LABEL_3;
        v8 = a3;
        if ( !v15 )
        {
          v6 = 60LL;
          v7 = 28882;
          return _FormatMessageFromId(v7, v8, 0xAAu, v6);
        }
        v14 = 28881;
      }
      else
      {
        v6 = v11;
        v8 = a3;
        if ( !v15 )
        {
          v7 = 28879;
          return _FormatMessageFromId(v7, v8, 0xAAu, v6);
        }
        v14 = 28880;
      }
    }
  }
  else
  {
    v8 = a3;
    if ( !v13 )
    {
      v7 = 28876;
      return _FormatMessageFromId(v7, v8, 0xAAu, v6);
    }
    v14 = 28877;
  }
  return _FormatMessageFromId(v14, v8, 0xAAu);
}
