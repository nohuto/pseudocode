/*
 * XREFs of UserSetAltScaleFont
 * Callers:
 *     ?SetIconFonts@@YAHPEAU_UNICODE_STRING@@PEAUtagICONMETRICSW@@@Z
 *     ?SPISetIconTitleFont@@YAHPEAU_UNICODE_STRING@@PEAUtagLOGFONTW@@H@Z
 *     xxxSetNCFonts
 * Callees:
 *     __security_check_cookie
 *     GreCreateFontIndirectW
 *     GreExtGetObjectW
 */

__int64 __fastcall UserSetAltScaleFont(Gre::Base *a1, __int64 *a2)
{
  unsigned int v2; // ebx
  int v4; // edx
  int v5; // ecx
  __int64 v6; // r8
  __int64 UserSessionState; // rax
  int v8; // edx
  int v9; // ecx
  __int64 v10; // r8
  __int64 v11; // rax
  INT v12; // eax
  __int64 FontIndirectW; // rax
  INT a[23]; // [rsp+20h] [rbp-78h] BYREF
  __int16 v16; // [rsp+7Ch] [rbp-1Ch]

  v2 = 0;
  v16 = 0;
  if ( !(unsigned int)GreExtGetObjectW(a1, 96, (__int64)a) )
  {
    return 0LL;
  }
  UserSessionState = W32GetUserSessionState(v5, v4, v6);
  a[0] = EngMulDiv(a[0], 96, *(unsigned __int16 *)(*(_QWORD *)(UserSessionState + 21040) + 6998LL));
  v11 = W32GetUserSessionState(v9, v8, v10);
  v12 = EngMulDiv(a[1], 96, *(unsigned __int16 *)(*(_QWORD *)(v11 + 21040) + 6998LL));
  v16 = 257;
  a[1] = v12;
  FontIndirectW = GreCreateFontIndirectW((__int128 *)a);
  *a2 = FontIndirectW;
  LOBYTE(v2) = FontIndirectW != 0;
  return v2;
}
