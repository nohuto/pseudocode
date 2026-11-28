/*
 * XREFs of ?CreateInstance@GlobalRudeWindowManagerClassFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A2550
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GlobalRudeWindowManagerClassFactory::CreateInstance(
        GlobalRudeWindowManagerClassFactory *this,
        struct IUnknown *a2,
        const struct _GUID *a3,
        void **a4)
{
  *a4 = 0LL;
  if ( a2 )
    return 2147746064LL;
  else
    return GlobalRudeWindowManager_CreateInstance(this, a3, a4);
}
