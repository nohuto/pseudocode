/*
 * XREFs of ?GetTimeRemainingText@@YAJ_KPEAGI@Z @ 0x1803C35F8
 * Callers:
 *     ?_UpdateTimeRemaining@COperationStatusTileProgressTimer@@AEAAJXZ @ 0x1800C8F74 (-_UpdateTimeRemaining@COperationStatusTileProgressTimer@@AEAAJXZ.c)
 *     ?GetTimeRemaining@CProgressTimer@@UEAAJPEAGIPEA_K@Z @ 0x1803C3590 (-GetTimeRemaining@CProgressTimer@@UEAAJPEAGIPEA_K@Z.c)
 * Callees:
 *     ?GetGranularityForEstimate@@YA_K_K@Z @ 0x1800C910C (-GetGranularityForEstimate@@YA_K_K@Z.c)
 *     ?_FormatMessageFromId@@YAJHPEAGKZZ @ 0x1800CA804 (-_FormatMessageFromId@@YAJHPEAGKZZ.c)
 */

int __fastcall GetTimeRemainingText(unsigned __int64 a1, unsigned __int16 *a2, DWORD a3)
{
  DWORD v3; // r11d
  unsigned __int16 *v4; // r10
  unsigned __int64 v5; // rbx
  __int64 v6; // r9
  UINT v7; // ecx
  DWORD v8; // r8d
  WCHAR *v9; // rdx
  unsigned __int64 GranularityForEstimate; // rax
  __int64 v12; // rcx
  unsigned int v13; // r8d
  unsigned int v14; // edx
  int v15; // ecx
  UINT v16; // ecx
  unsigned int v17; // ecx

  v3 = a3;
  *a2 = 0;
  v4 = a2;
  if ( a1 < 0x1388 )
  {
    LODWORD(v5) = 5;
LABEL_3:
    v6 = (unsigned int)v5;
    v7 = 32941;
LABEL_4:
    v8 = v3;
    v9 = v4;
    return _FormatMessageFromId(v7, v9, v8, v6);
  }
  GranularityForEstimate = GetGranularityForEstimate(a1);
  v5 = (v12
      + GranularityForEstimate
      - (GranularityForEstimate >> 1)
      - 1
      - (v12 + GranularityForEstimate - (GranularityForEstimate >> 1) - 1) % GranularityForEstimate)
     / 0x3E8;
  v13 = (unsigned int)v5 / 0x3C;
  v6 = (unsigned int)v5 / 0x3C / 0x3C;
  v14 = (unsigned int)v6 / 0x18;
  if ( (unsigned int)v6 / 0x18 > 1 )
  {
    v6 = v14;
    v7 = 32929;
    goto LABEL_4;
  }
  if ( v14 == 1 )
  {
    v6 = 1LL;
    v7 = 32928;
    goto LABEL_4;
  }
  v15 = v13 - 60 * v6;
  if ( (unsigned int)v6 <= 1 )
  {
    if ( (_DWORD)v6 == 1 )
    {
      v8 = v3;
      v9 = v4;
      if ( v15 )
        v16 = 32935;
      else
        v16 = 32930;
    }
    else
    {
      v17 = (unsigned int)v5 % 0x3C;
      if ( v13 <= 1 )
      {
        if ( v13 != 1 )
          goto LABEL_3;
        v8 = v3;
        v9 = v4;
        if ( v17 )
          v16 = 32939;
        else
          v16 = 32938;
      }
      else
      {
        v6 = v13;
        v8 = v3;
        v9 = v4;
        if ( !v17 )
        {
          v7 = 32936;
          return _FormatMessageFromId(v7, v9, v8, v6);
        }
        v16 = 32937;
      }
    }
  }
  else
  {
    v8 = v3;
    v9 = v4;
    if ( !v15 )
    {
      v7 = 32931;
      return _FormatMessageFromId(v7, v9, v8, v6);
    }
    v16 = 32933;
  }
  return _FormatMessageFromId(v16, v9, v8);
}
