/*
 * XREFs of DSA_DeleteItem @ 0x1805377B0
 * Callers:
 *     ?RemoveBandDependency@CBandWorkArea@@UEAAJW4ZBID@@@Z @ 0x180375730 (-RemoveBandDependency@CBandWorkArea@@UEAAJW4ZBID@@@Z.c)
 *     ?DeleteValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x180531B10 (-DeleteValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z.c)
 *     ?RemoveItem@CPagedFileLayout@@UEAAJI@Z @ 0x180598FA0 (-RemoveItem@CPagedFileLayout@@UEAAJI@Z.c)
 * Callees:
 *     _DSA_MaybeShrink @ 0x180537400 (_DSA_MaybeShrink.c)
 */

BOOL __stdcall DSA_DeleteItem(HDSA hdsa, int i)
{
  int v3; // ecx

  if ( i < 0 )
    return 0;
  v3 = *(_DWORD *)hdsa;
  if ( i >= v3 )
    return 0;
  if ( i < v3 - 1 )
    memmove(
      (void *)(*((_QWORD *)hdsa + 1) + (unsigned int)(i * *((_DWORD *)hdsa + 5))),
      (const void *)(*((_QWORD *)hdsa + 1) + (unsigned int)(*((_DWORD *)hdsa + 5) * (i + 1))),
      (unsigned int)(*((_DWORD *)hdsa + 5) * (v3 - i - 1)));
  --*(_DWORD *)hdsa;
  DSA_MaybeShrink((__int64)hdsa);
  return 1;
}
