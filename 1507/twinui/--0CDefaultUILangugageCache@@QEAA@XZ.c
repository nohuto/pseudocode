/*
 * XREFs of ??0CDefaultUILangugageCache@@QEAA@XZ @ 0x180028C1C
 * Callers:
 *     _dynamic_initializer_for__s_defaultUILanguageCache__ @ 0x180003E70 (_dynamic_initializer_for__s_defaultUILanguageCache__.c)
 * Callees:
 *     <none>
 */

CDefaultUILangugageCache *__fastcall CDefaultUILangugageCache::CDefaultUILangugageCache(CDefaultUILangugageCache *this)
{
  SRWLock.Ptr = 0LL;
  qword_18072F130 = 0LL;
  qword_18072F138 = 0LL;
  qword_18072F140 = 0LL;
  return (CDefaultUILangugageCache *)&SRWLock;
}
