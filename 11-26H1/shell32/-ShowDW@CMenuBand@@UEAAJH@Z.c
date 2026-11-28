/*
 * XREFs of ?ShowDW@CMenuBand@@UEAAJH@Z @ 0x1800D35E0
 * Callers:
 *     ?GetBandInfo@CMenuBand@@UEAAJKKPEAUDESKBANDINFO@@@Z @ 0x1800D3330 (-GetBandInfo@CMenuBand@@UEAAJKKPEAUDESKBANDINFO@@@Z.c)
 * Callees:
 *     ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ @ 0x1800D3B40 (-GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ.c)
 *     ?SetContext@CMBMsgFilter@@QEAAXPEAXH@Z @ 0x1800D4598 (-SetContext@CMBMsgFilter@@QEAAXPEAXH@Z.c)
 *     ?_CallCB@CMenuBand@@AEAAJK_K_J@Z @ 0x1800D5250 (-_CallCB@CMenuBand@@AEAAJK_K_J@Z.c)
 *     ?_GetFontMetrics@CMenuBand@@AEAAXXZ @ 0x1800D8870 (-_GetFontMetrics@CMenuBand@@AEAAXXZ.c)
 *     ?ReEngage@CMBMsgFilter@@QEAAXPEBX@Z @ 0x1801D7894 (-ReEngage@CMBMsgFilter@@QEAAXPEBX@Z.c)
 *     ?SetHook@CMBMsgFilter@@QEAAXHH@Z @ 0x180556A58 (-SetHook@CMBMsgFilter@@QEAAXHH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMenuBand::ShowDW(CMenuBand *this, int a2)
{
  struct CMBMsgFilter *MessageFilter; // rax
  unsigned int v5; // ecx
  struct CMBMsgFilter *v6; // rdi
  char *v8; // rsi
  __int64 v9; // rax
  unsigned int v10; // r14d
  __int64 v11; // rcx
  __int64 v12; // rcx
  unsigned int v13; // eax
  int v14; // eax
  unsigned int v15; // eax
  HWND v16; // rcx
  int v17; // eax
  HWND v18; // rcx

  MessageFilter = GetMessageFilter();
  v5 = *((_DWORD *)this + 80);
  v6 = MessageFilter;
  if ( ((v5 >> 17) & 1) == (a2 != 0) )
    return 0LL;
  v8 = (char *)this - 16;
  if ( a2 )
  {
    v15 = CMenuBand::_CallCB((CMenuBand *)((char *)this - 16), 1u, 0LL, 0LL);
    *((_DWORD *)this + 80) &= ~0x40000u;
    *((_DWORD *)this + 80) |= 0x20000u;
    v10 = v15;
    CMenuBand::_GetFontMetrics((CMenuBand *)((char *)this - 16));
    if ( (*((_BYTE *)this + 320) & 1) != 0 )
    {
      *(_QWORD *)(*((_QWORD *)this + 32) + 64LL) = v8;
      CMBMsgFilter::SetContext(v6, (char *)this - 16, 1);
      CMBMsgFilter::ReEngage(v6, *(const void **)(*((_QWORD *)this + 32) + 64LL));
      v16 = (HWND)*((_QWORD *)this + 30);
      if ( v16 && (*((_DWORD *)this + 80) & 0x10000) != 0 )
        SetForegroundWindow(v16);
      v17 = *((_DWORD *)this + 72);
      if ( (v17 & 0x20000) != 0 )
      {
        LockSetForegroundWindow(1u);
      }
      else if ( (v17 & 0x20) != 0 )
      {
        CMBMsgFilter::SetHook(v6, 1, 1);
        *((_QWORD *)v6 + 67) = v8;
      }
      if ( (*((_DWORD *)this + 72) & 0x40000) != 0 )
        *((_DWORD *)v6 + 130) |= 0x80u;
      if ( !*(_QWORD *)(*((_QWORD *)this + 32) + 16LL) )
        SHCoCreateInstance(
          0LL,
          &CLSID_FadeTask,
          0LL,
          &GUID_fadb55b4_d382_4fc4_81d7_abb325c7f12a,
          (void **)(*((_QWORD *)this + 32) + 16LL));
    }
  }
  else
  {
    *((_DWORD *)this + 80) = v5 & 0xFFFDFFFF;
    if ( (v5 & 1) != 0 )
    {
      v14 = *((_DWORD *)this + 72);
      if ( (v14 & 0x20000) != 0 )
      {
        LockSetForegroundWindow(2u);
      }
      else if ( (v14 & 0x20) != 0 )
      {
        CMBMsgFilter::SetHook(v6, 0, 1);
        *((_QWORD *)v6 + 67) = v8;
      }
    }
    if ( (*((_DWORD *)this + 80) & 0x2000001) != 0 )
    {
      v9 = *((_QWORD *)this + 32);
      if ( v9 )
      {
        *(_DWORD *)(v9 + 72) &= ~2u;
        *(_DWORD *)(*((_QWORD *)this + 32) + 72LL) &= ~1u;
        *(_BYTE *)(*((_QWORD *)this + 32) + 8LL) = 0;
      }
    }
    v10 = CMenuBand::_CallCB((CMenuBand *)((char *)this - 16), 3u, 0LL, 0LL);
  }
  v11 = *((_QWORD *)this + 24);
  if ( v11 )
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v11 + 64LL))(
      v11,
      (*((_DWORD *)this + 80) >> 17) & 1,
      (*((_DWORD *)this + 80) >> 19) & 1);
  v12 = *((_QWORD *)this + 23);
  if ( v12 )
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v12 + 64LL))(
      v12,
      (*((_DWORD *)this + 80) >> 17) & 1,
      (*((_DWORD *)this + 80) >> 19) & 1);
  v13 = *((_DWORD *)this + 80);
  if ( (v13 & 0x1000000) != 0 )
  {
    v18 = (HWND)*((_QWORD *)this + 32);
    if ( v18 && (v18 = (HWND)*((_QWORD *)v18 + 4)) != 0LL || *((_QWORD *)this + 23) )
    {
      if ( !v18 )
        v18 = *(HWND *)(*((_QWORD *)this + 23) + 16LL);
      PostMessageW(v18, g_nMBPopupOpen, *((int *)this + 33), 65537LL);
    }
    v13 = *((_DWORD *)this + 80) & 0xFEFFFFFF;
  }
  *((_DWORD *)this + 80) = v13 & 0xFFF7FFFF;
  return v10;
}
