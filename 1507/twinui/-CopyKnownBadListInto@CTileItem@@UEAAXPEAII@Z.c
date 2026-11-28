/*
 * XREFs of ?CopyKnownBadListInto@CTileItem@@UEAAXPEAII@Z @ 0x1803317C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CTileItem::CopyKnownBadListInto(CTileItem *this, CTileItem *a2, unsigned int a3)
{
  unsigned int v3; // eax
  __int64 v4; // rcx
  __int64 v5; // r8

  v3 = 5;
  if ( a3 < 5 )
    v3 = a3;
  if ( v3 )
  {
    v4 = this - a2;
    v5 = v3;
    do
    {
      *(_DWORD *)a2 = *(_DWORD *)((char *)a2 + v4 + 304);
      a2 = (CTileItem *)((char *)a2 + 4);
      --v5;
    }
    while ( v5 );
  }
}
