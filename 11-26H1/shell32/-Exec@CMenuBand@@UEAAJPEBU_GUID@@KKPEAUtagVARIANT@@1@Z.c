/*
 * XREFs of ?Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x1800D3CB0
 * Callers:
 *     ?GetBandInfo@CMenuBand@@UEAAJKKPEAUDESKBANDINFO@@@Z @ 0x1800D3330 (-GetBandInfo@CMenuBand@@UEAAJKKPEAUDESKBANDINFO@@@Z.c)
 *     ?_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z @ 0x1800D38E0 (-_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z.c)
 *     ?GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z @ 0x180555AB0 (-GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x18008E8A0 (IsEqualGUID.c)
 *     ?_CancelMode@CMenuBand@@AEAAXK@Z @ 0x1800D26AC (-_CancelMode@CMenuBand@@AEAAXK@Z.c)
 *     ?IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z @ 0x1800D26F4 (-IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z.c)
 *     ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ @ 0x1800D3B40 (-GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ.c)
 *     ?GetWorkerWindow@CMenuBandState@@QEAAPEAUHWND__@@PEAU2@@Z @ 0x1800D3C3C (-GetWorkerWindow@CMenuBandState@@QEAAPEAUHWND__@@PEAU2@@Z.c)
 *     ?HasWindowTopmostOwner@@YAHPEAUHWND__@@@Z @ 0x1800D464C (-HasWindowTopmostOwner@@YAHPEAUHWND__@@@Z.c)
 *     ??$SafeRelease@VCMenuBandMetrics@@@@YAXPEAPEAVCMenuBandMetrics@@@Z @ 0x1800D7FB4 (--$SafeRelease@VCMenuBandMetrics@@@@YAXPEAPEAVCMenuBandMetrics@@@Z.c)
 *     ?SetMenuBandMetrics@CMenuToolbarBase@@QEAAXPEAVCMenuBandMetrics@@@Z @ 0x180181030 (-SetMenuBandMetrics@CMenuToolbarBase@@QEAAXPEAVCMenuBandMetrics@@@Z.c)
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x180181168 (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 *     ?PutTipOnTop@CMenuBandState@@QEAAXXZ @ 0x1801C5974 (-PutTipOnTop@CMenuBandState@@QEAAXXZ.c)
 *     ?SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z @ 0x1801E92EC (-SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetWindow@CMenuBand@@UEAAJPEAPEAUHWND__@@@Z @ 0x180556050 (-GetWindow@CMenuBand@@UEAAJPEAPEAUHWND__@@@Z.c)
 *     ?InvalidateItem@CMenuBand@@UEAAJPEAUtagSMDATA@@K@Z @ 0x180556120 (-InvalidateItem@CMenuBand@@UEAAJPEAUtagSMDATA@@K@Z.c)
 *     ?QueryInterface@CMenuBandMetrics@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180556900 (-QueryInterface@CMenuBandMetrics@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?RetakeCapture@CMBMsgFilter@@QEAAXXZ @ 0x180556A24 (-RetakeCapture@CMBMsgFilter@@QEAAXXZ.c)
 *     ?PopupHelper@CMenuToolbarBase@@QEAAXHH@Z @ 0x180565344 (-PopupHelper@CMenuToolbarBase@@QEAAXHH@Z.c)
 *     ?SetHotItem@CMenuToolbarBase@@QEAAHHHHK@Z @ 0x180565800 (-SetHotItem@CMenuToolbarBase@@QEAAHHHHK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMenuBand::Exec(
        CMenuBand *this,
        const struct _GUID *a2,
        __int64 a3,
        unsigned int a4,
        struct tagVARIANT *a5,
        struct tagVARIANT *a6)
{
  const GUID *v9; // rdx
  int v10; // r8d
  IUnknown *v11; // rcx
  int v12; // ebx
  int v13; // ebx
  LONG v14; // r15d
  unsigned int v15; // r8d
  int v16; // r9d
  unsigned int v17; // r8d
  unsigned int v18; // r8d
  unsigned int v19; // r8d
  unsigned int v20; // r8d
  unsigned int v21; // r8d
  unsigned int v22; // r8d
  unsigned int v23; // r8d
  unsigned int v24; // r8d
  unsigned int v25; // r9d
  CMenuBandState *v26; // rcx
  HWND WorkerWindow; // rax
  HWND v28; // rbx
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rax
  LONG v32; // r14d
  HWND v33; // rcx
  LONG ButtonCmd; // esi
  int v35; // r9d
  LONG v36; // eax
  __int64 v37; // rdx
  LONG lVal; // eax
  HWND *v39; // rsi
  int v40; // r9d
  __int64 v41; // rdx
  int v42; // eax
  unsigned int v43; // eax
  CMBMsgFilter *MessageFilter; // rax
  __int64 v46; // rcx
  __int64 v47; // rcx
  unsigned int v48; // r8d
  unsigned int v49; // r8d
  unsigned int v50; // r8d
  unsigned int v51; // r8d
  unsigned int v52; // r8d
  const struct _GUID *v53; // r8
  int v54; // r8d
  const struct _GUID *v55; // r8
  bool v56; // zf
  __int64 v57; // rcx
  __int64 v58; // rcx
  __int64 v59; // rcx
  IUnknown *v60; // rcx
  CMenuBandState *v61; // rcx
  __int64 v62; // rax
  __int64 v63; // rax
  __int64 v64; // rcx
  __int64 v65; // rcx
  __int64 v66; // rcx
  struct CMenuBandMetrics **v67; // rbx
  CMenuToolbarBase *v68; // rcx
  CMenuToolbarBase *v69; // rcx
  LPARAM lParam; // [rsp+20h] [rbp-48h]
  void *ppvOut; // [rsp+40h] [rbp-28h] BYREF
  __int64 v72; // [rsp+48h] [rbp-20h] BYREF

  if ( (*((_DWORD *)this + 74) & 0x40000) != 0 )
    return 2147500037LL;
  if ( !a2 )
    return 2147746052LL;
  if ( IsEqualGUID(&CGID_MENUDESKBAR, a2) )
  {
    if ( v10 == 1 )
    {
      if ( a6 )
      {
        if ( (a6->vt = 3, (*((_BYTE *)this + 296) & 1) != 0)
          || (v11 = (IUnknown *)*((_QWORD *)this - 4),
              ppvOut = 0LL,
              IUnknown_QueryService(
                v11,
                (const GUID *const)&SID_SMenuPopup,
                &GUID_d1e7afeb_6a2e_11d0_8c78_00c04fd918b4,
                &ppvOut) >= 0)
          && (v12 = IUnknown_Exec(ppvOut, a2, 1LL, a4, a5, a6),
              (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut),
              v12 < 0)
          || ((*((_DWORD *)this + 74) & 0x10000) != 0) != ((a6->lVal & 0xFFFFFFFD) == 0) )
        {
          if ( (*((_DWORD *)this + 74) & 0x10000) != 0 )
          {
            ppvOut = 0LL;
            if ( (int)CMenuBand::GetWindow((CMenuBand *)((char *)this - 24), (HWND *)&ppvOut) < 0
              || (v13 = GetWindowLongW((HWND)ppvOut, -20) & 0x400000, v13 == (GetSystemMetrics(40) != 0)) )
            {
              v14 = 2;
            }
            else
            {
              v14 = 0;
            }
            a6->lVal = v14;
          }
          else
          {
            a6->lVal = 3;
          }
        }
      }
      return 0LL;
    }
    return 2147746052LL;
  }
  if ( !IsEqualGUID(&CLSID_MenuBand, v9) )
    return 2147746052LL;
  if ( v15 > 0x10000000 )
    return 0LL;
  if ( v15 == 0x10000000 )
  {
    CMenuBand::InvalidateItem((CMenuBand *)((char *)this + 72), 0LL, 1u);
    return 0LL;
  }
  if ( v15 > 0x10 )
  {
    v48 = v15 - 17;
    if ( !v48 )
    {
      if ( a5 && a5->vt == 13 && a5->llVal )
      {
        v67 = (struct CMenuBandMetrics **)((char *)this + 240);
        SafeRelease<CMenuBandMetrics>((char *)this + 240);
        (**(void (__fastcall ***)(LONGLONG, const GUID *, char *))a5->llVal)(
          a5->llVal,
          &stru_180683D28,
          (char *)this + 240);
        v68 = (CMenuToolbarBase *)*((_QWORD *)this + 20);
        *((_DWORD *)this + 74) |= 0x80000u;
        if ( v68 )
          CMenuToolbarBase::SetMenuBandMetrics(v68, *v67);
        v69 = (CMenuToolbarBase *)*((_QWORD *)this + 21);
        if ( v69 )
          CMenuToolbarBase::SetMenuBandMetrics(v69, *v67);
        return 0LL;
      }
      return 2147942487LL;
    }
    v49 = v48 - 1;
    if ( !v49 )
    {
      if ( a5 && a5->vt == 0x4000 && (v16 & 1) == 0 )
        *((_QWORD *)this + 29) = a5->llVal;
      return 0LL;
    }
    v50 = v49 - 1;
    if ( !v50 )
    {
      v56 = (v16 & 0x10) == 0;
      goto LABEL_114;
    }
    v51 = v50 - 1;
    if ( !v51 )
    {
      v64 = *((_QWORD *)this + 21);
      if ( v64 )
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v64 + 232LL))(v64, 1LL);
      v65 = *((_QWORD *)this + 20);
      if ( v65 )
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v65 + 232LL))(v65, 1LL);
      return 0LL;
    }
    v52 = v51 - 1;
    if ( !v52 )
    {
      v63 = *((_QWORD *)this + 29);
      if ( v63 )
        *(_DWORD *)(v63 + 12) = 1;
      return 0LL;
    }
    v53 = (const struct _GUID *)(v52 - 1);
    if ( !(_DWORD)v53 )
    {
      v62 = *((_QWORD *)this + 29);
      if ( v62 && (*(_BYTE *)(v62 + 72) & 2) == 0 )
        CMenuBand::_CancelMode((struct IUnknown **)this - 5, 1u, v53);
      return 0LL;
    }
    v54 = (_DWORD)v53 - 1;
    if ( !v54 )
    {
      if ( (v16 & 0x20000) != 0 )
      {
        v60 = (IUnknown *)*((_QWORD *)this - 4);
        ppvOut = 0LL;
        if ( IUnknown_QueryService(
               v60,
               (const GUID *const)&SID_SMenuPopup,
               &GUID_d1e7afeb_6a2e_11d0_8c78_00c04fd918b4,
               &ppvOut) >= 0 )
        {
          v72 = 0LL;
          (*(void (__fastcall **)(void *, __int64 *, _QWORD, _QWORD))(*(_QWORD *)ppvOut + 64LL))(
            ppvOut,
            &v72,
            0LL,
            a4 != 0 ? 100 : 36);
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
        }
        if ( (*((_BYTE *)this + 296) & 0x10) != 0 && *((_QWORD *)this + 24) )
          IUnknown_QueryServiceExec(*((_QWORD *)this + 34), &SID_SMenuBandChild, &CLSID_MenuBand, 23LL, a4, 0LL, 0LL);
        v61 = (CMenuBandState *)*((_QWORD *)this + 29);
        if ( v61 )
          CMenuBandState::PutTipOnTop(v61);
      }
      return 0LL;
    }
    v55 = (const struct _GUID *)(unsigned int)(v54 - 1);
    if ( (_DWORD)v55 )
    {
      v56 = (_DWORD)v55 == 1;
LABEL_114:
      if ( v56 )
      {
        v66 = *((_QWORD *)this + 24);
        if ( !v66 || !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v66 + 56LL))(v66) )
          return 1LL;
      }
      return 0LL;
    }
    v57 = *((_QWORD *)this + 22);
    if ( !v57 || (*(unsigned int (__fastcall **)(__int64, LONGLONG))(*(_QWORD *)v57 + 32LL))(v57, a5->llVal) )
    {
      v59 = *((_QWORD *)this + 23);
      if ( !v59 || (*(unsigned int (__fastcall **)(__int64, LONGLONG))(*(_QWORD *)v59 + 32LL))(v59, a5->llVal) )
        goto LABEL_95;
      v58 = *((_QWORD *)this + 23);
    }
    else
    {
      v58 = *((_QWORD *)this + 22);
    }
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v58 + 112LL))(v58, a4);
LABEL_95:
    IUnknown_OnSelect(*((struct IUnknown **)this - 4), 0, v55);
    return 0LL;
  }
  if ( v15 == 16 )
  {
    v46 = *((_QWORD *)this + 22);
    *((_DWORD *)this + 67) = a4;
    if ( v46 )
      (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v46 + 72LL))(v46, a4, 1LL);
    v47 = *((_QWORD *)this + 23);
    if ( v47 )
      (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v47 + 72LL))(v47, a4, 1LL);
    return 0LL;
  }
  v17 = v15 - 1;
  if ( v17 )
  {
    v18 = v17 - 1;
    if ( !v18 )
    {
      MessageFilter = GetMessageFilter();
      CMBMsgFilter::RetakeCapture(MessageFilter);
      return 0LL;
    }
    v19 = v18 - 1;
    if ( !v19 )
    {
      v25 = (a4 != 0 ? 0x200 : 0) | v16 & 0xFFFFFDFF;
LABEL_69:
      *((_DWORD *)this + 74) = v25;
      return 0LL;
    }
    v20 = v19 - 2;
    if ( !v20 )
    {
      if ( a5 && a5->vt == 3 )
      {
        lVal = a5->lVal;
        *((_DWORD *)this + 74) = v16 | 0x1000000;
        *((_DWORD *)this + 27) = lVal;
      }
      v39 = (HWND *)*((_QWORD *)this + 22);
      if ( v39 )
      {
        if ( a4 == -1 )
        {
          CMenuBand::SetTracked((CMenuBand *)((char *)this - 40), 0LL);
        }
        else
        {
          if ( a4 == -2 )
            v39 = (HWND *)*((_QWORD *)this + 23);
          CMenuBand::SetTracked((CMenuBand *)((char *)this - 40), (struct CMenuToolbarBase *)v39);
          LODWORD(lParam) = 0;
          CMenuToolbarBase::SetHotItem(*((CMenuToolbarBase **)this + 24), 1, a4, v40, lParam);
          v41 = *((_QWORD *)this + 24);
          if ( v41 )
          {
            if ( a4 == -2 )
            {
              v42 = SendMessageW(v39[2], 0x418u, 0LL, 0LL);
              v41 = *((_QWORD *)this + 24);
              a4 = v42 - 1;
              v43 = 0;
            }
            else
            {
              v43 = 0x80000000;
            }
            NotifyWinEvent(0x8005u, *(HWND *)(v41 + 16), -4, v43 | (a4 + 1));
          }
        }
      }
      return 0LL;
    }
    v21 = v20 - 1;
    if ( v21 )
    {
      v22 = v21 - 1;
      if ( !v22 )
      {
        v26 = (CMenuBandState *)*((_QWORD *)this + 29);
        *((_DWORD *)this + 74) = v16 & 0xFFFFEFFF;
        WorkerWindow = CMenuBandState::GetWorkerWindow(v26, 0LL);
        v28 = WorkerWindow;
        if ( WorkerWindow && !(unsigned int)HasWindowTopmostOwner(WorkerWindow) )
          SetWindowPos(v28, (HWND)0xFFFFFFFFFFFFFFFELL, 0, 0, 0, 0, 0x13u);
        return 0LL;
      }
      v23 = v22 - 1;
      if ( v23 )
      {
        v24 = v23 - 1;
        if ( v24 )
        {
          if ( v24 == 1 && a6 )
          {
            a6->vt = 11;
            a6->iVal = -((*((_DWORD *)this + 74) & 0x10000) != 0);
          }
          return 0LL;
        }
        v25 = v16 & 0xFFFFEFFF;
      }
      else
      {
        v25 = v16 | 0x1000;
      }
      goto LABEL_69;
    }
    if ( !a5 )
      return 0LL;
    if ( a5->vt != 3 )
      return 0LL;
    v29 = *((_QWORD *)this + 23);
    if ( v29 )
    {
      if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v29 + 56LL))(v29) )
        return 0LL;
    }
    v30 = *((_QWORD *)this + 22);
    if ( v30 )
    {
      if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v30 + 56LL))(v30) )
        return 0LL;
    }
    if ( !*((_QWORD *)this + 24) )
      CMenuBand::SetTracked((CMenuBand *)((char *)this - 40), *((struct CMenuToolbarBase **)this + 22));
    if ( (*((_DWORD *)this + 74) & 0x20000) == 0 )
      return 0LL;
    v31 = *((_QWORD *)this + 24);
    if ( !v31 )
      return 0LL;
    v32 = a5->lVal;
    v33 = *(HWND *)(v31 + 16);
    if ( (a4 & 4) != 0 )
    {
      ButtonCmd = GetButtonCmd(v33, v32);
    }
    else
    {
      v36 = SendMessageW(v33, 0x419u, v32, 0LL);
      ButtonCmd = a5->lVal;
      v32 = v36;
    }
    if ( (a4 & 1) == 0 )
      goto LABEL_54;
    LODWORD(lParam) = 0;
    CMenuToolbarBase::SetHotItem(*((CMenuToolbarBase **)this + 24), 1, v32, v35, lParam);
    v37 = *((_QWORD *)this + 24);
    if ( v37 )
    {
      NotifyWinEvent(0x8005u, *(HWND *)(v37 + 16), -4, (v32 + 1) | 0x80000000);
LABEL_54:
      CMenuToolbarBase::PopupHelper(*((CMenuToolbarBase **)this + 24), ButtonCmd, a4 & 2);
    }
    return 0LL;
  }
  if ( !a6 )
    return 2147942487LL;
  if ( *((_QWORD *)this + 30) )
  {
    a6->vt = 13;
    CMenuBandMetrics::QueryInterface(
      *((CMenuBandMetrics **)this + 30),
      &GUID_00000000_0000_0000_c000_000000000046,
      &a6->byref);
    return 0LL;
  }
  return 2147500037LL;
}
