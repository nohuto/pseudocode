/*
 * XREFs of ?SetFocusInFileNameEditBox@CSaveActionBar@@UEAAJXZ @ 0x1804338A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CSaveActionBar::SetFocusInFileNameEditBox(CSaveActionBar *this)
{
  __int64 v1; // rsi
  unsigned int v2; // edi

  v1 = *((_QWORD *)this + 13);
  v2 = 0;
  if ( v1 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 168LL))(*((_QWORD *)this + 13));
  else
    return (unsigned int)-2147467259;
  return v2;
}
