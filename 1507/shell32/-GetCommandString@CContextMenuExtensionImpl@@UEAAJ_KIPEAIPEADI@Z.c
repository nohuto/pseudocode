/*
 * XREFs of ?GetCommandString@CContextMenuExtensionImpl@@UEAAJ_KIPEAIPEADI@Z @ 0x1802187F0
 * Callers:
 *     <none>
 * Callees:
 *     SHMapCmdIDToVerb @ 0x18001CF78 (SHMapCmdIDToVerb.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHMapCmdIDToHelpText @ 0x1804ED3E0 (SHMapCmdIDToHelpText.c)
 *     SHValidateCmdID @ 0x1804ED53C (SHValidateCmdID.c)
 */

__int64 __fastcall CContextMenuExtensionImpl::GetCommandString(
        CContextMenuExtensionImpl *this,
        const CHAR *a2,
        __int64 a3,
        unsigned int *a4,
        char *a5,
        unsigned int a6)
{
  unsigned int v6; // esi
  __int64 v9; // rax
  __int64 v10; // r9
  __int64 v11; // rax
  const struct ICIVERBTOIDMAP *v12; // rax

  v6 = a3;
  if ( (_DWORD)a3 )
  {
    if ( (_DWORD)a3 == 1 )
    {
LABEL_9:
      v11 = (*(__int64 (__fastcall **)(CContextMenuExtensionImpl *, const CHAR *, __int64, unsigned int *))(*(_QWORD *)this + 96LL))(
              this,
              a2,
              a3,
              a4);
      return SHMapCmdIDToHelpText(a2, v6, g_hinst, v11, a5, a6);
    }
    if ( (_DWORD)a3 == 2 )
    {
LABEL_8:
      v9 = (*(__int64 (__fastcall **)(CContextMenuExtensionImpl *, const CHAR *, __int64, unsigned int *))(*(_QWORD *)this + 96LL))(
             this,
             a2,
             a3,
             a4);
      return SHValidateCmdID(a2, v6, v9, v10);
    }
    if ( (_DWORD)a3 != 4 )
    {
      if ( (_DWORD)a3 != 5 )
      {
        if ( (_DWORD)a3 != 6 )
          return 2147500033LL;
        goto LABEL_8;
      }
      goto LABEL_9;
    }
  }
  v12 = (const struct ICIVERBTOIDMAP *)(*(__int64 (__fastcall **)(CContextMenuExtensionImpl *, const CHAR *, __int64, unsigned int *))(*(_QWORD *)this + 96LL))(
                                         this,
                                         a2,
                                         a3,
                                         a4);
  return SHMapCmdIDToVerb(a2, v6, v12, (unsigned __int16 *)a5, a6);
}
