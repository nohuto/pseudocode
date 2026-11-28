/*
 * XREFs of sub_180220210 @ 0x180220210
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800C4BE4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall sub_180220210(ElementWrapper **p, void *pData)
{
  SafeRelease<IUnknown>(p + 5);
  return 1LL;
}
