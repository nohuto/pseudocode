/*
 * XREFs of _GetLayeredWindowAttributes
 * Callers:
 *     NtUserGetLayeredWindowAttributes
 * Callees:
 *     GetRedirectionFlags
 *     GreGetSpriteAttributes
 *     UserSetLastError
 */

__int64 __fastcall GetLayeredWindowAttributes(Gre::Base **a1, unsigned int *a2, BYTE *a3, unsigned int *a4)
{
  unsigned int SpriteAttributes; // ebx
  int v10; // eax
  Gre::Base *v11; // rdi
  int v12; // ebx
  int v13; // edx
  int v14; // ecx
  __int64 v15; // r8
  __int64 UserSessionState; // rax
  __int64 v17; // r8
  struct _BLENDFUNCTION v18; // [rsp+60h] [rbp+8h] BYREF

  SpriteAttributes = 0;
  if ( (*((_BYTE *)a1[5] + 26) & 8) != 0 )
  {
    if ( (GetRedirectionFlags((__int64)a1, (__int64)a2, (__int64)a3, (__int64)a4) & 1) != 0 )
    {
      v18 = 0;
      v10 = IsWindowDesktopComposed((__int64)a1);
      v11 = *a1;
      v12 = v10;
      UserSessionState = W32GetUserSessionState(v14, v13, v15);
      SpriteAttributes = GreGetSpriteAttributes(
                           *(Gre::Base **)(*(_QWORD *)(UserSessionState + 58104) + 40LL),
                           v11,
                           v17,
                           a2,
                           &v18,
                           a4,
                           v12);
      if ( SpriteAttributes )
      {
        *a3 = v18.SourceConstantAlpha;
      }
    }
  }
  else
  {
    UserSetLastError(87);
  }
  return SpriteAttributes;
}
