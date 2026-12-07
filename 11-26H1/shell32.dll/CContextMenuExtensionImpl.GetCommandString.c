/*
 * XREFs of ?GetCommandString@CContextMenuExtensionImpl@@UEAAJ_KIPEAIPEADI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z
 *     ?SHMapCmdIDToHelpText@@YAJ_KIPEAUHINSTANCE__@@PEBUICIVERBTOIDMAP@@PEADI@Z
 *     ?SHMapCmdIDToVerb@@YAJ_KIPEBUICIVERBTOIDMAP@@PEADI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CContextMenuExtensionImpl::GetCommandString(
        CContextMenuExtensionImpl *this,
        const WCHAR *a2,
        __int64 a3,
        unsigned int *a4,
        char *a5,
        unsigned int a6)
{
  char v6; // bl
  const struct ICIVERBTOIDMAP *v9; // rax
  const struct ICIVERBTOIDMAP *v10; // rax
  const struct ICIVERBTOIDMAP *v11; // rax

  v6 = a3;
  if ( (_DWORD)a3 )
  {
    if ( (_DWORD)a3 == 1 )
    {
LABEL_9:
      v10 = (const struct ICIVERBTOIDMAP *)(*(__int64 (__fastcall **)(CContextMenuExtensionImpl *, const WCHAR *, __int64, unsigned int *))(*(_QWORD *)this + 96LL))(
                                             this,
                                             a2,
                                             a3,
                                             a4);
      return SHMapCmdIDToHelpText(a2, v6, g_hinst, v10, (WCHAR *)a5, a6);
    }
    if ( (_DWORD)a3 == 2 )
    {
LABEL_8:
      v9 = (const struct ICIVERBTOIDMAP *)(*(__int64 (__fastcall **)(CContextMenuExtensionImpl *, const WCHAR *, __int64, unsigned int *))(*(_QWORD *)this + 96LL))(
                                            this,
                                            a2,
                                            a3,
                                            a4);
      return _CmdIDToMap(a2, v6 & 4, v9) == 0LL;
    }
    if ( (_DWORD)a3 != 4 )
    {
      if ( (_DWORD)a3 != 5 )
      {
        if ( (_DWORD)a3 != 6 )
        {
          return 2147500033LL;
        }
        goto LABEL_8;
      }
      goto LABEL_9;
    }
  }
  v11 = (const struct ICIVERBTOIDMAP *)(*(__int64 (__fastcall **)(CContextMenuExtensionImpl *, const WCHAR *, __int64, unsigned int *))(*(_QWORD *)this + 96LL))(
                                         this,
                                         a2,
                                         a3,
                                         a4);
  return SHMapCmdIDToVerb(a2, v6, v11, a5, a6);
}
