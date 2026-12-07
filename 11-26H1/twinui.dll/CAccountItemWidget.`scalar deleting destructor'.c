/*
 * XREFs of ??_GCAccountItemWidget@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAccountWidget@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CAccountItemWidget *__fastcall CAccountItemWidget::`scalar deleting destructor'(CAccountItemWidget *this, char a2)
{
  *(_QWORD *)this = &CAccountItemWidget::`vftable';
  CAccountWidget::~CAccountWidget(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x90);
  }
  return this;
}
