/*
 * XREFs of ?_OnDataLayerEvent@CItemCollectionEventDispatcher@@AEAAX_K_J@Z @ 0x1802B6F88
 * Callers:
 *     ?v_WndProc@CItemCollectionEventDispatcher@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180126A30 (-v_WndProc@CItemCollectionEventDispatcher@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CItemCollectionEventDispatcher::_OnDataLayerEvent(
        CItemCollectionEventDispatcher *this,
        __int64 a2,
        int a3)
{
  int v3; // r8d

  if ( a3 )
  {
    v3 = a3 - 1;
    if ( v3 )
    {
      if ( v3 == 1 )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 5) + 48LL) + 88LL))(*(_QWORD *)(*((_QWORD *)this + 5) + 48LL));
    }
    else
    {
      *(_BYTE *)(*((_QWORD *)this + 5) + 110LL) = 1;
    }
  }
  else
  {
    *(_BYTE *)(*((_QWORD *)this + 5) + 109LL) = 1;
  }
}
