/*
 * XREFs of sub_18001EAC8 @ 0x18001EAC8
 * Callers:
 *     GetUserDefaultLCID @ 0x1800188F0 (GetUserDefaultLCID.c)
 *     GetCurrentNlsCache @ 0x180018D00 (GetCurrentNlsCache.c)
 *     CheckSpecialLocales @ 0x1800194E8 (CheckSpecialLocales.c)
 *     NlsValidateLocale @ 0x18001B570 (NlsValidateLocale.c)
 *     GetLocaleInfoHelper @ 0x18001B9F0 (GetLocaleInfoHelper.c)
 * Callees:
 *     sub_18001EBC0 @ 0x18001EBC0 (sub_18001EBC0.c)
 */

HANDLE *__fastcall sub_18001EAC8(int a1)
{
  HANDLE *NlsCache; // rbx
  HANDLE *Heap; // rax

  if ( BasepIsSecureProcess )
    return &gNlsProcessLocalCache;
  NlsCache = (HANDLE *)NtCurrentTeb()->NlsCache;
  if ( !NlsCache )
  {
    Heap = (HANDLE *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x800uLL);
    NlsCache = Heap;
    if ( Heap )
    {
      Heap[2] = 0LL;
      a1 = 1;
      *Heap = 0LL;
      Heap[1] = 0LL;
      *((_WORD *)Heap + 1020) = 3;
      *((_WORD *)Heap + 1021) = 1;
    }
    else
    {
      NlsCache = &gNlsProcessLocalCache;
    }
    NtCurrentTeb()->NlsCache = NlsCache;
  }
  if ( NlsCache != &gNlsProcessLocalCache && (a1 || *((_WORD *)NlsCache + 1021) == 1) )
  {
    *((_WORD *)NlsCache + 1021) = 1;
    sub_18001EBC0(NlsCache, 0LL);
  }
  return NlsCache;
}
