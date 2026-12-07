/*
 * XREFs of ??_GCCommandWidget@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCommandWidget@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CCommandWidget *__fastcall CCommandWidget::`scalar deleting destructor'(CCommandWidget *this, char a2)
{
  CCommandWidget::~CCommandWidget(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x48);
  }
  return this;
}
