/*
 * XREFs of GreMarkDeletableFont
 * Callers:
 *     ?SetIconFonts@@YAHPEAU_UNICODE_STRING@@PEAUtagICONMETRICSW@@@Z
 *     ?SPISetIconTitleFont@@YAHPEAU_UNICODE_STRING@@PEAUtagLOGFONTW@@H@Z
 *     CreateFontFromUserProfile
 *     DeleteMetricsFont
 *     UserSetFont
 *     xxxSetNCFonts
 * Callees:
 *     ??0LFONTOBJ@@QEAA@PEAUHLFONT__@@PEAUHDEV__@@@Z
 */

__int64 __fastcall GreMarkDeletableFont(struct HLFONT__ *a1)
{
  __int64 v2; // rdx
  Gre::Base *v3; // rcx
  __int64 result; // rax
  __int64 v5; // rbx
  struct Gre::Base::SESSION_GLOBALS *v6; // rax
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF
  __int64 v8; // [rsp+28h] [rbp-10h]

  LFONTOBJ::LFONTOBJ((LFONTOBJ *)&v7, a1, 0LL);
  result = v7;
  if ( v7 )
  {
    result = *(unsigned int *)(v7 + 4);
    if ( (result & 2) == 0 )
    {
      LOBYTE(v2) = 10;
      result = HmgMarkDeletable((__int64)a1, v2);
    }
  }
  v5 = v8;
  if ( v8 )
  {
    v6 = Gre::Base::Globals(v3);
    return DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT((__int64)v6, v5);
  }
  return result;
}
