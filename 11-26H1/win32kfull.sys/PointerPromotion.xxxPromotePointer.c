/*
 * XREFs of ?xxxPromotePointer@PointerPromotion@@YAHGKK@Z
 * Callers:
 *     ?xxxProcessPointerInputAsMouse@PointerPromotion@@YAXAEBUtagPOINTER_INFO@@GGAEBUSourceSecurityIdentityStorage@UIPrivilegeIsolation@@@Z
 *     EditionPromotePointer
 * Callees:
 *     ?ForceCompletePendingPromotion@@YAXXZ
 *     ?HasPendingPromotion@@YAHXZ
 *     ?PromotePointerInternal@@YAHGKPEAUtagMOUSE_PROMOTION_ENTRY@@0@Z
 *     ?PromoteToMouse@Pointer@InputTraceLogging@@SAXKGKG@Z
 *     ?ValidatePointerPromotion@@YAHGKPEAKPEAPEAUtagMOUSE_PROMOTION_ENTRY@@1@Z
 *     ?xxxProcessMousePromotionQueue@@YAXXZ
 */

__int64 __fastcall PointerPromotion::xxxPromotePointer(PointerPromotion *this, unsigned int a2, __int64 a3)
{
  unsigned __int16 v4; // di
  unsigned int v5; // r15d
  int v6; // edx
  int v7; // ecx
  __int64 v8; // r8
  __int64 UserSessionState; // rsi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // edx
  unsigned int v15; // ecx
  __int64 v16; // r8
  struct tagMOUSE_PROMOTION_ENTRY *v17; // rbx
  __int64 v18; // rdx
  unsigned int v19; // ebx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  int v25; // r14d
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r9
  unsigned int v31; // ecx
  int v32; // r8d
  __int64 v33; // rax
  struct tagMOUSE_PROMOTION_ENTRY *v34[2]; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v35; // [rsp+80h] [rbp+40h] BYREF
  struct tagMOUSE_PROMOTION_ENTRY *v36; // [rsp+88h] [rbp+48h] BYREF

  v36 = 0LL;
  v34[0] = 0LL;
  v4 = (unsigned __int16)this;
  v35 = a3;
  v5 = a3;
  InputTraceLogging::Pointer::PromoteToMouse(a2, (__int16)this, a3, 0LL);
  if ( !(unsigned int)ValidatePointerPromotion(v4, a2, &v35, &v36, v34) )
  {
    return 0LL;
  }
  UserSessionState = W32GetUserSessionState(v7, v6, v8);
  if ( !HasPendingPromotion(v11, v10, v12, v13) )
  {
LABEL_3:
    v17 = v36;
    v18 = v35;
    goto LABEL_4;
  }
  v17 = v36;
  v25 = *((_DWORD *)v36 + 8);
  v26 = W32GetUserSessionState(v15, v14, v16);
  if ( *(_WORD *)(v26 + 17672) != v4 || *(_DWORD *)(v26 + 17676) != v25 )
  {
    ForceCompletePendingPromotion(v28, v27, v29, v30);
    v35 = v5;
    if ( (unsigned int)ValidatePointerPromotion(v4, a2, &v35, &v36, v34) )
    {
      goto LABEL_3;
    }
    return 0LL;
  }
  LOBYTE(v31) = v35;
  v32 = *(_DWORD *)(UserSessionState + 17688);
  if ( (v35 & 0x80000) == 0 )
  {
    v16 = (unsigned int)-v32;
    v15 = v35 & 0xFFFF00;
    v18 = v35 & 0xFFFF00 | (((_DWORD)v16 != 0) + 1) | (*(_DWORD *)(UserSessionState + 17692) != 0 ? 50331648 : 0x1000000);
LABEL_4:
    if ( (_DWORD)v18 == 0x10000000 )
    {
      v33 = W32GetUserSessionState(v15, 0x10000000, v16);
      *(_DWORD *)(v33 + 17712) |= 8u;
      return 1LL;
    }
    else
    {
      v19 = PromotePointerInternal(v4, v18, v17, v34[0]);
      xxxProcessMousePromotionQueue(v21, v20, v22, v23);
      return v19;
    }
  }
  if ( v32 )
  {
    v31 = v35 >> 1;
  }
  return v31 & 1;
}
