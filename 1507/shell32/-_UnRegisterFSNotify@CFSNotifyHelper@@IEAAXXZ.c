/*
 * XREFs of ?_UnRegisterFSNotify@CFSNotifyHelper@@IEAAXXZ @ 0x18012C368
 * Callers:
 *     ?Destroy@CExplorerBrowser@@UEAAJXZ @ 0x1800F4CF0 (-Destroy@CExplorerBrowser@@UEAAJXZ.c)
 *     ??1CFSNotifyHelper@@MEAA@XZ @ 0x18012C388 (--1CFSNotifyHelper@@MEAA@XZ.c)
 * Callees:
 *     SHChangeNotifyDeregister @ 0x1800C2D80 (SHChangeNotifyDeregister.c)
 */

void __fastcall CFSNotifyHelper::_UnRegisterFSNotify(CFSNotifyHelper *this)
{
  ULONG v2; // ecx

  v2 = *((_DWORD *)this + 2);
  if ( v2 )
  {
    SHChangeNotifyDeregister(v2);
    *((_DWORD *)this + 2) = 0;
  }
}
