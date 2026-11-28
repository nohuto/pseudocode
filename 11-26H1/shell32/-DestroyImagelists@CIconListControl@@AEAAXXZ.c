/*
 * XREFs of ?DestroyImagelists@CIconListControl@@AEAAXXZ @ 0x180079640
 * Callers:
 *     ?OnDPIChanged@CIconListControl@@UEAAJXZ @ 0x180435690 (-OnDPIChanged@CIconListControl@@UEAAJXZ.c)
 * Callees:
 *     ImageList_Destroy @ 0x180078F98 (ImageList_Destroy.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CIconListControl::DestroyImagelists(CIconListControl *this)
{
  struct _IMAGELIST *v2; // rsi
  DWORD LastError; // ebx

  v2 = (struct _IMAGELIST *)*((_QWORD *)this + 43);
  if ( v2 )
  {
    LastError = GetLastError();
    ImageList_Destroy(v2);
    SetLastError(LastError);
  }
  *((_QWORD *)this + 43) = 0LL;
}
