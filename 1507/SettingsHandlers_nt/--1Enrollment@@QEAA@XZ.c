/*
 * XREFs of ??1Enrollment@@QEAA@XZ @ 0x180248CCC
 * Callers:
 *     ?Release@Enrollment@@UEAAKXZ @ 0x180248F10 (-Release@Enrollment@@UEAAKXZ.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAGV?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyHeapMem@@@@@@QEAAXXZ @ 0x180172BE4 (-Release@-$CTSmartObj@PEAGV-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyHeapMem@@@@@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Enrollment::~Enrollment(Enrollment *this)
{
  void *v2; // rdi
  HANDLE ProcessHeap; // rax
  void *v4; // rcx

  *(_QWORD *)this = &Enrollment::`vftable'{for `IEnrollmentInfo'};
  *((_QWORD *)this + 1) = &Enrollment::`vftable'{for `IAttachEnrollEngine'};
  v2 = (void *)*((_QWORD *)this + 163);
  if ( v2 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v2);
  }
  v4 = (void *)*((_QWORD *)this + 159);
  if ( v4 )
  {
    CloseHandle(v4);
    *((_QWORD *)this + 159) = 0LL;
  }
  CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyHeapMem>>::Release((void **)this + 162);
  CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyHeapMem>>::Release((void **)this + 161);
  CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyHeapMem>>::Release((void **)this + 160);
}
