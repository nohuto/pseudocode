/*
 * XREFs of ?CoalesceMousePromotionEntry@@YAHAEBUtagPOINTER_INFO@@GAEBUSourceSecurityIdentityStorage@UIPrivilegeIsolation@@@Z
 * Callers:
 *     ?xxxProcessPointerInputAsMouse@PointerPromotion@@YAXAEBUtagPOINTER_INFO@@GGAEBUSourceSecurityIdentityStorage@UIPrivilegeIsolation@@@Z
 * Callees:
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall CoalesceMousePromotionEntry(
        const struct tagPOINTER_INFO *a1,
        int a2,
        const struct UIPrivilegeIsolation::SourceSecurityIdentityStorage *a3)
{
  char v4; // si
  int v6; // edx
  int v7; // ecx
  __int64 v8; // rbx
  __int64 v9; // r8
  int v10; // eax

  v4 = a2;
  v8 = *(_QWORD *)(W32GetUserSessionState((_DWORD)a1, a2, a3) + 17448);
  if ( !v8
    || *(_DWORD *)(v8 + 20) != a1->pointerFlags
    || a1->frameId <= *(_DWORD *)(v8 + 36)
    || *(HWND *)(W32GetUserSessionState(v7, v6, v9) + 17696) != a1->hwndTarget
    || (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline()
    && !(unsigned __int8)UIPrivilegeIsolation::SourceSecurityIdentityStorage::IsSameIdentity(v8 + 44, (__int64)a3) )
  {
    return 0LL;
  }
  *(POINT *)(v8 + 8) = a1->ptPixelLocationRaw;
  *(_DWORD *)(v8 + 36) = a1->frameId;
  v10 = *(_DWORD *)(v8 + 64);
  *(_QWORD *)(v8 + 24) = (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
                        * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64;
  if ( (v10 & 8) == 0 && (v4 & 4) != 0 )
  {
    v10 |= 8u;
    *(_DWORD *)(v8 + 64) = v10;
  }
  if ( (v10 & 0x10) == 0 && (v4 & 8) != 0 )
  {
    *(_DWORD *)(v8 + 64) = v10 | 0x10;
  }
  return 1LL;
}
