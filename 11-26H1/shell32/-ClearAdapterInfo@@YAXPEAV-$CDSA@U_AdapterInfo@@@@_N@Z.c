/*
 * XREFs of ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x18017B9F4
 * Callers:
 *     ?GetProjectionAvailability@@YAJPEAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z @ 0x1802718EC (-GetProjectionAvailability@@YAJPEAW4PROJECTION_TOPOLOGY_FLAGS@@_N@Z.c)
 * Callees:
 *     ?Destroy@?$CDSA_Base@UNOTIFYREGISTERDATA@CNotifySubclassWndProc@@@@QEAAHXZ @ 0x1800368B8 (-Destroy@-$CDSA_Base@UNOTIFYREGISTERDATA@CNotifySubclassWndProc@@@@QEAAHXZ.c)
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     DSA_DeleteAllItems @ 0x180071FCC (DSA_DeleteAllItems.c)
 *     DSA_Destroy @ 0x180077E94 (DSA_Destroy.c)
 */

int __fastcall ClearAdapterInfo(struct _DSA **a1, char a2)
{
  int i; // edi
  struct _DSA *v5; // rcx
  int result; // eax
  struct _DSA **ItemPtr; // rax
  struct _DSA **v8; // rbx
  struct _DSA *v9; // rcx
  struct _DSA *v10; // rcx
  struct _DSA *v11; // rcx
  struct _DSA *v12; // rcx

  for ( i = 0; ; ++i )
  {
    v5 = *a1;
    result = *a1 ? *(_DWORD *)v5 : 0;
    if ( i >= result )
      break;
    ItemPtr = (struct _DSA **)DSA_GetItemPtr(v5, i);
    v8 = ItemPtr;
    if ( ItemPtr )
    {
      v9 = ItemPtr[1];
      if ( v9 )
        DSA_DeleteAllItems(v9);
      v10 = v8[2];
      if ( v10 )
        DSA_DeleteAllItems(v10);
      if ( a2 )
      {
        v11 = v8[1];
        if ( v11 )
        {
          DSA_Destroy(v11);
          v8[1] = 0LL;
        }
        v12 = v8[2];
        if ( v12 )
        {
          DSA_Destroy(v12);
          v8[2] = 0LL;
        }
      }
      *((_DWORD *)v8 + 6) = 0;
      *((_BYTE *)v8 + 28) = 0;
    }
  }
  if ( a2 )
    return CDSA_Base<CNotifySubclassWndProc::NOTIFYREGISTERDATA>::Destroy(a1);
  return result;
}
