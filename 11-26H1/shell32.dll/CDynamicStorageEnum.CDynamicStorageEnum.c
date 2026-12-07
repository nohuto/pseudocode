/*
 * XREFs of ??0CDynamicStorageEnum@@QEAA@PEAVCDynamicStorage@@@Z
 * Callers:
 *     CDynamicStorageEnum_CreateInstance
 * Callees:
 *     <none>
 */

CDynamicStorageEnum *__fastcall CDynamicStorageEnum::CDynamicStorageEnum(
        CDynamicStorageEnum *this,
        struct CDynamicStorage *a2)
{
  *((_QWORD *)this + 2) = 1LL;
  *(_QWORD *)this = &CDynamicStorageEnum::`vftable'{for `IEnumSTATSTG'};
  *((_QWORD *)this + 1) = &CDynamicStorageEnum::`vftable'{for `IEnumShellItems'};
  *((_QWORD *)this + 3) = a2;
  _InterlockedIncrement((volatile signed __int32 *)a2 + 6);
  return this;
}
