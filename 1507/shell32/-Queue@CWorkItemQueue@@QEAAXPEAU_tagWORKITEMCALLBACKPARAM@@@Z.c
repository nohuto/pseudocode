/*
 * XREFs of ?Queue@CWorkItemQueue@@QEAAXPEAU_tagWORKITEMCALLBACKPARAM@@@Z @ 0x180584F38
 * Callers:
 *     ?_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z @ 0x1805860D8 (-_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Release@CWorkItemQueue@@QEAAKXZ @ 0x18058519C (-Release@CWorkItemQueue@@QEAAKXZ.c)
 */

void __fastcall CWorkItemQueue::Queue(CWorkItemQueue *this, struct _tagWORKITEMCALLBACKPARAM *a2)
{
  _RTL_CRITICAL_SECTION *v2; // rsi
  __int64 v5; // rax

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  *((_QWORD *)a2 + 6) = 0LL;
  v5 = *((_QWORD *)this + 2);
  if ( v5 )
  {
    *(_QWORD *)(v5 + 48) = a2;
    *((_QWORD *)this + 2) = a2;
  }
  else if ( (*((_BYTE *)a2 + 32) & 2) != 0 && TryEnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 72)) )
  {
    (*((void (__fastcall **)(struct _tagWORKITEMCALLBACKPARAM *))this + 3))(a2);
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
  }
  else
  {
    *((_QWORD *)this + 2) = a2;
    *((_QWORD *)this + 1) = a2;
    _InterlockedIncrement((volatile signed __int32 *)this);
    if ( !(unsigned int)SHQueueUserWorkItem(CWorkItemQueue::s_QueuedWorkItemCallback, this, 0LL, 0LL, 0LL, 0LL, 16) )
      CWorkItemQueue::Release(this);
  }
  LeaveCriticalSection(v2);
}
