/*
 * XREFs of MmQueryVirtualMemory
 * Callers:
 *     ?SmStCompareRegionDataCallback@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU_SMKM_STORE_HELPER@@PEAXK@Z
 *     NtPssCaptureVaSpaceBulk
 *     NtQueryVirtualMemory
 *     PfpVirtualQuery
 * Callees:
 *     __security_check_cookie
 *     KiStackAttachProcess
 *     memset_0
 *     MiGetWorkingSetInfo
 *     MiGetWorkingSetInfoList
 *     MiInitializeQueryVadInfo
 *     MiIsUserQueryVmCallerTrusted
 *     MiQueryAddressSpan
 *     MiQueryBadAddresses
 *     MiQueryBasicInfo
 *     MiQueryDetach
 *     MiQueryImageExtensionInformation
 *     MiQueryImageInfo
 *     MiQueryInitializeRestrictedVa
 *     MiQueryMappedFileName
 *     MiQueryMemoryPhysicalContiguity
 *     MiQueryMemoryRegionInfo
 *     MiQueryReturnResults
 *     MiQuerySecureBasicInfo
 *     MiQueryUpdateBytesWritten
 *     MiQueryValidateParameters
 *     MiReturnLockedVadOrNextVa
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 */

__int64 __fastcall MmQueryVirtualMemory(
        ULONG_PTR BugCheckParameter1,
        unsigned __int64 a2,
        int a3,
        volatile void *a4,
        __int64 a5,
        __int64 *a6,
        int a7)
{
  struct _KTHREAD *CurrentThread; // rdi
  __int64 result; // rax
  int v13; // r14d
  _DWORD *p_LockNV; // rcx
  int locked; // edi
  int MemoryPhysicalContiguity; // ebx
  unsigned int v17; // edx
  PVOID Object; // [rsp+40h] [rbp-C0h] BYREF
  __int64 *v19; // [rsp+48h] [rbp-B8h]
  __int64 v20; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v21[4]; // [rsp+60h] [rbp-A0h] BYREF
  char v22[8]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int64 v23; // [rsp+88h] [rbp-78h]
  __int64 v24; // [rsp+98h] [rbp-68h]
  PVOID *p_Object; // [rsp+A0h] [rbp-60h]
  int v26; // [rsp+A8h] [rbp-58h]
  _DWORD *v27; // [rsp+B0h] [rbp-50h]
  _BYTE v28[48]; // [rsp+B8h] [rbp-48h] BYREF
  unsigned __int64 v29[3]; // [rsp+E8h] [rbp-18h] BYREF

  v19 = a6;
  HIDWORD(v21[0]) = 0;
  Object = 0LL;
  memset_0(v21, 0, 0x94uLL);
  v20 = 0LL;
  CurrentThread = KeGetCurrentThread();
  memset_0(v22, 0, 0x78uLL);
  v21[2] = a5;
  LODWORD(v21[0]) = a3;
  v21[1] = (__int64)a4;
  v21[3] = (__int64)a6;
  v22[0] = CurrentThread->PreviousMode;
  v23 = a2;
  result = MiQueryValidateParameters((int *)v21);
  if ( (int)result < 0 )
  {
    return result;
  }
  if ( (v26 & 0x100) != 0 && v22[0] )
  {
    v13 = a7;
    if ( !MiIsUserQueryVmCallerTrusted(CurrentThread) )
    {
      v13 = a7 | 0x40000000;
    }
  }
  else
  {
    v13 = a7;
  }
  if ( a3 == 10 )
  {
    result = MiQueryInitializeRestrictedVa((__int64)v21);
    if ( (int)result < 0 )
    {
      return result;
    }
  }
  if ( BugCheckParameter1 == -1LL )
  {
    p_LockNV = &CurrentThread->ApcState.Process->Header.LockNV;
  }
  else
  {
    v17 = 1024;
    if ( (v13 & 0x40000000) == 0 )
    {
      v17 = 4096;
    }
    result = ObpReferenceObjectByHandleWithTag(
               BugCheckParameter1,
               v17,
               (__int64)PsProcessType,
               v22[0],
               'mVmM',
               &Object,
               0LL,
               0LL);
    if ( (int)result < 0 )
    {
      return result;
    }
    p_LockNV = Object;
    if ( (*((_DWORD *)Object + 383) & 0x1000) != 0 )
    {
      ObfDereferenceObjectWithTag(Object, 'mVmM');
      return 3221225506LL;
    }
    v26 |= 2u;
  }
  v27 = p_LockNV;
  switch ( a3 )
  {
    case 11:
      MemoryPhysicalContiguity = MiQueryMemoryPhysicalContiguity((ULONG_PTR)p_LockNV, a4, a5, v22[0]);
      MiQueryDetach((__int64)v21);
      if ( MemoryPhysicalContiguity >= 0 )
      {
        if ( !v19 )
        {
          return 0LL;
        }
        goto LABEL_27;
      }
      return (unsigned int)MemoryPhysicalContiguity;
    case 12:
      MemoryPhysicalContiguity = MiQueryBadAddresses(p_LockNV, 12, (char *)a4, a5, v22[0], v19);
      MiQueryDetach((__int64)v21);
      return (unsigned int)MemoryPhysicalContiguity;
    case 4:
      MemoryPhysicalContiguity = MiGetWorkingSetInfoList((__int64)v21, v13);
      MiQueryDetach((__int64)v21);
      if ( MemoryPhysicalContiguity >= 0 )
      {
        if ( !v19 )
        {
          return 0LL;
        }
LABEL_27:
        MiQueryUpdateBytesWritten((__int64)v21, a5);
        return 0LL;
      }
      return (unsigned int)MemoryPhysicalContiguity;
    case 1:
      return MiGetWorkingSetInfo((__int64)v21, v13);
    case 5:
      Object = 0LL;
      Object = (PVOID)*((_QWORD *)p_LockNV + 213);
      p_Object = &Object;
      v24 = 8LL;
      return MiQueryReturnResults((__int64)v21);
  }
  if ( (v26 & 2) != 0 )
  {
    v26 |= 1u;
    KiStackAttachProcess((_KPROCESS *)p_LockNV, 0, (__int64)v28);
  }
  if ( a3 == 8 )
  {
    result = MiQuerySecureBasicInfo(v21);
    if ( (int)result >= 0 )
    {
      return result;
    }
  }
  else if ( a3 == 14 )
  {
    return MiQueryImageExtensionInformation((__int64)v21);
  }
  locked = MiReturnLockedVadOrNextVa(a2, v29, &v20);
  if ( locked < 0 )
  {
    MiQueryDetach((__int64)v21);
    return (unsigned int)locked;
  }
  else if ( v29[0] )
  {
    MiInitializeQueryVadInfo((__int64)v21);
    if ( ((a3 - 3) & 0xFFFFFFFB) != 0 )
    {
      if ( a3 == 6 )
      {
        return MiQueryImageInfo(v21);
      }
      else if ( (a3 & 0xFFFFFFF5) != 0 || a3 == 2 )
      {
        return MiQueryMappedFileName((__int64)v21);
      }
      else
      {
        return MiQueryAddressSpan((__int64)v21);
      }
    }
    else
    {
      return MiQueryMemoryRegionInfo((__int64)v21);
    }
  }
  else
  {
    return MiQueryBasicInfo((__int64)v21, v20);
  }
}
