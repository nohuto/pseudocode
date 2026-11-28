/*
 * XREFs of ?Release@CGetFindDataWithTimeout@@QEAAKXZ @ 0x1803F902C
 * Callers:
 *     ?FindFirstWithTimeout@CGetFindDataWithTimeout@@QEAAJPEAUtagWIN32_FIND_DATA_EX@@@Z @ 0x1803F3E58 (-FindFirstWithTimeout@CGetFindDataWithTimeout@@QEAAJPEAUtagWIN32_FIND_DATA_EX@@@Z.c)
 *     ?GetFindDataForPathWithTimeout@@YAJPEBGHKPEAUtagWIN32_FIND_DATA_EX@@@Z @ 0x1803F5588 (-GetFindDataForPathWithTimeout@@YAJPEBGHKPEAUtagWIN32_FIND_DATA_EX@@@Z.c)
 *     ?s_ThreadProc@CGetFindDataWithTimeout@@CAKPEAX@Z @ 0x180407AA0 (-s_ThreadProc@CGetFindDataWithTimeout@@CAKPEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CGetFindDataWithTimeout::Release(CGetFindDataWithTimeout *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v1 )
    CZeroInitNew::operator delete(this);
  return v1;
}
