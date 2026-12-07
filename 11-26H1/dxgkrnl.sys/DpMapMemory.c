/*
 * XREFs of DpMapMemory
 * Callers:
 *     <none>
 * Callees:
 *     DpiVerifyResources
 */

__int64 __fastcall DpMapMemory(
        __int64 a1,
        PHYSICAL_ADDRESS a2,
        unsigned int a3,
        char a4,
        char a5,
        int a6,
        PVOID *BaseAddress)
{
  SIZE_T v7; // r12
  PVOID *v10; // r15
  __int64 v11; // r13
  __int64 v12; // rdi
  PHYSICAL_ADDRESS v13; // rbx
  char v14; // r14
  NTSTATUS v15; // eax
  ULONG v16; // r12d
  unsigned int v17; // ecx
  LONGLONG v18; // rdx
  PVOID v19; // rdx
  PVOID v20; // rax
  PHYSICAL_ADDRESS *Pool2; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rsi
  __int64 CurrentProcess; // rax
  __int64 *v26; // rax
  __int64 v27; // rdx
  PVOID v28; // rcx
  char CommitSize; // [rsp+28h] [rbp-91h]
  HANDLE SectionHandle; // [rsp+58h] [rbp-61h] BYREF
  LARGE_INTEGER SectionOffset; // [rsp+60h] [rbp-59h] BYREF
  ULONG_PTR ViewSize; // [rsp+68h] [rbp-51h] BYREF
  SIZE_T v34; // [rsp+70h] [rbp-49h]
  UNICODE_STRING DestinationString; // [rsp+78h] [rbp-41h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+88h] [rbp-31h] BYREF
  int v37; // [rsp+108h] [rbp+4Fh]
  PHYSICAL_ADDRESS PhysicalAddress; // [rsp+110h] [rbp+57h] BYREF
  SIZE_T NumberOfBytes; // [rsp+118h] [rbp+5Fh]
  char v40; // [rsp+120h] [rbp+67h]

  v40 = a4;
  LODWORD(NumberOfBytes) = a3;
  PhysicalAddress = a2;
  v7 = a3;
  if ( !a1 || (v10 = BaseAddress) == 0LL || !a3 )
  {
    LODWORD(v12) = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 1823;
    return (unsigned int)v12;
  }
  v11 = *(_QWORD *)(a1 + 64);
  if ( !v11 || *(_DWORD *)(v11 + 16) != 1953656900 || (unsigned int)(*(_DWORD *)(v11 + 20) - 2) > 1 )
  {
    LODWORD(v12) = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 1836;
    return (unsigned int)v12;
  }
  if ( KeGetCurrentIrql() )
  {
    WdLogSingleEntry1(3LL, -1073741811LL);
    WdLogGlobalForLineNumber = 1846;
  }
  CommitSize = a5;
  *v10 = 0LL;
  LODWORD(v12) = DpiVerifyResources(a1, (__int64 *)&PhysicalAddress, v7, a4, CommitSize, &a6, v10);
  if ( (int)v12 >= 0 && !*v10 )
  {
    v37 = a6;
    if ( v40 == 1 )
    {
      v13 = PhysicalAddress;
      v14 = 0;
      *v10 = (PVOID)PhysicalAddress.QuadPart;
    }
    else
    {
      if ( a5 == 1 )
      {
        SectionHandle = 0LL;
        SectionOffset.QuadPart = 0LL;
        v34 = v7;
        ViewSize = v7;
        DestinationString = 0LL;
        memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
        RtlInitUnicodeString(&DestinationString, L"\\Device\\PhysicalMemory");
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = &DestinationString;
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v15 = ZwOpenSection(&SectionHandle, 0xF001Fu, &ObjectAttributes);
        LODWORD(v12) = v15;
        if ( v15 < 0 )
        {
          WdLogSingleEntry1(2LL, v15);
          WdLogGlobalForLineNumber = 1929;
          return (unsigned int)v12;
        }
        v13 = PhysicalAddress;
        SectionOffset = PhysicalAddress;
        if ( byte_14016AE90 == 1 || !v37 )
        {
          v16 = 512;
        }
        else
        {
          v16 = 0;
          if ( v37 == 2 )
          {
            v16 = 1024;
          }
        }
        v12 = ZwMapViewOfSection(
                SectionHandle,
                (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                v10,
                0LL,
                v34,
                &SectionOffset,
                &ViewSize,
                ViewUnmap,
                0,
                v16 | 4);
        ZwClose(SectionHandle);
        if ( (int)v12 < 0 )
        {
          WdLogSingleEntry1(2LL, v12);
          WdLogGlobalForLineNumber = 1974;
          return (unsigned int)v12;
        }
        if ( v13.LowPart < SectionOffset.LowPart )
        {
          LODWORD(v12) = -1073741823;
          WdLogSingleEntry3(0LL, 275LL, 21LL, -1073741823LL);
          WdLogGlobalForLineNumber = 1993;
          return (unsigned int)v12;
        }
        v17 = SectionOffset.LowPart + ViewSize - v13.LowPart;
        v18 = (LONGLONG)*v10 - SectionOffset.QuadPart;
        LODWORD(NumberOfBytes) = v17;
        v19 = (PVOID)(v13.QuadPart + v18);
      }
      else
      {
        if ( !a6 || byte_14016AE90 )
        {
          v16 = 516;
        }
        else
        {
          v16 = 4;
          if ( a6 != 1 )
          {
            if ( a6 == 2 )
            {
              v16 = 1028;
            }
            else
            {
              WdLogSingleEntry2(2LL, a6, v11);
              WdLogGlobalForLineNumber = 2039;
            }
          }
        }
        v13 = PhysicalAddress;
        v20 = MmMapIoSpaceEx(PhysicalAddress, (unsigned int)NumberOfBytes, v16);
        v17 = NumberOfBytes;
        v19 = v20;
      }
      *v10 = v19;
      if ( !v19 )
      {
        LODWORD(v12) = -1073741811;
        WdLogSingleEntry2(2LL, v17, v16);
        WdLogGlobalForLineNumber = 2054;
        return (unsigned int)v12;
      }
      v14 = 1;
      LODWORD(v7) = NumberOfBytes;
      *(_DWORD *)(v11 + 2600) += (v17 + (unsigned __int64)(*(_DWORD *)v10 & 0xFFF) + 4095) >> 12;
    }
    Pool2 = (PHYSICAL_ADDRESS *)ExAllocatePool2(POOL_FLAG_PAGED, 0x50uLL, 'trpD');
    v24 = (__int64)Pool2;
    if ( Pool2 )
    {
      Pool2[2].LowPart = 1953656900;
      Pool2[2].HighPart = 8;
      Pool2[3].LowPart = 1;
      Pool2[4] = v13;
      Pool2[5].LowPart = v7;
      BYTE4(Pool2[5].QuadPart) = v40;
      BYTE5(Pool2[5].QuadPart) = a5;
      CurrentProcess = PsGetCurrentProcess(v23, v22);
      *(_BYTE *)(v24 + 72) = v14;
      *(_QWORD *)(v24 + 48) = CurrentProcess;
      *(_DWORD *)(v24 + 56) = v37;
      *(_QWORD *)(v24 + 64) = *v10;
      KeWaitForSingleObject((PVOID)(v11 + 2544), Executive, 0, 0, 0LL);
      v26 = (__int64 *)(v11 + 2528);
      v27 = *(_QWORD *)(v11 + 2528);
      if ( *(_QWORD *)(v27 + 8) != v11 + 2528 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)(v27 + 8) = v24;
      *(_QWORD *)v24 = v27;
      *(_QWORD *)(v24 + 8) = v26;
      *v26 = v24;
      KeReleaseMutex((PRKMUTEX)(v11 + 2544), 0);
      WdLogSingleEntry1(4LL, v24);
      WdLogGlobalForLineNumber = 2119;
    }
    else
    {
      LODWORD(v12) = -1073741801;
      WdLogSingleEntry1(6LL, -1073741801LL);
      WdLogGlobalForLineNumber = 2087;
      if ( v14 == 1 )
      {
        *(_DWORD *)(v11 + 2600) -= ((unsigned int)v7 + (unsigned __int64)(*(_DWORD *)v10 & 0xFFF) + 4095) >> 12;
        v28 = *v10;
        if ( a5 == 1 )
        {
          ZwUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, v28);
        }
        else
        {
          MmUnmapIoSpace(v28, (unsigned int)v7);
        }
      }
    }
  }
  return (unsigned int)v12;
}
