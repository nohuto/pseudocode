/*
 * XREFs of ?Freeze@CDragVisual@@UEAAXXZ @ 0x1804DB0A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CDragVisual::Freeze(CDragVisual *this)
{
  __int64 v1; // rdi

  v1 = *((_QWORD *)this + 10);
  if ( v1 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 160LL))(*((_QWORD *)this + 10));
}
