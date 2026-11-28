/*
 * XREFs of ?Switch@CAppCrusherCloseRequestedEventArgs@@UEAAJH@Z @ 0x1801CB310
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAppCrusherCloseRequestedEventArgs::Switch(CAppCrusherCloseRequestedEventArgs *this, int a2)
{
  char v2; // al

  v2 = *((_BYTE *)this + 49);
  *((_BYTE *)this + 49) = 1;
  if ( !v2
    && (!*((_BYTE *)this + 48)
     || !a2
     || (*(int (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 32LL))(*((_QWORD *)this + 5)) < 0) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 328LL))(*((_QWORD *)this + 5));
  }
  return 0LL;
}
