/*
 * XREFs of ?Update@CEraseEventHandler@@UEAAJPEAUIDispatch@@JJ@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetProgress@CCDBurn@@AEAAXK@Z
 *     ?_SetTimeRemaining@CCDBurn@@AEAAXJ@Z
 */

__int64 __fastcall CEraseEventHandler::Update(CEraseEventHandler *this, struct IDispatch *a2, int a3, int a4)
{
  HWND *v4; // rdi
  __int64 result; // rax
  unsigned int v8; // eax

  v4 = (HWND *)*((_QWORD *)this + 2);
  result = 2147549183LL;
  if ( v4 )
  {
    CCDBurn::_SetTimeRemaining(v4, a4 - a3);
    v8 = 0;
    if ( a4 > 0 )
    {
      v8 = 1000 * a3 / a4;
    }
    CCDBurn::_SetProgress((CCDBurn *)v4, v8);
    return 0LL;
  }
  return result;
}
