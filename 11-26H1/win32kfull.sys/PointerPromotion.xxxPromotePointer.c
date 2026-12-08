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
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 UserSessionState; // rsi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  struct tagMOUSE_PROMOTION_ENTRY *v13; // rbx
  __int64 v14; // rdx
  unsigned int v15; // ebx
  __int64 v16; // rdx
  __int64 v17; // rcx
  int v19; // r14d
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  unsigned int v23; // ecx
  int v24; // r8d
  __int64 v25; // rax
  struct tagMOUSE_PROMOTION_ENTRY *v26[2]; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v27; // [rsp+80h] [rbp+40h] BYREF
  struct tagMOUSE_PROMOTION_ENTRY *v28; // [rsp+88h] [rbp+48h] BYREF

  v28 = 0LL;
  v26[0] = 0LL;
  v4 = (unsigned __int16)this;
  v27 = a3;
  v5 = a3;
  InputTraceLogging::Pointer::PromoteToMouse(a2, (__int16)this, a3, 0LL);
  if ( !(unsigned int)ValidatePointerPromotion(v4, a2, &v27, &v28, v26) )
  {
    return 0LL;
  }
  UserSessionState = W32GetUserSessionState(v7, v6);
  if ( !HasPendingPromotion(v10, v9) )
  {
LABEL_3:
    v13 = v28;
    v14 = v27;
    goto LABEL_4;
  }
  v13 = v28;
  v19 = *((_DWORD *)v28 + 8);
  v20 = W32GetUserSessionState(v12, v11);
  if ( *(_WORD *)(v20 + 17672) != v4 || *(_DWORD *)(v20 + 17676) != v19 )
  {
    ForceCompletePendingPromotion(v22, v21);
    v27 = v5;
    if ( (unsigned int)ValidatePointerPromotion(v4, a2, &v27, &v28, v26) )
    {
      goto LABEL_3;
    }
    return 0LL;
  }
  LOBYTE(v23) = v27;
  v24 = *(_DWORD *)(UserSessionState + 17688);
  if ( (v27 & 0x80000) == 0 )
  {
    v12 = v27 & 0xFFFF00;
    v14 = (unsigned int)v12 | ((v24 != 0) + 1) | (*(_DWORD *)(UserSessionState + 17692) != 0 ? 50331648 : 0x1000000);
LABEL_4:
    if ( (_DWORD)v14 == 0x10000000 )
    {
      v25 = W32GetUserSessionState(v12, v14);
      *(_DWORD *)(v25 + 17712) |= 8u;
      return 1LL;
    }
    else
    {
      v15 = PromotePointerInternal(v4, v14, v13, v26[0]);
      xxxProcessMousePromotionQueue(v17, v16);
      return v15;
    }
  }
  if ( v24 )
  {
    v23 = v27 >> 1;
  }
  return v23 & 1;
}
