/*
 * XREFs of ?_GetCBText@CDefView@@AEAAX_KIIIPEAGI@Z @ 0x18028240C
 * Callers:
 *     ?_GetMenuHelpText@CDefView@@AEAAX_KPEAGI@Z @ 0x18028381C (-_GetMenuHelpText@CDefView@@AEAAX_KPEAGI@Z.c)
 * Callees:
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x180063190 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CDefView::_GetCBText(
        CDefView *this,
        __int16 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        struct _GUID *pwszDst,
        unsigned int cwchBuf)
{
  int v9; // esi
  IUnknown **v10; // rbx
  struct IUnknownVtbl *lpVtbl; // r13
  int v12; // eax
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(IUnknown **, unsigned int, _QWORD *, struct _GUID *); // r14
  int v15; // eax
  __int64 v16; // rbx
  _QWORD *v17; // rsi
  __int64 (__fastcall *v18)(IUnknown **, unsigned int, _QWORD *, struct _GUID *); // rbp
  struct _GUID pszSrc[17]; // [rsp+20h] [rbp-148h] BYREF

  v9 = -2147467263;
  LOWORD(pwszDst->Data1) = 0;
  v10 = (IUnknown **)*((_QWORD *)this + 104);
  if ( v10 )
  {
    lpVtbl = (*v10)[3].lpVtbl;
    if ( lpVtbl == (struct IUnknownVtbl *)CBaseShellFolderViewCB::MessageSFVCB )
      v12 = CBaseShellFolderViewCB::MessageSFVCB(
              v10,
              0x41u,
              (_QWORD *)((unsigned __int16)(a2 - 29184) | (unsigned __int64)((unsigned __int16)cwchBuf << 16)),
              pwszDst);
    else
      v12 = ((__int64 (__fastcall *)(IUnknown **, __int64, unsigned __int64, struct _GUID *))lpVtbl)(
              v10,
              65LL,
              (unsigned __int16)(a2 - 29184) | (unsigned __int64)((unsigned __int16)cwchBuf << 16),
              pwszDst);
  }
  else
  {
    v12 = -2147467263;
  }
  if ( v12 < 0 )
  {
    v13 = *((_QWORD *)this + 104);
    if ( v13 )
    {
      v14 = *(__int64 (__fastcall **)(IUnknown **, unsigned int, _QWORD *, struct _GUID *))(*(_QWORD *)v13 + 24LL);
      if ( v14 == CBaseShellFolderViewCB::MessageSFVCB )
        v15 = CBaseShellFolderViewCB::MessageSFVCB(
                *((IUnknown ***)this + 104),
                0x45u,
                (_QWORD *)((unsigned __int16)(a2 - 29184) | 0x1040000LL),
                pszSrc);
      else
        v15 = v14(*((IUnknown ***)this + 104), 69u, (_QWORD *)((unsigned __int16)(a2 - 29184) | 0x1040000LL), pszSrc);
      v9 = v15;
    }
    if ( v9 < 0 )
    {
      v16 = *((_QWORD *)this + 104);
      if ( v16 )
      {
        v17 = (_QWORD *)((unsigned __int16)(a2 - 29184) | (unsigned __int64)((unsigned __int16)cwchBuf << 16));
        v18 = *(__int64 (__fastcall **)(IUnknown **, unsigned int, _QWORD *, struct _GUID *))(*(_QWORD *)v16 + 24LL);
        if ( v18 == CBaseShellFolderViewCB::MessageSFVCB )
          CBaseShellFolderViewCB::MessageSFVCB(*((IUnknown ***)this + 104), 3u, v17, pwszDst);
        else
          v18(*((IUnknown ***)this + 104), 3u, v17, pwszDst);
      }
    }
    else
    {
      SHAnsiToUnicode((PCSTR)pszSrc, (PWSTR)pwszDst, cwchBuf);
    }
  }
}
