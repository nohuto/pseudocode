/*
 * XREFs of _PopulateDisplayModeFromPresentPath
 * Callers:
 *     ??ROBTAIN_PREFERRED_MODES_ON_PATH@@QEBAJPEAPEAU_D3DKMT_DISPLAYMODE@@PEAI@Z
 * Callees:
 *     ?D3DKMDT_VPPR_GET_CONTENT_ROTATION@@YA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@W41@@Z
 *     ?DmmMapVSyncFromRationalToInteger@@YAIAEBU_D3DDDI_RATIONAL@@W4_D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING@@PEAE@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall PopulateDisplayModeFromPresentPath(
        unsigned int *a1,
        unsigned int *a2,
        int a3,
        int a4,
        unsigned __int8 a5,
        char a6,
        char a7,
        unsigned __int16 a8,
        struct _D3DDDI_RATIONAL *a9,
        unsigned __int8 *a10)
{
  __int64 v11; // rdi
  __int64 v13; // r14
  unsigned int v14; // eax
  __int64 result; // rax

  v11 = a3;
  v13 = a4;
  *a10 = 0;
  a9[1].Numerator = a1[7];
  a9->Numerator = a1[4];
  a9->Denominator = a1[5];
  a9[3].Numerator = (int)(a2[14] << 29) >> 29;
  a9[4].Denominator = (a9[4].Denominator ^ ((unsigned __int8)a9[4].Denominator ^ a5) & 1) & 0xFFFFFFFD;
  a9[5].Numerator = (a6 != 0 ? 0x40 : 0) | (a8 ^ (LOWORD(a9[5].Numerator) ^ a8) & 0xFFF0) & 0x10F | (a7 != 0 ? 0x80 : 0);
  a9[2] = *(struct _D3DDDI_RATIONAL *)(a2 + 7);
  v14 = a2[14];
  if ( (v14 & 0x1F8) != 0 )
  {
    a9[2].Denominator *= (v14 >> 3) & 0x3F;
  }
  a9[1].Denominator = DmmMapVSyncFromRationalToInteger(
                        a9 + 2,
                        (enum _D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING)((int)(a2[14] << 29) >> 29),
                        a10);
  switch ( (_DWORD)v11 )
  {
    case 1:
      goto LABEL_9;
    case 2:
      a9[4].Numerator = 2;
      break;
    case 3:
      a9[4].Numerator = 1;
      break;
    default:
      if ( (_DWORD)v11 != 4 && (_DWORD)v11 != 5 && (_DWORD)v11 != 255 )
      {
        WdLogSingleEntry1(3LL, v11);
        WdLogGlobalForLineNumber = 153;
        if ( (_DWORD)v11 == 253 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 156;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"DmmScaling != D3DKMDT_VPPS_PREFERRED",
            156LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
      }
LABEL_9:
      a9[4].Numerator = 0;
      break;
  }
  result = (unsigned int)D3DKMDT_VPPR_GET_CONTENT_ROTATION(v13) - 1;
  if ( !(_DWORD)result )
  {
    goto LABEL_14;
  }
  result = (unsigned int)(result - 1);
  if ( (_DWORD)result )
  {
    result = (unsigned int)(result - 1);
    if ( !(_DWORD)result )
    {
      a9[3].Denominator = 3;
      goto LABEL_15;
    }
    if ( (_DWORD)result == 1 )
    {
      a9[3].Denominator = 4;
      goto LABEL_15;
    }
    result = WdLogSingleEntry3(3LL, v13, *a1, *a2);
    WdLogGlobalForLineNumber = 2694;
LABEL_14:
    a9[3].Denominator = 1;
    goto LABEL_15;
  }
  a9[3].Denominator = 2;
LABEL_15:
  if ( a1[1] == 3 )
  {
LABEL_26:
    a9[5].Numerator |= 0x10u;
    a9[4].Denominator |= 1u;
    return result;
  }
  if ( a1[1] == 4 )
  {
    a9[5].Numerator |= 0x20u;
    goto LABEL_26;
  }
  return result;
}
