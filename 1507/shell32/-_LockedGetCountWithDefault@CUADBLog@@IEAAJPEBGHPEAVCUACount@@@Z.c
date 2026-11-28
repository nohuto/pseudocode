/*
 * XREFs of ?_LockedGetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x180008F40
 * Callers:
 *     ?GetExcludeNewAppFromMFU@CUADBLog@@QEAAIPEBG@Z @ 0x180008A5C (-GetExcludeNewAppFromMFU@CUADBLog@@QEAAIPEBG@Z.c)
 *     ?GetRelevance@CUADBLog@@QEAAMPEBG@Z @ 0x180008AF8 (-GetRelevance@CUADBLog@@QEAAMPEBG@Z.c)
 *     ?GetFileTime@CUADBLog@@QEAA?AU_FILETIME@@PEBG@Z @ 0x180008BB0 (-GetFileTime@CUADBLog@@QEAA-AU_FILETIME@@PEBG@Z.c)
 *     ?GetUserTime@CUADBLog@@QEAAKPEBG@Z @ 0x180008C5C (-GetUserTime@CUADBLog@@QEAAKPEBG@Z.c)
 *     ?GetCount@CUADBLog@@QEAAIPEBGW4_tagCOUNTTYPE@@@Z @ 0x180008CF8 (-GetCount@CUADBLog@@QEAAIPEBGW4_tagCOUNTTYPE@@@Z.c)
 * Callees:
 *     ?_LockLong@CUADBLog@@IEAAXXZ @ 0x180008EB0 (-_LockLong@CUADBLog@@IEAAXXZ.c)
 *     ?_UnlockLong@CUADBLog@@IEAAJXZ @ 0x180079E70 (-_UnlockLong@CUADBLog@@IEAAJXZ.c)
 *     ?_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x18007AF3C (-_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 */

__int64 __fastcall CUADBLog::_LockedGetCountWithDefault(
        CUADBLog *SecuritySet,
        const unsigned __int16 *a2,
        int a3,
        struct CUACount *a4)
{
  BOOL v7; // ebp

  v7 = (int)SecuritySet;
  CUADBLog::_LockLong(SecuritySet);
  LODWORD(a4) = CUADBLog::_GetCountWithDefault(v7, a2, a3, a4);
  CUADBLog::_UnlockLong(v7);
  return (unsigned int)a4;
}
