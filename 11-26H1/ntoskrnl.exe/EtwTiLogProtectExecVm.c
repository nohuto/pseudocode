/*
 * XREFs of EtwTiLogProtectExecVm
 * Callers:
 *     NtProtectVirtualMemory
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwProviderEnabled
 *     EtwpTiFillProcessIdentity
 *     EtwpTiFillThreadIdentity
 *     EtwpTiFillVad
 *     EtwpTiFillZeroVad
 *     EtwWrite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     memset_0
 *     ZwQueryVirtualMemory
 */

void EtwTiLogProtectExecVm(_KPROCESS *BugCheckParameter1, char a2, __int64 a3, __int64 a4, ...)
{
  int v6; // r15d
  _KPROCESS *Process; // r12
  const EVENT_DESCRIPTOR *v8; // r13
  ULONGLONG v9; // r8
  BOOLEAN v10; // di
  int v11; // esi
  PVOID v12; // rbx
  PVOID Pool2; // rax
  unsigned int v14; // eax
  __int64 v15; // r8
  int v16; // eax
  int v17; // r9d
  int v18; // eax
  int v19; // r9d
  int v20; // eax
  int v21; // r10d
  int v22; // r11d
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rax
  int v28; // eax
  int v29; // r11d
  __int64 v30; // rcx
  __int64 v31; // rcx
  _KPROCESS *v32; // [rsp+38h] [rbp-D0h]
  NTSTATUS VirtualMemory; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE MemoryInformation[40]; // [rsp+50h] [rbp-B8h] BYREF
  PVOID v35; // [rsp+80h] [rbp-88h]
  _OWORD v36[3]; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int64 v37; // [rsp+B8h] [rbp-50h] BYREF
  unsigned __int64 v38; // [rsp+C0h] [rbp-48h] BYREF
  unsigned __int64 v39; // [rsp+C8h] [rbp-40h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData[33]; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v41; // [rsp+348h] [rbp+240h] BYREF
  __int64 v42; // [rsp+350h] [rbp+248h] BYREF
  PVOID BaseAddress; // [rsp+358h] [rbp+250h] BYREF
  va_list BaseAddressa; // [rsp+358h] [rbp+250h]
  __int64 v45; // [rsp+360h] [rbp+258h] BYREF
  va_list va1; // [rsp+360h] [rbp+258h]
  __int64 v47; // [rsp+368h] [rbp+260h] BYREF
  va_list va2; // [rsp+368h] [rbp+260h]
  va_list va3; // [rsp+370h] [rbp+268h] BYREF

  va_start(va3, a4);
  va_start(va2, a4);
  va_start(va1, a4);
  va_start(BaseAddressa, a4);
  BaseAddress = va_arg(va1, PVOID);
  va_copy(va2, va1);
  v45 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v47 = va_arg(va3, _QWORD);
  v42 = a4;
  v41 = a3;
  memset_0(&VirtualMemory, 0, 0x40uLL);
  v6 = 0;
  if ( EtwProviderEnabled(EtwThreatIntProvRegHandle, 0, 0xF0uLL) )
  {
    Process = KeGetCurrentThread()->ApcState.Process;
    v32 = KeGetCurrentThread()->Process;
    v8 = (const EVENT_DESCRIPTOR *)off_1400049A8[(Process == BugCheckParameter1) + (unsigned __int64)(a2 == 0 ? 2 : 0)];
    if ( Process == BugCheckParameter1 )
    {
      v9 = 0x800000000LL;
      if ( a2 )
      {
        v9 = 0x400000000LL;
      }
    }
    else if ( a2 )
    {
      v9 = 0x1000000000LL;
    }
    else
    {
      v9 = 0x2000000000LL;
    }
    v10 = EtwProviderEnabled(EtwThreatIntProvRegHandle, 0, v9);
    if ( EtwEventEnabled(EtwThreatIntProvRegHandle, v8) )
    {
      v11 = 0;
      if ( v10 )
      {
        v12 = BaseAddress;
        memset(v36, 0, sizeof(v36));
        if ( BugCheckParameter1 != KeGetCurrentThread()->ApcState.Process )
        {
          KiStackAttachProcess(BugCheckParameter1, 0, (__int64)v36);
          v6 = 1;
        }
        VirtualMemory = ZwQueryVirtualMemory(
                          (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                          v12,
                          (MEMORY_INFORMATION_CLASS)3,
                          MemoryInformation,
                          0x30uLL,
                          0LL);
        if ( VirtualMemory >= 0 )
        {
          v11 = 1;
          Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x200uLL, 'nsIT');
          v35 = Pool2;
          if ( Pool2 )
          {
            if ( ZwQueryVirtualMemory(
                   (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                   v12,
                   (MEMORY_INFORMATION_CLASS)2,
                   Pool2,
                   0x200uLL,
                   0LL) < 0 )
            {
              ExFreePoolWithTag(v35, 0);
              v35 = 0LL;
            }
          }
        }
        if ( v6 )
        {
          KiUnstackDetachProcess((__int64)v36, 0);
        }
      }
      v14 = EtwpTiFillProcessIdentity(UserData, (__int64)Process, &v37);
      v16 = EtwpTiFillThreadIdentity(&UserData[v14].Ptr, (__int64)KeGetCurrentThread(), v15, v14);
      v18 = EtwpTiFillProcessIdentity(&UserData[v16 + v17].Ptr, (__int64)BugCheckParameter1, &v38);
      v20 = EtwpTiFillProcessIdentity(&UserData[v18 + v19].Ptr, (__int64)v32, &v39);
      v22 = v20 + v21;
      v23 = (unsigned int)(v20 + v21);
      UserData[v23].Ptr = (ULONGLONG)BaseAddressa;
      *(_QWORD *)&UserData[v23].Size = 8LL;
      v24 = (unsigned int)(v22 + 1);
      UserData[v24].Ptr = (ULONGLONG)&v42;
      *(_QWORD *)&UserData[v24].Size = 8LL;
      v25 = (unsigned int)(v22 + 2);
      UserData[v25].Ptr = (ULONGLONG)va2;
      *(_QWORD *)&UserData[v25].Size = 4LL;
      v26 = (unsigned int)(v22 + 3);
      UserData[v26].Ptr = (ULONGLONG)va3;
      v27 = (unsigned int)(v22 + 4);
      *(_QWORD *)&UserData[v26].Size = 4LL;
      if ( v10 && v11 )
      {
        v28 = EtwpTiFillVad((__int64)&UserData[v27], (__int64)&VirtualMemory);
      }
      else
      {
        v28 = EtwpTiFillZeroVad(&UserData[v27].Ptr);
      }
      v30 = (unsigned int)(v28 + v29 + 4);
      UserData[v30].Ptr = (ULONGLONG)&v41;
      *(_QWORD *)&UserData[v30].Size = 8LL;
      v31 = (unsigned int)(v28 + v29 + 5);
      UserData[v31].Ptr = (ULONGLONG)va1;
      *(_QWORD *)&UserData[v31].Size = 8LL;
      EtwWrite(EtwThreatIntProvRegHandle, v8, 0LL, v28 + v29 + 6, UserData);
      if ( v11 )
      {
        if ( v35 )
        {
          ExFreePoolWithTag(v35, 0);
        }
      }
    }
  }
}
