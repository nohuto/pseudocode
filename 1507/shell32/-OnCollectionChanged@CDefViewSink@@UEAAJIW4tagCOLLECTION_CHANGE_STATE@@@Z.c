/*
 * XREFs of ?OnCollectionChanged@CDefViewSink@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z @ 0x1800B3630
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefViewSink::OnCollectionChanged(WPARAM a1, unsigned int a2)
{
  if ( *(_QWORD *)(a1 + 24) )
    PostMessageW(*(HWND *)(a1 + 24), 0x4AEu, a1, a2);
  return 0LL;
}
