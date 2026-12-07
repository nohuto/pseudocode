/*
 * XREFs of BiUnloadHiveByHandle
 * Callers:
 *     BcdForciblyUnloadStore
 *     BiCleanupLoadedStores
 *     BiCloseStore
 * Callees:
 *     BiCloseKey
 *     BiGetRegistryValue
 *     BiUnloadHiveByName
 *     ExFreePoolWithTag
 */

__int64 __fastcall BiUnloadHiveByHandle(HANDLE Handle, char a2)
{
  int RegistryValue; // edi
  unsigned int v5; // ebx
  int v7; // [rsp+50h] [rbp+18h] BYREF
  PVOID P; // [rsp+58h] [rbp+20h] BYREF

  v7 = 0;
  P = 0LL;
  RegistryValue = BiGetRegistryValue((unsigned __int64)Handle, L"KeyName", L"Description", 1u, &P, (ULONG *)&v7);
  BiCloseKey(Handle);
  if ( RegistryValue < 0 )
  {
    return (unsigned int)RegistryValue;
  }
  v5 = BiUnloadHiveByName((__int64)P, v7, a2);
  ExFreePoolWithTag(P, 'KDCB');
  return v5;
}
