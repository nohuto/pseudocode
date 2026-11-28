/*
 * XREFs of ?Destroy@CAccountItemWidget@@UEAAXXZ @ 0x1804690D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CAccountItemWidget::Destroy(CAccountItemWidget *this)
{
  if ( this )
    (*(void (__fastcall **)(CAccountItemWidget *, __int64))(*(_QWORD *)this + 16LL))(this, 1LL);
}
