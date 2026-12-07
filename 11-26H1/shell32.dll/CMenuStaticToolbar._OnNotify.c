/*
 * XREFs of ?_OnNotify@CMenuStaticToolbar@@MEAA_JPEAUtagNMHDR@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCMenuStaticData@CMenuStaticToolbar@@QEAAPEAXI@Z
 *     ?_OnAccelerator@CMenuStaticToolbar@@IEAA_JPEAUtagNMCHAR@@@Z
 *     ?_OnContextMenu@CMenuStaticToolbar@@IEAA_J_K_J@Z
 *     ?_OnGetDispInfo@CMenuStaticToolbar@@IEAAXPEAUtagNMHDR@@H@Z
 *     ?_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z
 *     ?QueryInterface@CMenuStaticToolbar@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

LRESULT __fastcall CMenuStaticToolbar::_OnNotify(HWND *this, LPARAM lParam)
{
  unsigned int v2; // eax
  __int64 v5; // rsi
  DWORD MessagePos; // eax
  __int64 v9; // rdx
  CMenuStaticToolbar::CMenuStaticData *v10; // rcx

  v2 = *(_DWORD *)(lParam + 16);
  if ( v2 > 0xFFFFFC7C )
  {
    if ( v2 == -728 )
    {
      return CMenuStaticToolbar::_OnAccelerator((CMenuStaticToolbar *)this, (struct tagNMCHAR *)lParam);
    }
LABEL_3:
    v5 = 0LL;
    switch ( v2 )
    {
      case 0xFFFFFD35:
        if ( ((_DWORD)this[15] & 0x100) == 0 )
        {
          v10 = *(CMenuStaticToolbar::CMenuStaticData **)(lParam + 48);
          if ( v10 )
          {
            CMenuStaticToolbar::CMenuStaticData::`scalar deleting destructor'(v10);
          }
        }
        return v5;
      case 0xFFFFFD36:
        return v5;
      case 0xFFFFFD33:
      case 0xFFFFFD34:
        CMenuStaticToolbar::_OnGetDispInfo((CMenuStaticToolbar *)this, (struct tagNMHDR *)lParam);
        return v5;
      case 0xFFFFFD38:
        *(_DWORD *)(lParam + 48) = CMenuStaticToolbar::QueryInterface(
                                     (CMenuStaticToolbar *)this,
                                     *(struct _GUID **)(lParam + 32),
                                     (void **)(lParam + 40));
        return 1LL;
      case 0xFFFFFFED:
        SHSetWindowBits(*(_QWORD *)(lParam + 24), 4294967280LL, 1LL, 1LL);
        SendMessageW(*(HWND *)(lParam + 24), 0x403u, 2uLL, 0x7FFFLL);
        return v5;
    }
    if ( v2 != -5 )
    {
      return CMenuToolbarBase::_OnNotify((CMenuToolbarBase *)this, (struct tagNMHDR *)lParam);
    }
    MessagePos = GetMessagePos();
    return CMenuStaticToolbar::_OnContextMenu((CMenuStaticToolbar *)this, v9, MessagePos);
  }
  if ( v2 < 0xFFFFFC4A )
  {
    goto LABEL_3;
  }
  return SendMessageW(this[2], 0x4Eu, 0LL, lParam);
}
