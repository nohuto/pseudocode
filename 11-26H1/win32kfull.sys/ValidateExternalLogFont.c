/*
 * XREFs of ValidateExternalLogFont
 * Callers:
 *     ?GetLogFontFromUserProfile@@YA?AUtagLOGFONTW@@PEAU_UNICODE_STRING@@I@Z
 *     ?xxxSetSPIMetrics@@YAHPEAU_UNICODE_STRING@@KPEAXHPEAH@Z
 * Callees:
 *     GetCharDimensions
 *     GreCreateFontIndirectW
 *     GreSelectFont
 */

_BOOL8 __fastcall ValidateExternalLogFont(__int64 a1, int a2, __int64 a3)
{
  BOOL v3; // edi
  __int64 UserSessionState; // rax
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int64 v8; // rdx
  __int128 v9; // xmm0
  Gre::Base *v10; // rsi
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int64 FontIndirectW; // rax
  __int64 v14; // rbx
  __int64 v15; // r14
  int CharDimensions; // eax
  __int128 v18[5]; // [rsp+20h] [rbp-60h] BYREF
  __int64 v19; // [rsp+70h] [rbp-10h]
  int v20; // [rsp+78h] [rbp-8h]
  __int16 v21; // [rsp+7Ch] [rbp-4h]
  int v22; // [rsp+A0h] [rbp+20h] BYREF

  v3 = 0;
  v22 = 0;
  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  v6 = *(_OWORD *)a1;
  v21 = 0;
  v7 = *(_OWORD *)(a1 + 16);
  v8 = *(_QWORD *)(UserSessionState + 58104);
  LODWORD(UserSessionState) = *(_DWORD *)(a1 + 88);
  v18[0] = v6;
  v9 = *(_OWORD *)(a1 + 32);
  v10 = *(Gre::Base **)(v8 + 64);
  v18[1] = v7;
  v11 = *(_OWORD *)(a1 + 48);
  v20 = UserSessionState;
  v18[2] = v9;
  v12 = *(_OWORD *)(a1 + 64);
  v18[3] = v11;
  *(_QWORD *)&v11 = *(_QWORD *)(a1 + 80);
  v18[4] = v12;
  v19 = v11;
  FontIndirectW = GreCreateFontIndirectW(v18);
  v14 = FontIndirectW;
  if ( FontIndirectW )
  {
    v15 = GreSelectFont(v10, FontIndirectW);
    CharDimensions = GetCharDimensions((__int64)v10, 0LL, &v22);
    if ( v22 > 0 && CharDimensions > 0 && v22 < 0x7FFF )
    {
      v3 = CharDimensions < 0x7FFF;
    }
    GreSelectFont(v10, v15);
    GreDeleteObject(v14);
  }
  return v3;
}
