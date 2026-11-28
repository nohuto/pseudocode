/*
 * XREFs of ?LayoutInitialized@COfflineMachinePage@@UEAAJXZ @ 0x1803EBA80
 * Callers:
 *     <none>
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004F2A8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?HrCreateWorkerWindow@CImpWorkerWndProc@@IEAAJPEAUHWND__@@KKPEAUHMENU__@@@Z @ 0x1801329CC (-HrCreateWorkerWindow@CImpWorkerWndProc@@IEAAJPEAUHWND__@@KKPEAUHMENU__@@@Z.c)
 *     ?GetHomeGroupWakeTimeout@@YAKXZ @ 0x1803609FC (-GetHomeGroupWakeTimeout@@YAKXZ.c)
 */

__int64 __fastcall COfflineMachinePage::LayoutInitialized(COfflineMachinePage *this, HWND a2)
{
  __int64 v3; // rdx
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax
  void *v6; // rcx
  char *v7; // rdi
  HLOCAL hMem; // [rsp+50h] [rbp+8h] BYREF

  if ( (int)CImpWorkerWndProc::HrCreateWorkerWindow((COfflineMachinePage *)((char *)this + 48), a2) >= 0 )
  {
    v4 = StrToID(L"wakesection", v3);
    Descendent = DirectUI::Element::FindDescendent((COfflineMachinePage *)((char *)this - 216), v4);
    if ( Descendent )
      DirectUI::Element::SetLayoutPos(Descendent, -3);
    if ( (int)CTLocalAllocPolicy::Alloc(v6, 64, 0x28uLL, &hMem) >= 0 )
    {
      v7 = (char *)hMem;
      *(_QWORD *)hMem = *((_QWORD *)this + 7);
      if ( (int)StringCchCopyW(v7 + 8, 16LL, *((char **)this + 3)) >= 0
        && (unsigned int)SHQueueUserWorkItem(COfflineMachinePage::_s_CheckWakeStatus, v7, 0LL, 0LL, 0LL, 0LL, 16) )
      {
        v7 = 0LL;
      }
      LocalFree(v7);
    }
    *((_DWORD *)this + 16) = GetHomeGroupWakeTimeout();
  }
  return CBarrierPage::LayoutInitialized(this, v3);
}
