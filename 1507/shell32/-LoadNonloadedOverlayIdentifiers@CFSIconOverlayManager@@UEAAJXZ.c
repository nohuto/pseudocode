/*
 * XREFs of ?LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ @ 0x180145AC0
 * Callers:
 *     ?GetFileOverlayInfo@CFSIconOverlayManager@@UEAAJPEBGKPEAHK@Z @ 0x1800471A0 (-GetFileOverlayInfo@CFSIconOverlayManager@@UEAAJPEBGKPEAHK@Z.c)
 *     ?EnableExternalOverlayIdentifiers@@YAXXZ @ 0x1801454DC (-EnableExternalOverlayIdentifiers@@YAXXZ.c)
 * Callees:
 *     DSA_SetItem @ 0x18004F440 (DSA_SetItem.c)
 *     ?Destroy@?$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ @ 0x180077E44 (-Destroy@-$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x180077E74 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     ?Create@?$CDSA_Base@U_GUID@@@@QEAAHH@Z @ 0x180077EA4 (-Create@-$CDSA_Base@U_GUID@@@@QEAAHH@Z.c)
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800A8D60 (DSA_InsertItem.c)
 *     DSA_GetItem @ 0x1800B91E0 (DSA_GetItem.c)
 *     ?_s_LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x1801456E8 (-_s_LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV-$CDSA@U_GUID@@@@PEAV-$CDSA@UFSIcon.c)
 *     ?DestroyCallback@?$CDSA_Base@UFSIconOverlay@@@@QEAAXP6AHPEAUFSIconOverlay@@PEAX@Z1@Z @ 0x180145C70 (-DestroyCallback@-$CDSA_Base@UFSIconOverlay@@@@QEAAXP6AHPEAUFSIconOverlay@@PEAX@Z1@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall CFSIconOverlayManager::LoadNonloadedOverlayIdentifiers(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // r12
  int appended; // edi
  HDSA *v4; // r15
  int v5; // ebx
  int v6; // esi
  char *ItemPtr; // rax
  struct _DSA *v8; // rbx
  int v9; // r14d
  int i; // esi
  HDSA hdsa; // [rsp+28h] [rbp-E0h] BYREF
  HDSA v13; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v14; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v15[552]; // [rsp+40h] [rbp-C8h] BYREF
  _BYTE pitem[560]; // [rsp+268h] [rbp+160h] BYREF

  g_fLoadExternalOverlays = 1;
  hdsa = 0LL;
  if ( CDSA_Base<_GUID>::Create(&hdsa, 10) )
  {
    v2 = this + 3;
    appended = 0;
    AcquireSRWLockExclusive(this + 3);
    v4 = (HDSA *)&this[2];
    v5 = 0;
    if ( *v4 )
      v6 = *(_DWORD *)*v4;
    else
      v6 = 0;
    do
    {
      if ( v5 >= v6 )
        break;
      ItemPtr = (char *)g_pfn_DSA_GetItemPtr(*v4, v5);
      appended = -2147024882;
      if ( DSA_InsertItem(hdsa, 0x7FFFFFFF, ItemPtr + 8) != -1 )
        appended = 0;
      ++v5;
    }
    while ( appended >= 0 );
    if ( appended >= 0 )
    {
      v13 = 0LL;
      appended = CFSIconOverlayManager::_s_LoadIconOverlayIdentifiers((__int64)&hdsa, &v13);
      if ( appended >= 0 )
      {
        v8 = v13;
        if ( v13 )
          v9 = *(_DWORD *)v13;
        else
          v9 = 0;
        for ( i = 0; i < v9; ++i )
        {
          if ( DSA_GetItem(v8, i, pitem) )
          {
            appended = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(v4, pitem);
            if ( appended >= 0 )
            {
              v14 = 0LL;
              memset_0(v15, 0, sizeof(v15));
              DSA_SetItem(v8, i, &v14);
            }
          }
          else
          {
            appended = -2147418113;
          }
        }
        CDSA_Base<FSIconOverlay>::DestroyCallback(&v13);
      }
    }
    ReleaseSRWLockExclusive(v2);
    CDSA_Base<_tagpropertykey>::Destroy(&hdsa);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)appended;
}
