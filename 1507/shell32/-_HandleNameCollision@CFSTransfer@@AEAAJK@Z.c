/*
 * XREFs of ?_HandleNameCollision@CFSTransfer@@AEAAJK@Z @ 0x1804180F0
 * Callers:
 *     ?_HandleBaseApiErrorsDest@CFSTransfer@@AEAAJJK@Z @ 0x180417C94 (-_HandleBaseApiErrorsDest@CFSTransfer@@AEAAJJK@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?ResolveShortNameCollisions@@YAHPEBG0PEBU_WIN32_FIND_DATAW@@@Z @ 0x1804146B0 (-ResolveShortNameCollisions@@YAHPEBG0PEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?_GetItemDest@CFSTransfer@@AEAAJPEBGKPEAPEAUIShellItem@@@Z @ 0x1804176AC (-_GetItemDest@CFSTransfer@@AEAAJPEBGKPEAPEAUIShellItem@@@Z.c)
 *     ?_MakeUniqueDestName@CFSTransfer@@AEAA_NXZ @ 0x180419170 (-_MakeUniqueDestName@CFSTransfer@@AEAA_NXZ.c)
 *     IShellItem_GetFindData @ 0x1804FD1F8 (IShellItem_GetFindData.c)
 */

__int64 __fastcall CFSTransfer::_HandleNameCollision(CFSTransfer *this, char a2)
{
  unsigned int v4; // esi
  const WCHAR *v5; // rdi
  bool UniqueDestName; // al
  int v7; // ecx
  struct IShellItem *v9; // [rsp+20h] [rbp-278h] BYREF
  struct _WIN32_FIND_DATAW v10; // [rsp+30h] [rbp-268h] BYREF

  v4 = 2555907;
  if ( !*((_DWORD *)this + 43) )
  {
    v5 = (const WCHAR *)((char *)this + 280);
    *((_DWORD *)this + 43) = 1;
    if ( StrCmpICW((LPCWSTR)this + 140, L"desktop.ini") )
    {
      if ( (a2 & 1) != 0 && *((_QWORD *)this + 31) && (int)CFSTransfer::_GetItemDest(this, v5, 0, &v9) >= 0 )
      {
        IShellItem_GetFindData(v9, &v10);
        if ( (unsigned int)ResolveShortNameCollisions(*((char **)this + 31), v5, &v10) )
        {
          v4 = 2555908;
        }
        else
        {
          UniqueDestName = CFSTransfer::_MakeUniqueDestName(this);
          v7 = 2555907;
          if ( UniqueDestName )
            v7 = 2555908;
          v4 = v7;
        }
        ((void (__fastcall *)(struct IShellItem *))v9->lpVtbl->Release)(v9);
      }
    }
  }
  return v4;
}
