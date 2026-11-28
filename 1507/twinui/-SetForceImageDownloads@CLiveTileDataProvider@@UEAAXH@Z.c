/*
 * XREFs of ?SetForceImageDownloads@CLiveTileDataProvider@@UEAAXH@Z @ 0x180112D40
 * Callers:
 *     ?SetForceImageDownloads@CTileModel@@UEAAXH@Z @ 0x180113820 (-SetForceImageDownloads@CTileModel@@UEAAXH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CLiveTileDataProvider::SetForceImageDownloads(CLiveTileDataProvider *this, int a2)
{
  __int64 v2; // r8

  v2 = *((_QWORD *)this + 8);
  if ( v2 )
    *(_BYTE *)(v2 + 80) = a2 != 0;
}
