/*
 * XREFs of ??_ECBrowserProgressAggregatorConnector@@EEAAPEAXI@Z @ 0x1800367C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBrowserProgressAggregatorConnector@@EEAA@XZ @ 0x180036800 (--1CBrowserProgressAggregatorConnector@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CBrowserProgressAggregatorConnector *__fastcall CBrowserProgressAggregatorConnector::`vector deleting destructor'(
        CBrowserProgressAggregatorConnector *this,
        char a2)
{
  CBrowserProgressAggregatorConnector::~CBrowserProgressAggregatorConnector(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x68);
  return this;
}
