/*
 * XREFs of ?ValidatePointerPromotion@@YAHGKPEAKPEAPEAUtagMOUSE_PROMOTION_ENTRY@@1@Z
 * Callers:
 *     ?ForceCompletePendingPromotion@@YAXXZ
 *     ?xxxPromotePointer@PointerPromotion@@YAHGKK@Z
 * Callees:
 *     ?DetectPromotionType@@YAKPEBUtagMOUSE_PROMOTION_ENTRY@@0@Z
 *     ?FindCacheById@@YAPEAUtagMOUSE_PROMOTION_CACHE@@GPEAK@Z
 *     ?FindMousePromotionEntry@@YAPEAUtagMOUSE_PROMOTION_ENTRY@@AEBUtagMOUSE_PROMOTION_QUEUE@@K@Z
 *     ?FindMousePromotionInContactRange@@YAHAEBUtagMOUSE_PROMOTION_QUEUE@@KPEAPEAUtagMOUSE_PROMOTION_ENTRY@@1@Z
 */

__int64 __fastcall ValidatePointerPromotion(
        __int64 a1,
        unsigned int a2,
        unsigned int *a3,
        struct tagMOUSE_PROMOTION_ENTRY **a4,
        struct tagMOUSE_PROMOTION_ENTRY **a5)
{
  unsigned int v5; // esi
  __int64 v9; // rdx
  __int64 v10; // rcx
  struct tagMOUSE_PROMOTION_CACHE *CacheById; // rbp
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 **v18; // rcx
  struct tagMOUSE_PROMOTION_ENTRY *MousePromotionEntry; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r9
  struct tagMOUSE_PROMOTION_ENTRY *v23; // rdi
  struct tagMOUSE_PROMOTION_ENTRY *v24; // rbx
  __int64 v25; // r8
  int v26; // eax
  struct tagMOUSE_PROMOTION_ENTRY **v27; // rax
  bool v29; // zf
  struct tagMOUSE_PROMOTION_ENTRY *v30; // [rsp+20h] [rbp-38h] BYREF
  struct tagMOUSE_PROMOTION_ENTRY *v31; // [rsp+28h] [rbp-30h] BYREF
  unsigned int v32; // [rsp+70h] [rbp+18h] BYREF

  v5 = *a3;
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0;
  CacheById = FindCacheById(a1, &v32, (__int64)a3, (__int64)a4);
  if ( !CacheById
    || CacheById == (struct tagMOUSE_PROMOTION_CACHE *)(W32GetUserSessionState(v10, v9, v12, v13) + 17432)
    && (*(_DWORD *)(W32GetUserSessionState(v15, v14, v16, v17) + 17712) & 2) != 0 )
  {
    return 0LL;
  }
  v18 = (__int64 **)((char *)CacheById + 8);
  if ( v5 )
  {
    if ( (unsigned int)FindMousePromotionInContactRange(v18, a2, &v30, &v31) )
    {
      v23 = v30;
      v24 = v31;
    }
    else
    {
      v23 = 0LL;
      v24 = 0LL;
    }
  }
  else
  {
    MousePromotionEntry = FindMousePromotionEntry((struct tagMOUSE_PROMOTION_ENTRY **)v18, a2);
    v23 = MousePromotionEntry;
    if ( MousePromotionEntry && (*((_DWORD *)MousePromotionEntry + 5) & 0x40004) != 0 )
    {
      v23 = 0LL;
    }
    v24 = v23;
  }
  if ( !v23 )
  {
    return 0LL;
  }
  v25 = 0x10000000LL;
  if ( v5 == 0x10000000 )
  {
    v5 = DetectPromotionType(v23, v24);
    if ( v5 == (_DWORD)v25 )
    {
      if ( CacheById == (struct tagMOUSE_PROMOTION_CACHE *)(W32GetUserSessionState(v21, v20, v25, v22) + 17432) )
      {
        *a3 = 0x10000000;
        goto LABEL_17;
      }
      return 0LL;
    }
  }
  v26 = v5 & 0x20000;
  if ( !v24 )
  {
    if ( v26 )
    {
      return 0LL;
    }
    v29 = CacheById == (struct tagMOUSE_PROMOTION_CACHE *)(W32GetUserSessionState(v21, v20, v25, v22) + 17432);
    goto LABEL_28;
  }
  if ( v26 )
  {
    v29 = *((_DWORD *)v24 + 9) == a2;
LABEL_28:
    if ( !v29 )
    {
      return 0LL;
    }
  }
  if ( !v24 || (v5 & 0x1000000) != 0 || (*((_DWORD *)v24 + 5) & 0x8000) == 0 )
  {
    *a3 = v5;
LABEL_17:
    v27 = a5;
    *a4 = v23;
    *v27 = v24;
    return 1LL;
  }
  return 0LL;
}
