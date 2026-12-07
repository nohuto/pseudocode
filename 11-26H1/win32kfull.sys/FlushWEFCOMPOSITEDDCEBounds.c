/*
 * XREFs of FlushWEFCOMPOSITEDDCEBounds
 * Callers:
 *     InvalidateWEFCOMPOSITEDDCEs
 * Callees:
 *     ?InvalidateWEFCOMPOSITEDWindow@@YAHPEAUtagWND@@PEBUtagRECT@@@Z
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 *     ?PostCOMPOSITEDInvalidateAPC@@YAHQEAUtagWND@@PEBUtagRECT@@@Z
 *     __security_check_cookie
 *     _GetProp
 *     UnionRect
 */

int __fastcall FlushWEFCOMPOSITEDDCEBounds(__int64 a1)
{
  __int64 v2; // rcx
  int result; // eax
  int v4; // edx
  int v5; // ecx
  __int64 v6; // r8
  __int64 UserSessionState; // rax
  __int64 v8; // r9
  const RECT *Prop; // rax
  __int64 v10; // rcx
  __int64 v11; // rdx
  bool v12; // al
  struct tagWND *v13; // rcx
  RECT rcSrc2; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(a1 + 16);
  rcSrc2 = 0LL;
  result = GreGetBounds(v2, (__int64)&rcSrc2, 4LL);
  if ( result )
  {
    UserSessionState = W32GetUserSessionState(v5, v4, v6);
    Prop = (const RECT *)GetProp(*(_QWORD *)(a1 + 96), *(unsigned __int16 *)(UserSessionState + 42542), 1LL, v8);
    v10 = *(_QWORD *)(a1 + 96);
    v11 = *(_QWORD *)(v10 + 40);
    if ( (*(_BYTE *)(v11 + 27) & 0x10) != 0 )
    {
      return UnionRect((LPRECT)&Prop[1], Prop + 1, &rcSrc2);
    }
    else
    {
      v12 = IS_USERCRIT_OWNED_EXCLUSIVE(v10, v11);
      v13 = *(struct tagWND **)(a1 + 96);
      if ( v12 )
      {
        return InvalidateWEFCOMPOSITEDWindow(v13, (__m128i *)&rcSrc2);
      }
      else
      {
        return PostCOMPOSITEDInvalidateAPC(v13, &rcSrc2);
      }
    }
  }
  return result;
}
