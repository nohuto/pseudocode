/*
 * XREFs of ?_OnNotify@CMenuStaticToolbar@@MEAA_JPEAUtagNMHDR@@@Z @ 0x1800D1820
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCMenuStaticData@CMenuStaticToolbar@@QEAAPEAXI@Z @ 0x180073B0C (--_GCMenuStaticData@CMenuStaticToolbar@@QEAAPEAXI@Z.c)
 *     ?_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z @ 0x1800D1B30 (-_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z.c)
 *     ?_OnGetDispInfo@CMenuStaticToolbar@@IEAAXPEAUtagNMHDR@@H@Z @ 0x180237DA4 (-_OnGetDispInfo@CMenuStaticToolbar@@IEAAXPEAUtagNMHDR@@H@Z.c)
 *     ?QueryInterface@CMenuStaticToolbar@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18056F590 (-QueryInterface@CMenuStaticToolbar@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_OnAccelerator@CMenuStaticToolbar@@IEAA_JPEAUtagNMCHAR@@@Z @ 0x18056F864 (-_OnAccelerator@CMenuStaticToolbar@@IEAA_JPEAUtagNMCHAR@@@Z.c)
 *     ?_OnContextMenu@CMenuStaticToolbar@@IEAA_J_K_J@Z @ 0x18056FA18 (-_OnContextMenu@CMenuStaticToolbar@@IEAA_J_K_J@Z.c)
 */

LRESULT __fastcall CMenuStaticToolbar::_OnNotify(HWND *this, LPARAM lParam, int a3)
{
  unsigned int v3; // eax
  __int64 v6; // rsi
  DWORD MessagePos; // eax
  unsigned __int64 v10; // rdx
  CMenuStaticToolbar::CMenuStaticData *v11; // rcx

  v3 = *(_DWORD *)(lParam + 16);
  if ( v3 > 0xFFFFFC7C )
  {
    if ( v3 == -728 )
      return CMenuStaticToolbar::_OnAccelerator((CMenuStaticToolbar *)this, (struct tagNMCHAR *)lParam);
LABEL_3:
    v6 = 0LL;
    switch ( v3 )
    {
      case 0xFFFFFD35:
        if ( ((_DWORD)this[15] & 0x100) == 0 )
        {
          v11 = *(CMenuStaticToolbar::CMenuStaticData **)(lParam + 48);
          if ( v11 )
            CMenuStaticToolbar::CMenuStaticData::`scalar deleting destructor'(v11);
        }
        return v6;
      case 0xFFFFFD36:
        return v6;
      case 0xFFFFFD33:
      case 0xFFFFFD34:
        CMenuStaticToolbar::_OnGetDispInfo((CMenuStaticToolbar *)this, (struct tagNMHDR *)lParam, a3);
        return v6;
      case 0xFFFFFD38:
        *(_DWORD *)(lParam + 48) = CMenuStaticToolbar::QueryInterface(
                                     (CMenuStaticToolbar *)this,
                                     *(const struct _GUID **)(lParam + 32),
                                     (void **)(lParam + 40));
        return 1LL;
      case 0xFFFFFFED:
        SHSetWindowBits(*(_QWORD *)(lParam + 24), 4294967280LL, 1LL);
        SendMessageW(*(HWND *)(lParam + 24), 0x403u, 2uLL, 0x7FFFLL);
        return v6;
    }
    if ( v3 != -5 )
      return CMenuToolbarBase::_OnNotify((CMenuToolbarBase *)this, (struct tagNMHDR *)lParam);
    MessagePos = GetMessagePos();
    return CMenuStaticToolbar::_OnContextMenu((CMenuStaticToolbar *)this, v10, MessagePos);
  }
  if ( v3 < 0xFFFFFC4A )
    goto LABEL_3;
  return SendMessageW(this[2], 0x4Eu, 0LL, lParam);
}
