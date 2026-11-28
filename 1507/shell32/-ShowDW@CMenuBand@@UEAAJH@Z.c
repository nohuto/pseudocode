/*
 * XREFs of ?ShowDW@CMenuBand@@UEAAJH@Z @ 0x18005D960
 * Callers:
 *     ?GetBandInfo@CMenuBand@@UEAAJKKPEAUDESKBANDINFO@@@Z @ 0x18005D750 (-GetBandInfo@CMenuBand@@UEAAJKKPEAUDESKBANDINFO@@@Z.c)
 * Callees:
 *     ?SetContext@CMBMsgFilter@@QEAAXPEAXH@Z @ 0x18005D190 (-SetContext@CMBMsgFilter@@QEAAXPEAXH@Z.c)
 *     ?_GetFontMetrics@CMenuBand@@AEAAXXZ @ 0x18005D89C (-_GetFontMetrics@CMenuBand@@AEAAXXZ.c)
 *     ?_CallCB@CMenuBand@@AEAAJK_K_J@Z @ 0x18005DB24 (-_CallCB@CMenuBand@@AEAAJK_K_J@Z.c)
 *     ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ @ 0x1800606D8 (-GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?SetHook@CMBMsgFilter@@QEAAXHH@Z @ 0x18053B1F4 (-SetHook@CMBMsgFilter@@QEAAXHH@Z.c)
 */

__int64 __fastcall CMenuBand::ShowDW(CMenuBand *this, int a2)
{
  struct CMBMsgFilter *MessageFilter; // rbx
  char *v6; // rsi
  int v7; // eax
  unsigned int v8; // r15d
  unsigned __int64 v9; // rdx
  HWND v10; // rcx
  int v11; // eax
  __int64 v12; // r14
  __int64 v13; // r14
  unsigned int v14; // eax
  int v15; // eax
  __int64 v16; // rax
  HWND v17; // rcx
  __int64 v18; // rcx

  MessageFilter = GetMessageFilter();
  if ( ((*((_DWORD *)this + 80) >> 17) & 1) == (a2 != 0) )
    return 0LL;
  if ( a2 )
  {
    v6 = (char *)this - 16;
    v7 = CMenuBand::_CallCB((CMenuBand *)((char *)this - 16), 1u, 0LL, 0LL);
    *((_DWORD *)this + 80) &= ~0x40000u;
    *((_DWORD *)this + 80) |= 0x20000u;
    v8 = v7;
    CMenuBand::_GetFontMetrics((CMenuBand *)((char *)this - 16), v9);
    if ( (*((_BYTE *)this + 320) & 1) != 0 )
    {
      *(_QWORD *)(*((_QWORD *)this + 32) + 64LL) = v6;
      CMBMsgFilter::SetContext((void **)MessageFilter, (char *)this - 16, 1);
      if ( *(_QWORD *)(*((_QWORD *)this + 32) + 64LL) == *((_QWORD *)MessageFilter + 69) )
        *((_DWORD *)MessageFilter + 130) |= 0x10u;
      v10 = (HWND)*((_QWORD *)this + 30);
      if ( v10 && (*((_BYTE *)this + 322) & 1) != 0 )
        SetForegroundWindow(v10);
      v11 = *((_DWORD *)this + 72);
      if ( (v11 & 0x20000) != 0 )
      {
        LockSetForegroundWindow(1u);
      }
      else if ( (v11 & 0x20) != 0 )
      {
        CMBMsgFilter::SetHook(MessageFilter, 1, 1);
        *((_QWORD *)MessageFilter + 67) = v6;
      }
      if ( (*((_DWORD *)this + 72) & 0x40000) != 0 )
        *((_DWORD *)MessageFilter + 130) |= 0x80u;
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
    v14 = *((_DWORD *)this + 80) & 0xFFFDFFFF;
    *((_DWORD *)this + 80) = v14;
    if ( (v14 & 1) != 0 )
    {
      v15 = *((_DWORD *)this + 72);
      if ( (v15 & 0x20000) != 0 )
      {
        LockSetForegroundWindow(2u);
      }
      else if ( (v15 & 0x20) != 0 )
      {
        CMBMsgFilter::SetHook(MessageFilter, 0, 1);
        *((_QWORD *)MessageFilter + 67) = (char *)this - 16;
      }
    }
    if ( (*((_DWORD *)this + 80) & 0x2000001) != 0 )
    {
      v16 = *((_QWORD *)this + 32);
      if ( v16 )
      {
        *(_DWORD *)(v16 + 72) &= ~2u;
        *(_DWORD *)(*((_QWORD *)this + 32) + 72LL) &= ~1u;
        *(_BYTE *)(*((_QWORD *)this + 32) + 8LL) = 0;
      }
    }
    v8 = CMenuBand::_CallCB((CMenuBand *)((char *)this - 16), 3u, 0LL, 0LL);
  }
  v12 = *((_QWORD *)this + 24);
  if ( v12 )
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)v12 + 64LL))(
      *((_QWORD *)this + 24),
      (*((_DWORD *)this + 80) >> 17) & 1,
      (*((_DWORD *)this + 80) >> 19) & 1);
  v13 = *((_QWORD *)this + 23);
  if ( v13 )
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)v13 + 64LL))(
      *((_QWORD *)this + 23),
      (*((_DWORD *)this + 80) >> 17) & 1,
      (*((_DWORD *)this + 80) >> 19) & 1);
  if ( (*((_BYTE *)this + 323) & 1) != 0 )
  {
    v17 = (HWND)*((_QWORD *)this + 32);
    if ( v17 )
      v17 = (HWND)*((_QWORD *)v17 + 4);
    if ( !v17 )
    {
      v18 = *((_QWORD *)this + 23);
      if ( !v18 )
      {
LABEL_39:
        *((_DWORD *)this + 80) &= ~0x1000000u;
        goto LABEL_22;
      }
      v17 = *(HWND *)(v18 + 16);
    }
    PostMessageW(v17, g_nMBPopupOpen, *((int *)this + 33), 65537LL);
    goto LABEL_39;
  }
LABEL_22:
  *((_DWORD *)this + 80) &= ~0x80000u;
  return v8;
}
