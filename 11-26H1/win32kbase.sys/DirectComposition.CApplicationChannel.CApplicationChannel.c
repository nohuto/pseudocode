/*
 * XREFs of ??0CApplicationChannel@DirectComposition@@IEAA@PEAVCConnection@1@_NI@Z
 * Callers:
 *     ?Create@CApplicationChannel@DirectComposition@@SAJPEAI0PEAPEAX@Z
 *     ?Create@CSystemChannel@DirectComposition@@SAJPEAVCConnection@2@PEAPEAV12@@Z
 * Callees:
 *     UserIsCurrentProcessDwm
 */

DirectComposition::CApplicationChannel *__fastcall DirectComposition::CApplicationChannel::CApplicationChannel(
        DirectComposition::CApplicationChannel *this,
        struct DirectComposition::CConnection *a2,
        char a3,
        int a4)
{
  char v6; // al
  __int64 CurrentProcess; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8

  *((_QWORD *)this + 4) = 0LL;
  *(_QWORD *)this = &DirectComposition::CChannel::`vftable';
  v6 = *((_BYTE *)this + 48) & 0xFE;
  *((_DWORD *)this + 6) = 7;
  *((_DWORD *)this + 2) = 1;
  *((_QWORD *)this + 5) = a2;
  *((_BYTE *)this + 48) = a3 | v6;
  if ( a3 )
  {
    _InterlockedIncrement((volatile signed __int32 *)a2 + 2);
  }
  CurrentProcess = PsGetCurrentProcess(this, a2);
  *((_BYTE *)this + 72) = a3;
  *((_QWORD *)this + 2) = CurrentProcess;
  *(_QWORD *)this = &DirectComposition::CApplicationChannel::`vftable';
  *((_QWORD *)this + 12) = 8LL;
  *((_BYTE *)this + 128) = a3;
  *((_QWORD *)this + 19) = 8LL;
  *((_BYTE *)this + 265) = *((_BYTE *)this + 265) & 0xFB | (UserIsCurrentProcessDwm(v10, v9, v11) ? 4 : 0);
  RtlInitializeGenericTable(
    (PRTL_GENERIC_TABLE)this + 4,
    DirectComposition::CGenericTable<DirectComposition::CResourceMarshaler *,DirectComposition::CWeakReferenceBase,1953973060,1>::CompareTableEntries,
    (PRTL_GENERIC_ALLOCATE_ROUTINE)DirectComposition::CGenericTable<DirectComposition::CResourceMarshaler *,DirectComposition::CWeakReferenceBase,1953973060,1>::AllocateTableEntry,
    rimUserMemAllocNodeFree,
    0LL);
  *((_QWORD *)this + 51) = 0LL;
  *((_BYTE *)this + 2672) = a3;
  *((_QWORD *)this + 332) = (char *)this + 2648;
  *((_QWORD *)this + 331) = (char *)this + 2648;
  *((_BYTE *)this + 416) = 0;
  *((_BYTE *)this + 552) = a3;
  *((_QWORD *)this + 72) = 8LL;
  *((_DWORD *)this + 692) = a4;
  InitializeSListHead((PSLIST_HEADER)this + 13);
  *((_QWORD *)this + 46) = (char *)this + 360;
  *((_QWORD *)this + 45) = (char *)this + 360;
  *((_QWORD *)this + 35) = (char *)this + 272;
  *((_QWORD *)this + 34) = (char *)this + 272;
  return this;
}
