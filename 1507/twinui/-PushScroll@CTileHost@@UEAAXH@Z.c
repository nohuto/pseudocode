/*
 * XREFs of ?PushScroll@CTileHost@@UEAAXH@Z @ 0x1802A3710
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CTileHost::PushScroll(CTileHost *this, unsigned int a2)
{
  __int64 v2; // rdi

  v2 = *((_QWORD *)this + 22);
  if ( v2 )
  {
    if ( *((_BYTE *)this + 361) )
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v2 + 200LL))(*((_QWORD *)this + 22), a2);
  }
}
