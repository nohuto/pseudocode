/*
 * XREFs of ??_ESyncProviderRecycleBinLinks@@UEAAPEAXI@Z @ 0x1803CA510
 * Callers:
 *     <none>
 * Callees:
 *     ??1SyncProviderRecycleBinLinks@@UEAA@XZ @ 0x1801D87E8 (--1SyncProviderRecycleBinLinks@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SyncProviderRecycleBinLinks *__fastcall SyncProviderRecycleBinLinks::`vector deleting destructor'(
        SyncProviderRecycleBinLinks *this,
        char a2)
{
  SyncProviderRecycleBinLinks::~SyncProviderRecycleBinLinks(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xE8);
  return this;
}
