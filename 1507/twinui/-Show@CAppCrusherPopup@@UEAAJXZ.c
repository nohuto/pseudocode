/*
 * XREFs of ?Show@CAppCrusherPopup@@UEAAJXZ @ 0x1801CBFD0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAppCrusherPopup::Show(CAppCrusherPopup *this)
{
  int v2; // esi

  v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 272LL))(*((_QWORD *)this + 2));
  if ( v2 < 0 )
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 2) + 168LL))(*((_QWORD *)this + 2), 0LL);
  return (unsigned int)v2;
}
