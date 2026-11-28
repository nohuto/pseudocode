/*
 * XREFs of ??0CDynamicStorageEnum@@QEAA@PEAVCDynamicStorage@@@Z @ 0x1804188E0
 * Callers:
 *     CDynamicStorageEnum_CreateInstance @ 0x1804199F4 (CDynamicStorageEnum_CreateInstance.c)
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
