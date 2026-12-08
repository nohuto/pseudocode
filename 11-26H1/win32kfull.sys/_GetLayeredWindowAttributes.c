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
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 UserSessionState; // rax
  __int64 v16; // r8
  struct _BLENDFUNCTION v17; // [rsp+60h] [rbp+8h] BYREF

  SpriteAttributes = 0;
  if ( (*((_BYTE *)a1[5] + 26) & 8) != 0 )
  {
    if ( (GetRedirectionFlags((__int64)a1, (__int64)a2) & 1) != 0 )
    {
      v17 = 0;
      v10 = IsWindowDesktopComposed((__int64)a1);
      v11 = *a1;
      v12 = v10;
      UserSessionState = W32GetUserSessionState(v14, v13);
      SpriteAttributes = GreGetSpriteAttributes(
                           *(Gre::Base **)(*(_QWORD *)(UserSessionState + 58104) + 40LL),
                           v11,
                           v16,
                           a2,
                           &v17,
                           a4,
                           v12);
      if ( SpriteAttributes )
      {
        *a3 = v17.SourceConstantAlpha;
      }
    }
  }
  else
  {
    UserSetLastError(87);
  }
  return SpriteAttributes;
}
