/*
 * XREFs of ?_Initialize@CCscWorkOnlineErrorTaskDialog@@AEAAJXZ @ 0x180481C8C
 * Callers:
 *     ?Run@CCscWorkOnlineErrorTaskDialog@@QEAAJXZ @ 0x180481830 (-Run@CCscWorkOnlineErrorTaskDialog@@QEAAJXZ.c)
 * Callees:
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

__int64 __fastcall CCscWorkOnlineErrorTaskDialog::_Initialize(CCscWorkOnlineErrorTaskDialog *this)
{
  if ( *((_DWORD *)this + 46) )
  {
    memset_0((char *)this + 16, 0, 0xA0uLL);
    *(_QWORD *)((char *)this + 20) = *(_QWORD *)this;
    *(_QWORD *)((char *)this + 28) = g_hinst;
    *((_DWORD *)this + 10) = 1;
    *((_DWORD *)this + 22) = 1;
    *(_QWORD *)((char *)this + 156) = CCscWorkOnlineErrorTaskDialog::_OptionsCallbackProc;
    *((_DWORD *)this + 4) = 160;
    *((_DWORD *)this + 9) = 4120;
    *(_QWORD *)((char *)this + 44) = 49890LL;
    *(_QWORD *)((char *)this + 52) = 0xFFFFLL;
    *(_QWORD *)((char *)this + 60) = 49897LL;
    *(_QWORD *)((char *)this + 68) = 49898LL;
    *(_QWORD *)((char *)this + 164) = this;
  }
  return 0LL;
}
