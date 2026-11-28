/*
 * XREFs of ?TranslateAcceleratorIO@CFileSystemTileHost@@UEAAJPEAUtagMSG@@@Z @ 0x1802A7060
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileSystemTileHost::TranslateAcceleratorIO(CFileSystemTileHost *this, struct tagMSG *a2)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 20);
  if ( v2 )
    return IUnknown_TranslateAcceleratorIO(v2, a2);
  else
    return 1LL;
}
