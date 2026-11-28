/*
 * XREFs of ?_AreItemsInDataObjectInThisFolder@CFSDropTargetHelper@@AEAAHXZ @ 0x180424A0C
 * Callers:
 *     ?_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z @ 0x180427254 (-_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z.c)
 *     ?_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ @ 0x180427598 (-_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ.c)
 * Callees:
 *     DataObj_GetIDList @ 0x180089E20 (DataObj_GetIDList.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ILIsParentByPath @ 0x18024A8E4 (ILIsParentByPath.c)
 */

__int64 __fastcall CFSDropTargetHelper::_AreItemsInDataObjectInThisFolder(CFSDropTargetHelper *this)
{
  unsigned int v2; // ebx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  if ( (int)DataObj_GetIDList(*((_QWORD *)this + 8), 6, (LPITEMIDLIST *)&pv) >= 0 )
  {
    v2 = ILIsParentByPath(*(const ITEMIDLIST **)this, (const ITEMIDLIST *)pv, 1u);
    CoTaskMemFree(pv);
  }
  return v2;
}
