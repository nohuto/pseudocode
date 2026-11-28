/*
 * XREFs of CreateVerbStateTask @ 0x18057F010
 * Callers:
 *     ?_StartGetStateTask@CRegistryVerbsContextMenu@@AEAAJPEAUHMENU__@@II@Z @ 0x18032E27C (-_StartGetStateTask@CRegistryVerbsContextMenu@@AEAAJPEAUHMENU__@@II@Z.c)
 *     ?_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@IIIPEAIPEAW4CommandMenuFlags@@W4ICONSTATE@1@3@Z @ 0x18034C154 (-_InsertCommandToMenu@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUHMENU__@@.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CreateVerbStateTask(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7,
        _QWORD *a8)
{
  _QWORD *v8; // r14
  HRESULT Instance; // esi

  v8 = a8;
  a8 = 0LL;
  *v8 = 0LL;
  Instance = CoCreateInstance(&CLSID_VerbStateTask, 0LL, 1u, &GUID_0774585c_4af7_4008_9b34_df9c2fb52748, (LPVOID *)&a8);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(_QWORD *, __int64, __int64, __int64, __int64, __int64, int))(*a8 + 24LL))(
                 a8,
                 a1,
                 a2,
                 a3,
                 a4,
                 a5,
                 a6);
    if ( Instance >= 0 )
      Instance = (*(__int64 (__fastcall **)(_QWORD *, GUID *, _QWORD *))*a8)(
                   a8,
                   &GUID_85788d00_6807_11d0_b810_00c04fd706ec,
                   v8);
  }
  if ( a8 )
    (*(void (__fastcall **)(_QWORD *))(*a8 + 16LL))(a8);
  return (unsigned int)Instance;
}
