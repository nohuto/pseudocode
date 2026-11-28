/*
 * XREFs of ?GetAttributesOf@CResultsFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18035A160
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?QueryItemFolderInterface@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18035BA80 (-QueryItemFolderInterface@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CResultsFolder::GetAttributesOf(
        CResultsFolder *this,
        unsigned int a2,
        const struct _ITEMID_CHILD **a3,
        unsigned int *a4)
{
  int v8; // ebp
  void *v10; // [rsp+20h] [rbp-48h] BYREF

  if ( a2 )
  {
    v8 = CResultsFolder::QueryItemFolderInterface(
           (CResultsFolder *)((char *)this + 32),
           *a3,
           &GUID_000214e6_0000_0000_c000_000000000046,
           &v10);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(void *, _QWORD, const struct _ITEMID_CHILD **, unsigned int *))(*(_QWORD *)v10 + 72LL))(
             v10,
             a2,
             a3,
             a4);
      if ( v8 >= 0 && (*((_BYTE *)this + 64) & 1) != 0 )
        *a4 &= ~0x80000u;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  else
  {
    *a4 = 16;
    v8 = 0;
  }
  if ( (*((_BYTE *)this + 64) & 4) != 0 )
    *a4 &= 0xFFFFFE88;
  return (unsigned int)v8;
}
