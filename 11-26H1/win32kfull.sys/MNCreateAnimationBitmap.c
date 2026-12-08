/*
 * XREFs of MNCreateAnimationBitmap
 * Callers:
 *     xxxMenuWindowProc
 * Callees:
 *     GreCreateCompatibleBitmapEx
 */

__int64 __fastcall MNCreateAnimationBitmap(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v4; // edi
  __int64 UserSessionState; // rax
  __int64 result; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rbx

  v4 = a2;
  UserSessionState = W32GetUserSessionState(a1, a2);
  result = GreCreateCompatibleBitmapEx(
             *(Gre::Base **)(*(_QWORD *)(UserSessionState + 58104) + 56LL),
             v4,
             a3,
             0,
             0LL,
             0LL);
  v10 = result;
  if ( result )
  {
    if ( a1 == W32GetUserSessionState(v9, v8) + 67016 )
    {
      GreSetBitmapOwner(v10, 0LL);
    }
    GreSelectBitmap(*(_QWORD *)(a1 + 136), v10);
    result = 1LL;
    *(_QWORD *)(a1 + 128) = v10;
  }
  return result;
}
