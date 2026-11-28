/*
 * XREFs of ILLoadFromStreamEx @ 0x180019690
 * Callers:
 *     ?_CreateSavedWindows@CDesktopBrowser@@KAXXZ @ 0x18014F7C0 (-_CreateSavedWindows@CDesktopBrowser@@KAXXZ.c)
 *     ?_LoadFromPropertyBag@CDefViewPersistHistory@@AEAAXPEAUIPropertyBag@@@Z @ 0x18039044C (-_LoadFromPropertyBag@CDefViewPersistHistory@@AEAAXPEAUIPropertyBag@@@Z.c)
 *     ?Load@CByValueConfirmationInterrupt@@UEAAJPEAUIStream@@@Z @ 0x1803B1860 (-Load@CByValueConfirmationInterrupt@@UEAAJPEAUIStream@@@Z.c)
 *     ?Load@CByValueSingleConflictInterrupt@@UEAAJPEAUIStream@@@Z @ 0x1803B1990 (-Load@CByValueSingleConflictInterrupt@@UEAAJPEAUIStream@@@Z.c)
 *     ?InvokeCommand@CCopyMoveToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804A43D0 (-InvokeCommand@CCopyMoveToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?s_LoadPIDL@CFileSource@@CAJHPEAUICachedPrivateProfile@@PEBG1_NPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@PEA_N@Z @ 0x1805886CC (-s_LoadPIDL@CFileSource@@CAJHPEAUICachedPrivateProfile@@PEBG1_NPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU.c)
 * Callees:
 *     IDListContainerIsConsistent @ 0x1800B666C (IDListContainerIsConsistent.c)
 *     ILCreate @ 0x1800C388C (ILCreate.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

HRESULT __stdcall ILLoadFromStreamEx(IStream *pstm, LPITEMIDLIST *pidl)
{
  struct IStreamVtbl *lpVtbl; // rax
  HRESULT v5; // ebx
  __int64 v6; // rax
  ITEMIDLIST *v7; // rdi
  UINT cbAlloc; // [rsp+20h] [rbp-28h] BYREF

  *pidl = 0LL;
  lpVtbl = pstm->lpVtbl;
  cbAlloc = 0;
  v5 = ((__int64 (__fastcall *)(IStream *, UINT *, __int64))lpVtbl->Read)(pstm, &cbAlloc, 2LL);
  if ( v5 >= 0 )
  {
    v5 = -2147023728;
    if ( cbAlloc )
    {
      v5 = -2147024882;
      v6 = ILCreate(cbAlloc);
      v7 = (ITEMIDLIST *)v6;
      if ( v6 )
      {
        v5 = ((__int64 (__fastcall *)(IStream *, __int64, _QWORD, _QWORD))pstm->lpVtbl->Read)(pstm, v6, cbAlloc, 0LL);
        if ( v5 >= 0 )
        {
          v5 = -2147467259;
          if ( IDListContainerIsConsistent(v7, cbAlloc) )
          {
            *pidl = v7;
            v7 = 0LL;
            v5 = 0;
          }
        }
        CoTaskMemFree(v7);
      }
    }
  }
  return v5;
}
