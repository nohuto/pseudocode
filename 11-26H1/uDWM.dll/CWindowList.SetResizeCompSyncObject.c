/*
 * XREFs of ?SetResizeCompSyncObject@CWindowList@@UEAAJPEAUIDwmWindow@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SynchronizedLayoutPublicApi@@@details@wil@@QEAA_NXZ
 *     ?CommitAndCloseResizeCompSyncObject@CWindowList@@AEAAXXZ
 *     ?GetSyncedWindowData@CWindowList@@QEAAXPEAUIDwmWindow@@_NPEAPEAVCWindowData@@@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     McTemplateU0p_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::SetResizeCompSyncObject(HANDLE *this, struct IDwmWindow *a2, HANDLE hSourceHandle)
{
  __int64 *v6; // rdi
  __int64 v7; // rcx
  HANDLE CurrentProcess; // rbx
  HANDLE v9; // rax
  const char *v10; // r9
  unsigned int LastError; // ebx
  _RTL_CRITICAL_SECTION *v13; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  struct CWindowData *v15; // [rsp+78h] [rbp+20h] BYREF

  v13 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v15 = 0LL;
  CWindowList::GetSyncedWindowData((CWindowList *)this, a2, 1, &v15);
  CWindowList::CommitAndCloseResizeCompSyncObject((CWindowList *)this);
  v6 = (__int64 *)(this + 79);
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_SynchronizedLayoutPublicApi>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SynchronizedLayoutPublicApi>::GetImpl'::`2'::impl) )
  {
    *v6 = (__int64)hSourceHandle;
LABEL_9:
    *((_BYTE *)this + 699) = 1;
    this[80] = (HANDLE)*((_QWORD *)v15 + 5);
    LastError = 0;
    goto LABEL_10;
  }
  if ( !hSourceHandle )
  {
    *v6 = 0LL;
LABEL_6:
    if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
    {
      McTemplateU0p_EtwEventWriteTransfer(v7, &UdwmSetResizeCompSyncObject_Info, *v6);
    }
    goto LABEL_9;
  }
  CurrentProcess = GetCurrentProcess();
  v9 = GetCurrentProcess();
  if ( DuplicateHandle(v9, hSourceHandle, CurrentProcess, this + 79, 0, 0, 2u) )
  {
    goto LABEL_6;
  }
  LastError = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0xBDD,
                (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
                v10);
LABEL_10:
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v13);
  return LastError;
}
