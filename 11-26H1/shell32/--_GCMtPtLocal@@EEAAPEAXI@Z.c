/*
 * XREFs of ??_GCMtPtLocal@@EEAAPEAXI@Z @ 0x1805A31B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CMtPtLocal@@EEAA@XZ @ 0x1805A30B8 (--1CMtPtLocal@@EEAA@XZ.c)
 */

CMtPtLocal *__fastcall CMtPtLocal::`scalar deleting destructor'(CMtPtLocal *this, unsigned int a2)
{
  char v2; // bl

  v2 = a2;
  CMtPtLocal::~CMtPtLocal(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x258);
  return this;
}
