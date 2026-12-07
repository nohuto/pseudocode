/*
 * XREFs of MNCreateAnimationBitmap
 * Callers:
 *     xxxMenuWindowProc
 * Callees:
 *     GreCreateCompatibleBitmapEx
 */

__int64 __fastcall MNCreateAnimationBitmap(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  unsigned int v5; // edi
  __int64 UserSessionState; // rax
  __int64 result; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rbx

  v4 = a3;
  v5 = a2;
  UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
  result = GreCreateCompatibleBitmapEx(
             *(Gre::Base **)(*(_QWORD *)(UserSessionState + 58104) + 56LL),
             v5,
             v4,
             0,
             0LL,
             0LL);
  v13 = result;
  if ( result )
  {
    if ( a1 == W32GetUserSessionState(v10, v9, v11, v12) + 67016 )
    {
      GreSetBitmapOwner(v13, 0LL);
    }
    GreSelectBitmap(*(_QWORD *)(a1 + 136), v13);
    result = 1LL;
    *(_QWORD *)(a1 + 128) = v13;
  }
  return result;
}
