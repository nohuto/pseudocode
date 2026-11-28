/*
 * XREFs of ??_ECFilePlaceholder@@UEAAPEAXI@Z @ 0x1800C5D90
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIInitializeWithFile@@U?$InterfaceList@UIInitializeWithFileAndFindData@@U?$InterfaceList@UIFilePlaceholder@@U?$InterfaceList@UIFilePlaceholderStateInternal@@U?$InterfaceList@UISetFileChangeSourceInfo@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C5C30 (-Release@-$RuntimeClass@U-$InterfaceList@UIInitializeWithFile@@U-$InterfaceList@UIInitializeWith.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CFilePlaceholder *__fastcall CFilePlaceholder::`vector deleting destructor'(CFilePlaceholder *this, char a2)
{
  __int64 v2; // rsi
  void *v5; // rcx
  __int64 v6; // rsi
  HANDLE ProcessHeap; // rax

  v2 = *((_QWORD *)this + 22);
  if ( v2 )
  {
    *((_QWORD *)this + 22) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v5 = (void *)*((_QWORD *)this + 14);
  if ( v5 )
  {
    CoTaskMemFree(v5);
    *((_QWORD *)this + 14) = 0LL;
  }
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
  *((_DWORD *)this + 17) = -1073741823;
  v6 = *((_QWORD *)this + 7);
  if ( v6 )
  {
    *((_QWORD *)this + 7) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  if ( (a2 & 1) != 0 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return this;
}
