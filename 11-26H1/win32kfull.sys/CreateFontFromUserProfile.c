/*
 * XREFs of CreateFontFromUserProfile
 * Callers:
 *     ?SPISetIconTitleFont@@YAHPEAU_UNICODE_STRING@@PEAUtagLOGFONTW@@H@Z
 *     UserSetFont
 * Callees:
 *     ?GetLogFontFromUserProfile@@YA?AUtagLOGFONTW@@PEAU_UNICODE_STRING@@I@Z
 *     __security_check_cookie
 *     GreCreateFontIndirectW
 *     GreExtGetObjectW
 *     GreMarkDeletableFont
 *     memset_0
 */

struct HLFONT__ *__fastcall CreateFontFromUserProfile(
        struct _UNICODE_STRING *a1,
        struct tagLOGFONTW *a2,
        unsigned int a3)
{
  struct tagLOGFONTW *LogFontFromUserProfile; // rax
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  struct HLFONT__ *FontIndirectW; // rbx
  __int64 v17; // r8
  _OWORD v19[5]; // [rsp+20h] [rbp-89h] BYREF
  __int64 v20; // [rsp+70h] [rbp-39h]
  int v21; // [rsp+78h] [rbp-31h]
  struct tagLOGFONTW v22; // [rsp+80h] [rbp-29h] BYREF
  __int16 v23; // [rsp+DCh] [rbp+33h]

  memset_0(v19, 0, 0x5CuLL);
  if ( !a2 )
  {
    LogFontFromUserProfile = GetLogFontFromUserProfile(&v22, a1, a3);
    a2 = (struct tagLOGFONTW *)v19;
    v7 = *(_OWORD *)&LogFontFromUserProfile->lfWeight;
    v19[0] = *(_OWORD *)&LogFontFromUserProfile->lfHeight;
    v8 = *(_OWORD *)&LogFontFromUserProfile->lfFaceName[2];
    v19[1] = v7;
    v9 = *(_OWORD *)&LogFontFromUserProfile->lfFaceName[10];
    v19[2] = v8;
    v10 = *(_OWORD *)&LogFontFromUserProfile->lfFaceName[18];
    v19[3] = v9;
    *(_QWORD *)&v9 = *(_QWORD *)&LogFontFromUserProfile->lfFaceName[26];
    LODWORD(LogFontFromUserProfile) = *(_DWORD *)&LogFontFromUserProfile->lfFaceName[30];
    v19[4] = v10;
    v20 = v9;
    v21 = (int)LogFontFromUserProfile;
  }
  v11 = *(_OWORD *)&a2->lfHeight;
  v12 = *(_OWORD *)&a2->lfWeight;
  *(_DWORD *)&v22.lfFaceName[30] = *(_DWORD *)&a2->lfFaceName[30];
  *(_OWORD *)&v22.lfHeight = v11;
  v13 = *(_OWORD *)&a2->lfFaceName[2];
  v23 = 256;
  *(_OWORD *)&v22.lfWeight = v12;
  v14 = *(_OWORD *)&a2->lfFaceName[10];
  *(_OWORD *)&v22.lfFaceName[2] = v13;
  v15 = *(_OWORD *)&a2->lfFaceName[18];
  *(_OWORD *)&v22.lfFaceName[10] = v14;
  *(_QWORD *)&v14 = *(_QWORD *)&a2->lfFaceName[26];
  *(_OWORD *)&v22.lfFaceName[18] = v15;
  *(_QWORD *)&v22.lfFaceName[26] = v14;
  FontIndirectW = (struct HLFONT__ *)GreCreateFontIndirectW((__int128 *)&v22.lfHeight);
  if ( FontIndirectW )
  {
    memset_0(&v22, 0, sizeof(v22));
    if ( (unsigned int)GreExtGetObjectW(FontIndirectW, 92, (__int64)&v22) && v22.lfHeight == a2->lfHeight )
    {
      LOBYTE(v17) = 10;
      HmgSetOwner((__int64)FontIndirectW, 0LL, v17);
    }
    else
    {
      GreMarkDeletableFont(FontIndirectW);
      GreDeleteObject((__int64)FontIndirectW);
      return 0LL;
    }
  }
  return FontIndirectW;
}
