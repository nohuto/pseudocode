/*
 * XREFs of ?HasPublishedAppSpace@CTileItem@@UEAA_NXZ @ 0x1803321F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileItem::HasPublishedAppSpace(CTileItem *this)
{
  __int64 result; // rax

  result = 0LL;
  if ( *((_QWORD *)this + 24) || (*((_BYTE *)this + 112) & 0x70) != 0 )
    return 1LL;
  return result;
}
