/*
 * XREFs of PsspCaptureVaSpaceInformation
 * Callers:
 *     PssNtCaptureSnapshot
 * Callees:
 *     PsspCaptureVaSpaceInformation2
 *     ZwAllocateVirtualMemory
 *     ZwFreeVirtualMemory
 */

NTSTATUS __fastcall PsspCaptureVaSpaceInformation(__int64 a1, void *a2, __int16 a3)
{
  ULONG_PTR v3; // rax
  NTSTATUS VirtualMemory; // r9d
  NTSTATUS v8; // ebx
  PVOID BaseAddress[2]; // [rsp+30h] [rbp-28h] BYREF
  ULONG_PTR RegionSize[2]; // [rsp+40h] [rbp-18h] BYREF

  v3 = 0x4000LL;
  *(_OWORD *)BaseAddress = 0LL;
  *(_OWORD *)RegionSize = 0LL;
  if ( (a3 & 0x4000) == 0 )
  {
    return PsspCaptureVaSpaceInformation2(
             a1,
             a2,
             (int (__fastcall *)(__int64, unsigned __int64, _QWORD, __int128 *, __int64, _QWORD))ZwQueryVirtualMemory,
             (__int64)a2,
             a3);
  }
  VirtualMemory = 0;
  while ( 1 )
  {
    RegionSize[0] = v3;
    if ( !v3 )
    {
      break;
    }
    BaseAddress[1] = 0LL;
    VirtualMemory = ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress[1], 0LL, RegionSize, 0x1000u, 4u);
    if ( VirtualMemory >= 0 )
    {
      LODWORD(RegionSize[1]) = 0;
      *((_DWORD *)BaseAddress[1] + 1) = 0;
      goto LABEL_8;
    }
    v3 = RegionSize[0] - 4096;
  }
  if ( VirtualMemory < 0 )
  {
    return PsspCaptureVaSpaceInformation2(
             a1,
             a2,
             (int (__fastcall *)(__int64, unsigned __int64, _QWORD, __int128 *, __int64, _QWORD))ZwQueryVirtualMemory,
             (__int64)a2,
             a3);
  }
LABEL_8:
  BaseAddress[0] = a2;
  v8 = PsspCaptureVaSpaceInformation2(
         a1,
         a2,
         (int (__fastcall *)(__int64, unsigned __int64, _QWORD, __int128 *, __int64, _QWORD))PsspQueryVmBulkMode,
         (__int64)BaseAddress,
         a3);
  ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress[1], RegionSize, 0x8000u);
  return v8;
}
