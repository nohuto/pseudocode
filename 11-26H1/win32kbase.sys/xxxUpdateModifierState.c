/*
 * XREFs of ?xxxUpdateModifierState@@YAXHH@Z
 * Callers:
 *     ?xxxStickyKeys@@YAHPEAUtagKE@@KH@Z
 *     ?xxxTurnOffStickyKeys@@YAXXZ
 *     ?xxxTwoKeysDown@@YAHH@Z
 *     ?xxxUnlatchStickyKeys@@YAXXZ
 * Callees:
 *     ?AccessProceduresStream@@YAHPEAUtagKE@@KH@Z
 *     __security_check_cookie
 *     xxxProcessKeyEvent
 */

void __fastcall xxxUpdateModifierState(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebp
  int v4; // r14d
  int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  int v9; // esi
  _DWORD *v10; // rbx
  unsigned int i; // edi
  int v12; // ecx
  __int16 v13; // ax
  _OWORD v14[2]; // [rsp+40h] [rbp-48h] BYREF

  v3 = a2;
  memset(v14, 0, sizeof(v14));
  v4 = a1;
  v5 = *(unsigned __int8 *)(W32GetUserSessionState(a1, a2, a3) + 23017);
  v9 = v5 | *(unsigned __int8 *)(W32GetUserSessionState(v7, v6, v8) + 23018);
  v10 = &unk_14026C514;
  for ( i = 0; i < 8; ++i )
  {
    v12 = v9 & *(v10 - 1);
    if ( v12 != (v4 & *(v10 - 1)) )
    {
      LOBYTE(v14[0]) = *(_BYTE *)v10;
      v13 = *((_WORD *)v10 + 1);
      WORD1(v14[0]) = v13;
      if ( v12 )
      {
        WORD1(v14[0]) = v13 | 0x8000;
      }
      if ( (unsigned int)AccessProceduresStream((struct tagKE *)v14, 0, v3) )
      {
        xxxProcessKeyEvent((unsigned __int8 *)v14, 0LL, 0LL, 0, 0LL, 0LL, -1LL);
      }
    }
    v10 += 2;
  }
}
