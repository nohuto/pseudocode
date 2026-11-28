/*
 * XREFs of ??_ERetailDemoHost@@UEAAPEAXI@Z @ 0x1802D32B8
 * Callers:
 *     ??_ERetailDemoHost@@WCI@EAAPEAXI@Z @ 0x1802D3260 (--_ERetailDemoHost@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1RetailDemoHost@@UEAA@XZ @ 0x1802D3210 (--1RetailDemoHost@@UEAA@XZ.c)
 */

RetailDemoHost *__fastcall RetailDemoHost::`vector deleting destructor'(RetailDemoHost *this, char a2)
{
  RetailDemoHost::~RetailDemoHost(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xA0);
  return this;
}
