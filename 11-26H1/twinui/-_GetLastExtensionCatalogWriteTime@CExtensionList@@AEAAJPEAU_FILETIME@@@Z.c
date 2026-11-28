/*
 * XREFs of ?_GetLastExtensionCatalogWriteTime@CExtensionList@@AEAAJPEAU_FILETIME@@@Z @ 0x1801050D0
 * Callers:
 *     ?_Initialize@CExtensionList@@AEAAJPEBG0@Z @ 0x18005BF28 (-_Initialize@CExtensionList@@AEAAJPEBG0@Z.c)
 *     ?IsStale@CExtensionList@@UEAAJW4ExtensionListStalenessFlags@@PEAH@Z @ 0x180388E80 (-IsStale@CExtensionList@@UEAAJW4ExtensionListStalenessFlags@@PEAH@Z.c)
 * Callees:
 *     ?_GetRegKeyLastWriteTime@@YAJPEAUHKEY__@@PEBG1W4REG_LAST_WRITE_OPTION@@PEAU_FILETIME@@@Z @ 0x1800B832C (-_GetRegKeyLastWriteTime@@YAJPEAUHKEY__@@PEBG1W4REG_LAST_WRITE_OPTION@@PEAU_FILETIME@@@Z.c)
 */

__int64 __fastcall CExtensionList::_GetLastExtensionCatalogWriteTime(CExtensionList *this, struct _FILETIME *a2)
{
  __int64 v3; // r8
  __int64 result; // rax
  _FILETIME v5; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0LL;
  v3 = *((_QWORD *)this + 9);
  v5 = 0LL;
  result = _GetRegKeyLastWriteTime(HKEY_CLASSES_ROOT, (__int64)L"Extensions\\ContractId", v3, 0, &v5);
  if ( (int)result >= 0 )
    *a2 = v5;
  return result;
}
