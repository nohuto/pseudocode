/*
 * XREFs of BiBindEfiNamespaceObjects
 * Callers:
 *     BiOpenSystemStore
 * Callees:
 *     BiBindEfiBootManager
 *     BiBindEfiEntries
 *     BiBuildIdentifierList
 *     BiFreeIdentifierList
 *     BiLogMessage
 */

__int64 __fastcall BiBindEfiNamespaceObjects(HANDLE BcdStoreHandle, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  int v5; // ebx
  __int64 v7; // r8
  __int64 *v8[3]; // [rsp+20h] [rbp-18h] BYREF

  BiLogMessage(2LL, (__int64)L"Binding EFI namespace objects", a3);
  v8[1] = (__int64 *)v8;
  v8[0] = (__int64 *)v8;
  v5 = BiBuildIdentifierList(BcdStoreHandle, v4, v8);
  if ( v5 < 0
    || (v5 = BiBindEfiEntries(BcdStoreHandle, (GUID **)v8), v5 < 0)
    || (v5 = BiBindEfiBootManager(BcdStoreHandle, v8, v7), v5 < 0) )
  {
    BiLogMessage(4LL, (__int64)L"BiBindEfiNamespaceObjects failed %x", (unsigned int)v5);
  }
  BiFreeIdentifierList(v8);
  return (unsigned int)v5;
}
