/*
 * XREFs of ??0Iterator@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA@QEAV1@I@Z @ 0x1800C60F8
 * Callers:
 *     ?end@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA?AVIterator@1@XZ @ 0x1800F2C58 (-end@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA-AVIterator@1@XZ.c)
 *     ?begin@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA?AVIterator@1@XZ @ 0x1800F2CE8 (-begin@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA-AVIterator@1@XZ.c)
 * Callees:
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ @ 0x1800C6074 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ.c)
 */

__int64 *__fastcall ObjectArrayAdapter<IApplicationView>::Iterator::Iterator(__int64 *a1, __int64 a2, int a3)
{
  *(_DWORD *)a1 = a3;
  a1[1] = 0LL;
  a1[2] = a2;
  ObjectArrayAdapter<IApplicationView>::Iterator::GetCurrentObject(a1);
  return a1;
}
