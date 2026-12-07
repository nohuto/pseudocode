/*
 * XREFs of ?PromotePointerInternal@@YAHGKPEAUtagMOUSE_PROMOTION_ENTRY@@0@Z
 * Callers:
 *     ?ForceCompletePendingPromotion@@YAXXZ
 *     ?xxxPromotePointer@PointerPromotion@@YAHGKK@Z
 * Callees:
 *     ?EmptyMousePromotionQueue@@YAXAEAUtagMOUSE_PROMOTION_QUEUE@@@Z
 *     ?FindCacheById@@YAPEAUtagMOUSE_PROMOTION_CACHE@@GPEAK@Z
 *     ?ProcessDownOnly@@YAXPEAUtagMOUSE_PROMOTION_CACHE@@PEAUtagMOUSE_PROMOTION_ENTRY@@HH@Z
 *     ?ProcessRangeInCache@@YAXPEAUtagMOUSE_PROMOTION_CACHE@@PEAUtagMOUSE_PROMOTION_ENTRY@@1HHH@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?ValidateDoubleClick@@YAHAEBUtagTAP_INFO@@KKH@Z
 */

__int64 __fastcall PromotePointerInternal(
        __int64 a1,
        __int64 a2,
        struct tagMOUSE_PROMOTION_ENTRY *a3,
        struct tagMOUSE_PROMOTION_ENTRY *a4)
{
  unsigned int v6; // r13d
  unsigned __int16 v7; // bx
  __int64 v8; // rdi
  __int64 v9; // r8
  __int64 v10; // r9
  struct tagMOUSE_PROMOTION_ENTRY **CacheById; // rsi
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  BOOL v20; // r12d
  int v21; // r15d
  BOOL v22; // ecx
  __int64 v23; // rbx
  __int64 v24; // rax
  unsigned int v25; // r13d
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 v31; // rax
  int v32; // ecx
  int v33; // edx
  unsigned int v34; // ecx
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // r9
  __int64 UserSessionState; // rax
  int v40; // [rsp+30h] [rbp-58h]
  BOOL v41; // [rsp+34h] [rbp-54h]
  int v42; // [rsp+38h] [rbp-50h]
  int v43; // [rsp+3Ch] [rbp-4Ch]
  int v44; // [rsp+40h] [rbp-48h]
  __int16 v45; // [rsp+90h] [rbp+8h]
  unsigned int v46; // [rsp+98h] [rbp+10h]
  unsigned int v47; // [rsp+A0h] [rbp+18h] BYREF

  v46 = a2;
  v45 = a1;
  v47 = 0;
  v6 = a2;
  v7 = a1;
  v8 = W32GetUserSessionState(a1, a2, a3, a4) + 17424;
  CacheById = (struct tagMOUSE_PROMOTION_ENTRY **)FindCacheById(v7, &v47, v9, v10);
  v17 = *(unsigned int *)(W32GetUserSessionState(v13, v12, v14, v15) + 17712);
  if ( (v17 & 8) != 0
    && CacheById == (struct tagMOUSE_PROMOTION_ENTRY **)(W32GetUserSessionState(v17, v16, v18, v19) + 17432)
    && (!a4 || a4 == CacheById[2]) )
  {
    UserSessionState = W32GetUserSessionState(v36, v35, v37, v38);
    *(_DWORD *)(UserSessionState + 17712) &= ~8u;
  }
  v42 = v6 & 2;
  v20 = v42 != 0;
  v40 = v6 & 0x80000;
  v43 = v6 & 0x20000;
  v41 = (v6 & 0x20000) != 0;
  v21 = (v6 >> 25) & 1;
  v22 = (v6 & 0x40000) != 0;
  if ( (v6 & 0x40000) != 0 )
  {
    v22 = ValidateDoubleClick((const struct tagTAP_INFO *)(v8 + 216), v47, *((_DWORD *)a3 + 4), (v6 & 2) != 0);
  }
  if ( v22 )
  {
    *((_QWORD *)a3 + 1) = *(_QWORD *)(v8 + 228);
  }
  v23 = *((_QWORD *)a3 + 1);
  v44 = *((_DWORD *)a3 + 4);
  v24 = v47 + 1;
  if ( (unsigned int)v24 < 5 )
  {
    v25 = v47 + 1;
    do
    {
      EmptyMousePromotionQueue((struct tagMOUSE_PROMOTION_QUEUE *)(v8 + 8 * (v24 + 2 * (v24 + 1))));
      v24 = v25 + 1;
      v25 = v24;
    }
    while ( (unsigned int)v24 < 5 );
    v6 = v46;
  }
  if ( v40 )
  {
    ProcessDownOnly(CacheById, a3, v20, v21);
  }
  else
  {
    ProcessRangeInCache(CacheById, a3, a4, v41, v20, v21);
    if ( !a4 )
    {
      v31 = W32GetUserSessionState(v28, v27, v29, v30);
      v32 = *(_DWORD *)(v31 + 17712);
      v33 = v32 | 4;
      v34 = v32 & 0xFFFFFFFB;
      if ( !v42 )
      {
        v33 = v34;
      }
      *(_DWORD *)(v31 + 17712) = (16 * v21) | v33 & 0xFFFFFFEF | 2;
    }
  }
  if ( v43 )
  {
    *(_QWORD *)(v8 + 216) = PtiCurrent();
    *(_WORD *)(v8 + 224) = v45;
    *(_DWORD *)(v8 + 236) = v44;
    *(_QWORD *)(v8 + 228) = v23;
    *(_DWORD *)(v8 + 240) = v20;
  }
  else if ( v6 )
  {
    *(_OWORD *)(v8 + 216) = 0LL;
    *(_OWORD *)(v8 + 232) = 0LL;
  }
  return 1LL;
}
