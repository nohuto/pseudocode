/*
 * XREFs of ?ContinueSwipe@AppBarInvoker@@UEAAJIUtagPOINT@@@Z @ 0x1801D01E0
 * Callers:
 *     <none>
 * Callees:
 *     ?FireEvent@AppBarInvoker@@AEAAJW4EdgeGestureEventToTrigger@@W4EDGEGESTURE_INVOCATION_KIND@@@Z @ 0x1801D0318 (-FireEvent@AppBarInvoker@@AEAAJW4EdgeGestureEventToTrigger@@W4EDGEGESTURE_INVOCATION_KIND@@@Z.c)
 */

__int64 __fastcall AppBarInvoker::ContinueSwipe(AppBarInvoker *this, __int64 a2, struct tagPOINT a3)
{
  unsigned int v3; // edx
  LONG v4; // r8d

  v3 = 0;
  v4 = a3.y - *((_DWORD *)this + 11);
  if ( v4 < 0 )
    v4 = *((_DWORD *)this + 11) - a3.y;
  if ( *((_BYTE *)this + 48) )
  {
    if ( (unsigned int)v4 < 0xC )
      return 1;
  }
  else if ( (unsigned int)v4 >= 0xC )
  {
    *((_BYTE *)this + 48) = 1;
    return (unsigned int)AppBarInvoker::FireEvent((char *)this - 24, 0LL);
  }
  return v3;
}
