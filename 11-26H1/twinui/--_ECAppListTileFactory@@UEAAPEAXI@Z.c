/*
 * XREFs of ??_ECAppListTileFactory@@UEAAPEAXI@Z @ 0x180254FB0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CAppListTileFactory@@UEAA@XZ @ 0x180254F64 (--1CAppListTileFactory@@UEAA@XZ.c)
 */

shell::TaskScheduler **__fastcall CAppListTileFactory::`vector deleting destructor'(
        shell::TaskScheduler **this,
        char a2)
{
  CAppListTileFactory::~CAppListTileFactory(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x40);
  return this;
}
