/*
 * XREFs of ?GetLogFontFromUserProfile@@YA?AUtagLOGFONTW@@PEAU_UNICODE_STRING@@I@Z
 * Callers:
 *     CreateFontFromUserProfile
 *     xxxSetNCFonts
 * Callees:
 *     memset_0
 *     ValidateExternalLogFont
 */

struct tagLOGFONTW *__fastcall GetLogFontFromUserProfile(
        struct tagLOGFONTW *__return_ptr retstr,
        struct _UNICODE_STRING *a2,
        unsigned int a3)
{
  int v6; // edx
  int v7; // ecx
  __int64 v8; // r8
  LONG v9; // edx
  int v10; // ecx
  __int64 v11; // r8
  LONG *p_lfWeight; // rbx
  int v13; // esi
  int v15; // edx
  int v16; // ecx
  __int64 v17; // r8
  int v18; // edx
  __int64 v19; // r8
  int v20; // eax
  __int64 v21; // [rsp+28h] [rbp-20h]
  __int64 v22; // [rsp+30h] [rbp-18h]

  memset_0(retstr, 0, sizeof(struct tagLOGFONTW));
  LODWORD(v22) = 0;
  LODWORD(v21) = 92;
  retstr->lfCharSet = *(_BYTE *)(W32GetUserSessionState(v7, v6, v8) + 15067);
  FastGetProfileValue((__int64)a2, 23LL, a3, 0LL, (__int64)retstr, v21, v22);
  if ( !retstr->lfFaceName[0] )
  {
    *(_OWORD *)retstr->lfFaceName = xmmword_140363698;
    *(_QWORD *)&retstr->lfFaceName[8] = 0x67006C00440020LL;
    retstr->lfFaceName[12] = 0;
  }
  if ( retstr->lfHeight )
  {
    if ( retstr->lfHeight <= 0 )
    {
      goto LABEL_5;
    }
  }
  else
  {
    retstr->lfHeight = 8;
  }
  v9 = (retstr->lfHeight * *(unsigned __int16 *)(*(_QWORD *)(W32GetUserSessionState(v10, v9, v11) + 21040) + 6998LL) + 36)
     / -72;
  retstr->lfHeight = v9;
LABEL_5:
  p_lfWeight = &retstr->lfWeight;
  v13 = 700;
  if ( !retstr->lfWeight )
  {
    v20 = 400;
    if ( a3 == 139 )
    {
      v20 = 700;
    }
    *p_lfWeight = v20;
  }
  *(_WORD *)&retstr->lfOutPrecision = 0;
  retstr->lfQuality = 0;
  if ( !ValidateExternalLogFont((__int64)retstr, v9, v11) )
  {
    memset_0(retstr, 0, sizeof(struct tagLOGFONTW));
    retstr->lfCharSet = *(_BYTE *)(W32GetUserSessionState(v16, v15, v17) + 15067);
    *(_OWORD *)retstr->lfFaceName = xmmword_140363698;
    *(_QWORD *)&retstr->lfFaceName[8] = 0x67006C00440020LL;
    retstr->lfFaceName[12] = 0;
    retstr->lfHeight = 8;
    retstr->lfHeight = (8 * *(unsigned __int16 *)(*(_QWORD *)(W32GetUserSessionState(0, v18, v19) + 21040) + 6998LL) + 36)
                     / -72;
    if ( a3 != 139 )
    {
      v13 = 400;
    }
    *p_lfWeight = v13;
    *(_WORD *)&retstr->lfOutPrecision = 0;
    retstr->lfQuality = 0;
  }
  return retstr;
}
