/*
 * XREFs of ?GetRawHeader@CTileCacheLogo@@UEAAJIPEAPEAEPEAI@Z @ 0x18031AE80
 * Callers:
 *     ?GetRawHeader@CTileCacheLogo@@WLA@EAAJIPEAPEAEPEAI@Z @ 0x180154860 (-GetRawHeader@CTileCacheLogo@@WLA@EAAJIPEAPEAEPEAI@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CTileCacheLogo::GetRawHeader(
        CTileCacheLogo *this,
        unsigned int a2,
        unsigned __int8 **a3,
        unsigned int *a4)
{
  return CTileCache::GetRawHeader(this, a2, a3, a4);
}
