/*
 * XREFs of ?NotifyPaint@CTileHost@@UEAAXXZ @ 0x1802A2A80
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CTileHost::NotifyPaint(CTileHost *this)
{
  __int64 v1; // rdi

  v1 = *((_QWORD *)this + 22);
  if ( v1 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 608LL))(*((_QWORD *)this + 22));
}
