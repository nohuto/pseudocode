/*
 * XREFs of ??$As@UIDataObject@@@AgileRef@WRL@Microsoft@@QEAAJV?$ComPtrRef@V?$ComPtr@UIDataObject@@@WRL@Microsoft@@@Details@12@@Z @ 0x180299EB0
 * Callers:
 *     sub_18029A66C @ 0x18029A66C (sub_18029A66C.c)
 *     sub_18029A7A4 @ 0x18029A7A4 (sub_18029A7A4.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall Microsoft::WRL::AgileRef::As<IDataObject>(__int64 *a1, __int64 *a2)
{
  unsigned int v4; // edi
  int v5; // ebx

  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(a2);
  v4 = 0;
  *a2 = 0LL;
  if ( *a1 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)*a1 + 24LL))(
           *a1,
           &GUID_0000010e_0000_0000_c000_000000000046,
           a2);
    if ( v5 >= 0 && !*a2 )
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(a1);
    return (unsigned int)v5;
  }
  return v4;
}
