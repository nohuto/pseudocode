/*
 * XREFs of ?ContinueSwipe@AppBarInvoker@@UEAAJIUtagPOINT@@@Z @ 0x18024AD60
 * Callers:
 *     <none>
 * Callees:
 *     ?FireEvent@AppBarInvoker@@AEAAJW4EdgeGestureEventToTrigger@@W4EDGEGESTURE_INVOCATION_KIND@@@Z @ 0x18024B200 (-FireEvent@AppBarInvoker@@AEAAJW4EdgeGestureEventToTrigger@@W4EDGEGESTURE_INVOCATION_KIND@@@Z.c)
 */

__int64 __fastcall AppBarInvoker::ContinueSwipe(AppBarInvoker *this, __int64 a2, struct tagPOINT a3)
{
  unsigned int v3; // r9d
  unsigned int v4; // r8d

  v3 = 0;
  v4 = abs32(*((_DWORD *)this + 13) - a3.y);
  if ( *((_BYTE *)this + 56) )
  {
    return v4 < 0xC;
  }
  else if ( v4 >= 0xC )
  {
    *((_BYTE *)this + 56) = 1;
    return (unsigned int)AppBarInvoker::FireEvent((char *)this - 16, 0LL);
  }
  return v3;
}
