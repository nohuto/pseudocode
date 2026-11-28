/*
 * XREFs of ?_OpenOrCreateResource@CFSItemResources@@AEAAJPEBUSHELL_ITEM_RESOURCE@@HAEBU_GUID@@PEAPEAX@Z @ 0x1804194E0
 * Callers:
 *     ?CreateResource@CFSItemResources@@UEAAJPEBUSHELL_ITEM_RESOURCE@@AEBU_GUID@@PEAPEAX@Z @ 0x1804128C0 (-CreateResource@CFSItemResources@@UEAAJPEBUSHELL_ITEM_RESOURCE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?OpenResource@CFSItemResources@@UEAAJPEBUSHELL_ITEM_RESOURCE@@AEBU_GUID@@PEAPEAX@Z @ 0x180413D30 (-OpenResource@CFSItemResources@@UEAAJPEBUSHELL_ITEM_RESOURCE@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_IsStreamSupported@CFSItemResources@@AEAA_NPEBG@Z @ 0x18041903C (-_IsStreamSupported@CFSItemResources@@AEAA_NPEBG@Z.c)
 */

__int64 __fastcall CFSItemResources::_OpenOrCreateResource(
        CFSItemResources *this,
        const struct SHELL_ITEM_RESOURCE *a2,
        int a3,
        const struct _GUID *a4,
        void **a5)
{
  WCHAR *szName; // r15
  unsigned int v10; // edi
  int v11; // r8d
  __int128 **i; // rsi
  __int64 v13; // rax

  szName = a2->szName;
  v10 = -2147024809;
  *a5 = 0LL;
  if ( CFSItemResources::_IsStreamSupported(this, a2->szName) )
  {
    v11 = 0;
    for ( i = &off_180674FB0; ; i += 3 )
    {
      v13 = *(_QWORD *)&a2->guidType.Data1 - *(_QWORD *)*i;
      if ( *(_QWORD *)&a2->guidType.Data1 == *(_QWORD *)*i )
        v13 = *(_QWORD *)a2->guidType.Data4 - *((_QWORD *)*i + 1);
      if ( !v13 )
        break;
      if ( (unsigned int)++v11 >= 3 )
        return v10;
    }
    return ((unsigned int (__fastcall *)(char *, _QWORD, _QWORD, WCHAR *, int, _DWORD, const struct _GUID *, void **))i[2])(
             (char *)this + 112,
             *((_QWORD *)this + 4),
             *((_QWORD *)this + 79),
             szName,
             a3,
             *((_DWORD *)this + 13),
             a4,
             a5);
  }
  return v10;
}
