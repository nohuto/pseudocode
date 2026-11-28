/*
 * XREFs of ??_GColumnBalancingLayout@@UEAAPEAXI@Z @ 0x1801EDB20
 * Callers:
 *     <none>
 * Callees:
 *     ??1ColumnBalancingLayout@@UEAA@XZ @ 0x1802356C0 (--1ColumnBalancingLayout@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

ColumnBalancingLayout *__fastcall ColumnBalancingLayout::`scalar deleting destructor'(
        ColumnBalancingLayout *this,
        char a2)
{
  ColumnBalancingLayout::~ColumnBalancingLayout(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x30);
  return this;
}
