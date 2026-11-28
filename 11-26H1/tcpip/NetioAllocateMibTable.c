/*
 * XREFs of NetioAllocateMibTable @ 0x1401BA9B8
 * Callers:
 *     InternalGetIpInterfaceTable @ 0x1401B97E4 (InternalGetIpInterfaceTable.c)
 *     NetioEnumerateAddress @ 0x1401BA2E8 (NetioEnumerateAddress.c)
 * Callees:
 *     NetioMibSizeofTable @ 0x1401BAA20 (NetioMibSizeofTable.c)
 */

__int64 __fastcall NetioAllocateMibTable(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 Pool2; // rax
  unsigned int v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0;
  *a3 = 0LL;
  if ( !(unsigned __int8)NetioMibSizeofTable(a1, a2, a3, &v6) )
    return 3221225621LL;
  Pool2 = ExAllocatePool2(64LL, v6, 1885424718LL);
  if ( !Pool2 )
    return 3221225495LL;
  *a3 = Pool2;
  return 0LL;
}
