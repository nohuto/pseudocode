/*
 * XREFs of ?VerifyFileUpdateRequestedEventSink@CCachedFileUpdaterUI@@UEAAJXZ @ 0x1803F2670
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCachedFileUpdaterUI::VerifyFileUpdateRequestedEventSink(CCachedFileUpdaterUI *this)
{
  __int64 v1; // rdx
  unsigned int v2; // ecx

  v1 = *((_QWORD *)this + 9);
  v2 = 0;
  if ( !v1 || !((__int64)(*(_QWORD *)(v1 + 24) - *(_QWORD *)(v1 + 16)) >> 3) )
    return (unsigned int)-2147467259;
  return v2;
}
