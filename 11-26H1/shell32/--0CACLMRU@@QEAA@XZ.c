/*
 * XREFs of ??0CACLMRU@@QEAA@XZ @ 0x18016F8EC
 * Callers:
 *     CACLCustomMRU_CreateInstance @ 0x18016F7B0 (CACLCustomMRU_CreateInstance.c)
 *     ?CACLMRU_CreateInstance@@YAJPEBGPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18016F854 (-CACLMRU_CreateInstance@@YAJPEBGPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

CACLMRU *__fastcall CACLMRU::CACLMRU(CACLMRU *this)
{
  *(_QWORD *)this = &CACLMRU::`vftable'{for `IEnumString'};
  *((_QWORD *)this + 1) = &CACLMRU::`vftable'{for `IACList'};
  *((_QWORD *)this + 2) = &CACLMRU::`vftable'{for `IShellACLCustomMRU'};
  *((_QWORD *)this + 3) = &CACLMRU::`vftable'{for `IShellACLCustomMRU2'};
  *((_DWORD *)this + 8) = 1;
  *((_DWORD *)this + 12) = 1;
  return this;
}
