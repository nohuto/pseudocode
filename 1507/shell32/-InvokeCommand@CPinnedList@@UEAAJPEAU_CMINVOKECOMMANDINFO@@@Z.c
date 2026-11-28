/*
 * XREFs of ?InvokeCommand@CPinnedList@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180461D40
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?_TogglePinned@CPinnedList@@IEAAJXZ @ 0x1804646A4 (-_TogglePinned@CPinnedList@@IEAAJXZ.c)
 *     GetVerbFromInvokeCommandInfo @ 0x1804ED210 (GetVerbFromInvokeCommandInfo.c)
 */

__int64 __fastcall CPinnedList::InvokeCommand(unsigned __int64 this, struct _CMINVOKECOMMANDINFO *a2)
{
  unsigned int v3; // ebp
  unsigned int lpVerb; // edi
  const WCHAR *v5; // rax
  WCHAR String1; // [rsp+30h] [rbp-128h] BYREF
  _BYTE v8[254]; // [rsp+32h] [rbp-126h] BYREF

  v3 = -2147024809;
  if ( ((unsigned __int64)a2->lpVerb & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    lpVerb = 0;
    String1 = 0;
    memset_0(v8, 0, sizeof(v8));
    GetVerbFromInvokeCommandInfo((CDefFolderMenu *)(this & -(__int64)(this != 8)));
    do
    {
      v5 = (const WCHAR *)(*(__int64 (__fastcall **)(unsigned __int64, _QWORD))(*(_QWORD *)(this - 8) + 152LL))(
                            this - 8,
                            lpVerb);
      if ( CompareStringOrdinal(&String1, -1, v5, -1, 1) == 2 )
        break;
      ++lpVerb;
    }
    while ( lpVerb < 2 );
  }
  else
  {
    lpVerb = (unsigned int)a2->lpVerb;
  }
  if ( lpVerb == *(_DWORD *)(this + 64) )
    return (unsigned int)CPinnedList::_TogglePinned((CPinnedList *)(this - 8));
  return v3;
}
