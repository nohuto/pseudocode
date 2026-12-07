/*
 * XREFs of ?UpdateMouseOnSearchState@UndockedSearchAppExperienceManager@@AEAAXXZ
 * Callers:
 *     ?TrackMouseMovement@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     _lambda_a21e1a2925ef670440b4b94eb1909895_::_lambda_invoker_cdecl_
 * Callees:
 *     __security_check_cookie
 */

void __fastcall UndockedSearchAppExperienceManager::UpdateMouseOnSearchState(UndockedSearchAppExperienceManager *this)
{
  HWND v2; // rcx
  BOOL v3; // eax
  RECT *v4; // rbx
  RECT *v5; // rsi
  BOOL v6; // eax
  POINT pt; // [rsp+20h] [rbp-38h] BYREF
  tagRECT Rect; // [rsp+28h] [rbp-30h] BYREF
  RECT rc; // [rsp+38h] [rbp-20h] BYREF

  if ( *((_QWORD *)this + 27) )
  {
    pt = 0LL;
    GetCursorPos(&pt);
    v2 = (HWND)*((_QWORD *)this + 27);
    Rect = 0LL;
    GetWindowRect(v2, &Rect);
    v3 = PtInRect(&Rect, pt);
    *((_BYTE *)this + 224) = v3;
    if ( v3 )
    {
      v4 = (RECT *)*((_QWORD *)this + 30);
      v5 = (RECT *)*((_QWORD *)this + 31);
      while ( v4 != v5 )
      {
        rc = *v4;
        v6 = PtInRect(&rc, pt);
        *((_BYTE *)this + 224) = !v6;
        if ( v6 )
        {
          break;
        }
        ++v4;
      }
    }
  }
}
