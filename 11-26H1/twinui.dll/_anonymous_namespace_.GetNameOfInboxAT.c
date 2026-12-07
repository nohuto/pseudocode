/*
 * XREFs of _anonymous_namespace_::GetNameOfInboxAT
 * Callers:
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z
 * Callees:
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z
 */

__int64 __fastcall anonymous_namespace_::GetNameOfInboxAT(__int64 a1, __int64 *a2)
{
  ATL::CSimpleStringT<unsigned short,0>::SetString(a2, L"voiceaccess", 11);
  return 0LL;
}
