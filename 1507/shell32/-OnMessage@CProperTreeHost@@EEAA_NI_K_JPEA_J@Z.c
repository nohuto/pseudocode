/*
 * XREFs of ?OnMessage@CProperTreeHost@@EEAA_NI_K_JPEA_J@Z @ 0x18009A650
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18009A28C (-_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ExpandItemInTree@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z @ 0x18009AFE0 (-_ExpandItemInTree@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z.c)
 *     ?_SetColors@CProperTreeHost@@AEAAXXZ @ 0x18009BF10 (-_SetColors@CProperTreeHost@@AEAAXXZ.c)
 *     ?GetSetSettings@CachedShellState@@QEAAXPEAUSHELLSTATEW@@KHH@Z @ 0x18009CD28 (-GetSetSettings@CachedShellState@@QEAAXPEAUSHELLSTATEW@@KHH@Z.c)
 *     ?Get@CachedShellState@@SAPEAV1@PEAH@Z @ 0x18009D630 (-Get@CachedShellState@@SAPEAV1@PEAH@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

char __fastcall CProperTreeHost::OnMessage(
        IUnknown **this,
        const struct _GUID *a2,
        unsigned __int64 a3,
        __int64 a4,
        __int64 *a5)
{
  __int64 *v5; // rbx
  char v6; // r14
  unsigned int v9; // r15d
  CachedShellState *v11; // rax
  IUnknown *v12; // rdi
  HWND v14; // rcx
  BOOL v15; // [rsp+30h] [rbp-48h] BYREF
  struct SHELLSTATEW v16; // [rsp+38h] [rbp-40h] BYREF
  struct IShellItem *v17; // [rsp+58h] [rbp-20h] BYREF
  __int64 v18; // [rsp+60h] [rbp-18h] BYREF

  v5 = a5;
  v6 = 0;
  v9 = (unsigned int)a2;
  v17 = (struct IShellItem *)a5;
  if ( *((_BYTE *)this + 416) )
    return DirectUI::HWNDHost::OnMessage((DirectUI::HWNDHost *)this, v9, a3, a4, v5);
  if ( (_DWORD)a2 == 2 )
  {
    IUnknown_SetSite(this[51], 0LL);
  }
  else
  {
    if ( (_DWORD)a2 != 21 && (_DWORD)a2 != 26 )
    {
      if ( (_DWORD)a2 == 78 )
      {
        if ( *(_DWORD *)(a4 + 16) == -7 )
          DirectUI::HWNDHost::SetKeyFocus((DirectUI::HWNDHost *)this);
      }
      else
      {
        if ( (_DWORD)a2 == 273 )
        {
          if ( (_WORD)a3 != 0xA026 )
            return DirectUI::HWNDHost::OnMessage((DirectUI::HWNDHost *)this, v9, a3, a4, v5);
          if ( (int)CProperTreeHost::_GetViewItem(this, a2, (void **)&v17) >= 0 )
          {
            CProperTreeHost::_ExpandItemInTree((CProperTreeHost *)this, v17, 3u);
            ((void (__fastcall *)(struct IShellItem *))v17->lpVtbl->Release)(v17);
          }
          return 1;
        }
        if ( (_DWORD)a2 != 785 )
        {
          if ( (_DWORD)a2 == 794 )
          {
            if ( this[51] )
            {
              CProperTreeHost::_SetColors((CProperTreeHost *)this);
              v14 = (HWND)this[49];
              if ( v14 )
                RedrawWindow(v14, 0LL, 0LL, 0x85u);
            }
          }
          return DirectUI::HWNDHost::OnMessage((DirectUI::HWNDHost *)this, v9, a3, a4, v5);
        }
      }
    }
    if ( !this[51] )
      return DirectUI::HWNDHost::OnMessage((DirectUI::HWNDHost *)this, v9, a3, a4, v5);
    v15 = 0;
    AcquireSRWLockShared(&g_srwCachedShellState);
    v11 = CachedShellState::Get(&v15);
    CachedShellState::GetSetSettings(v11, &v16, 8u, 0, v15);
    ReleaseSRWLockShared(&g_srwCachedShellState);
    v12 = this[51];
    *((_BYTE *)this + 417) = (unsigned __int8)(*(_BYTE *)&v16 & 0x10) >> 4;
    if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))v12->lpVtbl->QueryInterface)(
           v12,
           &GUID_ea5f2d61_e008_11cf_99cb_00c04fd64497,
           &v18) >= 0 )
    {
      (*(void (__fastcall **)(__int64, IUnknown *, _QWORD, unsigned __int64, __int64, struct IShellItem *))(*(_QWORD *)v18 + 24LL))(
        v18,
        this[49],
        v9,
        a3,
        a4,
        v17);
      v6 = 1;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
    if ( v9 == 26 )
      CProperTreeHost::_SetColors((CProperTreeHost *)this);
    v5 = (__int64 *)v17;
  }
  if ( !v6 )
    return DirectUI::HWNDHost::OnMessage((DirectUI::HWNDHost *)this, v9, a3, a4, v5);
  return v6;
}
