/*
 * XREFs of ?UserModeSupportsPartitionedExtraBytes@NonClient@Scrollbar@@YA_NXZ
 * Callers:
 *     ?GetClientExtraBytesTotalSize@@YAHPEBUtagWND@@@Z
 *     ?GETCLIENTWNDINFOOFFSET@@YAHPEBUtagWND@@@Z
 *     ?xxxFreeWindow_Phase2@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@@Z
 *     xxxCreateWindowEx
 * Callees:
 *     <none>
 */

bool __fastcall Scrollbar::NonClient::UserModeSupportsPartitionedExtraBytes(Scrollbar::NonClient *this)
{
  return (unsigned __int8)RtlIsFunctionalityAvailable(5LL) != 0;
}
