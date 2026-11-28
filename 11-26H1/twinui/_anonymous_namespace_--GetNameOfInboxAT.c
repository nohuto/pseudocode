/*
 * XREFs of _anonymous_namespace_::GetNameOfInboxAT @ 0x1803A65AC
 * Callers:
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z @ 0x1803A6C48 (-SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z.c)
 * Callees:
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z @ 0x1803A6D74 (-SetString@-$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z.c)
 */

__int64 __fastcall anonymous_namespace_::GetNameOfInboxAT(__int64 a1, __int64 a2)
{
  ATL::CSimpleStringT<unsigned short,0>::SetString(a2, L"voiceaccess", 11LL);
  return 0LL;
}
