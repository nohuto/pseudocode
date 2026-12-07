/*
 * XREFs of ??_GCCommandItemWidget@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCommandWidget@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CCommandItemWidget *__fastcall CCommandItemWidget::`scalar deleting destructor'(CCommandItemWidget *this, char a2)
{
  *(_QWORD *)this = &CCommandItemWidget::`vftable';
  CCommandWidget::~CCommandWidget(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x48);
  }
  return this;
}
