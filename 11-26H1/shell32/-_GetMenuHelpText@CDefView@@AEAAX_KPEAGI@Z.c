/*
 * XREFs of ?_GetMenuHelpText@CDefView@@AEAAX_KPEAGI@Z @ 0x180349200
 * Callers:
 *     ?_OnGetCommandString@CDVBackgrndHMENU@@MEAAJ_KIPEADI@Z @ 0x1801B01E0 (-_OnGetCommandString@CDVBackgrndHMENU@@MEAAJ_KIPEADI@Z.c)
 * Callees:
 *     ?CanDo@@YAHH@Z @ 0x1800D2EF4 (-CanDo@@YAHH@Z.c)
 *     ?GetUndoRedoText@@YAJPEAGIHH@Z @ 0x1800D2FF4 (-GetUndoRedoText@@YAJPEAGIHH@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?SHMapCmdIDToHelpText@@YAJ_KIPEAUHINSTANCE__@@PEBUICIVERBTOIDMAP@@PEADI@Z @ 0x1802E22F4 (-SHMapCmdIDToHelpText@@YAJ_KIPEAUHINSTANCE__@@PEBUICIVERBTOIDMAP@@PEADI@Z.c)
 *     ?_GetCBText@CDefView@@AEAAX_KIIIPEAGI@Z @ 0x180348B68 (-_GetCBText@CDefView@@AEAAX_KIIIPEAGI@Z.c)
 *     ContextMenu_GetCommandStringHelp @ 0x18053A9F0 (ContextMenu_GetCommandStringHelp.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CDefView::_GetMenuHelpText(CDefView *this, const WCHAR *a2, unsigned __int16 *pwszDst, __int64 cwchBuf)
{
  unsigned int v6; // ebp
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // r8
  int v11; // r9d
  __int64 v12; // rcx
  unsigned int v13; // [rsp+20h] [rbp-68h]
  __int128 v14; // [rsp+40h] [rbp-48h] BYREF
  int v15; // [rsp+50h] [rbp-38h]

  *pwszDst = 0;
  v6 = cwchBuf;
  if ( (unsigned int)((_DWORD)a2 - 30464) <= 0x200 && *((_QWORD *)this + 82) )
    goto LABEL_8;
  if ( (unsigned int)((_DWORD)a2 - 30977) <= 0x1FE && *((_QWORD *)this + 83)
    || (unsigned int)((_DWORD)a2 - 31744) <= 0x2F && *((_QWORD *)this + 183) )
  {
    if ( (unsigned int)((_DWORD)a2 - 30464) > 0x200 )
    {
      if ( (unsigned int)((_DWORD)a2 - 30977) > 0x1FE )
      {
        if ( (unsigned int)((_DWORD)a2 - 31744) > 0x2F )
        {
          v8 = 0LL;
          goto LABEL_14;
        }
        v8 = *((_QWORD *)this + 183);
        v9 = 31744;
      }
      else
      {
        v8 = *((_QWORD *)this + 83);
        v9 = 30977;
      }
LABEL_15:
      ContextMenu_GetCommandStringHelp(v8, (unsigned int)((_DWORD)a2 - v9), pwszDst, cwchBuf);
      return;
    }
LABEL_8:
    v8 = *((_QWORD *)this + 82);
LABEL_14:
    v9 = 30464;
    goto LABEL_15;
  }
  if ( (unsigned int)((_DWORD)a2 - 29184) <= 0xFF && *((_QWORD *)this + 116) )
  {
    CDefView::_GetCBText(this, (__int16)a2, 512LL, cwchBuf, v13, pwszDst, cwchBuf);
    return;
  }
  v10 = (unsigned int)((_DWORD)a2 - 31492);
  if ( (unsigned int)v10 <= 0xFB || (v10 = (unsigned int)((_DWORD)a2 - 30211), (unsigned int)v10 <= 0x7C) )
  {
    v12 = *((_QWORD *)this + 173);
    v15 = 0;
    v14 = 0LL;
    if ( (*(int (__fastcall **)(__int64, __int64, __int64, __int128 *))(*(_QWORD *)v12 + 208LL))(v12, 1LL, v10, &v14) >= 0 )
      (*(void (__fastcall **)(_QWORD, __int128 *, unsigned __int16 *, _QWORD))(**((_QWORD **)this + 173) + 136LL))(
        *((_QWORD *)this + 173),
        &v14,
        pwszDst,
        v6);
  }
  else
  {
    if ( (unsigned int)((_DWORD)a2 - 28672) > 0xFFF )
      return;
    if ( a2 == (const WCHAR *)28699 )
    {
      if ( (unsigned int)CanDo(1) )
      {
        v11 = 1;
LABEL_28:
        GetUndoRedoText(pwszDst, v6, 2u, v11);
        return;
      }
    }
    else if ( a2 == (const WCHAR *)28704 && (unsigned int)CanDo(0) )
    {
      v11 = 0;
      goto LABEL_28;
    }
    SHMapCmdIDToHelpText(a2, 5, g_hinst, (const struct ICIVERBTOIDMAP *)&c_DefViewIDMAP, pwszDst, v6);
  }
}
