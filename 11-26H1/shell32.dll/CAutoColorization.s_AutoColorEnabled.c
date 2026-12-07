/*
 * XREFs of ?s_AutoColorEnabled@CAutoColorization@@SA_NXZ
 * Callers:
 *     ??0CAutoColorization@@QEAA@XZ
 *     ?_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ
 *     ?ComputeImageColorizationColor@CWallpaperRenderer@@QEAAJPEAK@Z
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z
 *     ?GetImageColorizationColor@CAutoColorization@@QEAAJPEAKPEAUIMMERSIVE_COLOR_PREFERENCE@@@Z
 * Callees:
 *     __security_check_cookie
 */

char CAutoColorization::s_AutoColorEnabled(void)
{
  int v0; // ebx
  LSTATUS ValueW; // eax
  char v2; // dl
  signed int v3; // ecx
  unsigned int v5; // [rsp+40h] [rbp-28h] BYREF
  DWORD v6; // [rsp+44h] [rbp-24h] BYREF
  DWORD v7; // [rsp+48h] [rbp-20h] BYREF

  v7 = 4;
  v0 = 0;
  v6 = 0;
  ValueW = RegGetValueW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"AutoColorization", 0x10000012u, &v6, &v5, &v7);
  v2 = 1;
  v3 = ValueW;
  if ( !ValueW )
  {
    LOWORD(v3) = 13;
    if ( v6 == 4 )
    {
      if ( v5 <= 1 )
      {
        v3 = 0;
        LOBYTE(v0) = v5 == 1;
        goto LABEL_5;
      }
    }
    else if ( v7 == 4 && (unsigned __int16)(v5 - 48) <= 1u )
    {
      LOBYTE(v0) = (_WORD)v5 == 49;
      v3 = 0;
      goto LABEL_5;
    }
    goto LABEL_4;
  }
  if ( ValueW == 234 )
  {
    LOWORD(v3) = 13;
    goto LABEL_4;
  }
  if ( ValueW > 0 )
  {
LABEL_4:
    v3 = (unsigned __int16)v3 | 0x80070000;
  }
LABEL_5:
  if ( v3 < 0 || !v0 )
  {
    return 0;
  }
  return v2;
}
