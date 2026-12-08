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
  int v14; // eax
  int v15; // eax
  int v16; // r9d
  int v17; // eax
  int v18; // r9d
  int v19; // eax
  int v20; // r10d
  int v21; // r11d
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rax
  int v27; // eax
  int v28; // r11d
  __int64 v29; // rcx
  __int64 v30; // rcx
  _KPROCESS *v31; // [rsp+38h] [rbp-D0h]
  NTSTATUS VirtualMemory; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE MemoryInformation[40]; // [rsp+50h] [rbp-B8h] BYREF
  PVOID v34; // [rsp+80h] [rbp-88h]
  _OWORD v35[3]; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int64 v36; // [rsp+B8h] [rbp-50h] BYREF
  unsigned __int64 v37; // [rsp+C0h] [rbp-48h] BYREF
  unsigned __int64 v38; // [rsp+C8h] [rbp-40h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData[33]; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v40; // [rsp+348h] [rbp+240h] BYREF
  __int64 v41; // [rsp+350h] [rbp+248h] BYREF
  PVOID BaseAddress; // [rsp+358h] [rbp+250h] BYREF
  va_list BaseAddressa; // [rsp+358h] [rbp+250h]
  __int64 v44; // [rsp+360h] [rbp+258h] BYREF
  va_list va1; // [rsp+360h] [rbp+258h]
  __int64 v46; // [rsp+368h] [rbp+260h] BYREF
  va_list va2; // [rsp+368h] [rbp+260h]
  va_list va3; // [rsp+370h] [rbp+268h] BYREF

  va_start(va3, a4);
  va_start(va2, a4);
  va_start(va1, a4);
  va_start(BaseAddressa, a4);
  BaseAddress = va_arg(va1, PVOID);
  va_copy(va2, va1);
  v44 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v46 = va_arg(va3, _QWORD);
  v41 = a4;
  v40 = a3;
  memset_0(&VirtualMemory, 0, 0x40uLL);
  v6 = 0;
  if ( EtwProviderEnabled(EtwThreatIntProvRegHandle, 0, 0xF0uLL) )
  {
    Process = KeGetCurrentThread()->ApcState.Process;
    v31 = KeGetCurrentThread()->Process;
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
        memset(v35, 0, sizeof(v35));
        if ( BugCheckParameter1 != KeGetCurrentThread()->ApcState.Process )
        {
          KiStackAttachProcess(BugCheckParameter1, 0, (__int64)v35);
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
          v34 = Pool2;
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
              ExFreePoolWithTag(v34, 0);
              v34 = 0LL;
            }
          }
        }
        if ( v6 )
        {
          KiUnstackDetachProcess((__int64)v35, 0);
        }
      }
      v14 = EtwpTiFillProcessIdentity(UserData, (__int64)Process, &v36);
      v15 = EtwpTiFillThreadIdentity(&UserData[v14].Ptr, (__int64)KeGetCurrentThread());
      v17 = EtwpTiFillProcessIdentity(&UserData[v15 + v16].Ptr, (__int64)BugCheckParameter1, &v37);
      v19 = EtwpTiFillProcessIdentity(&UserData[v17 + v18].Ptr, (__int64)v31, &v38);
      v21 = v19 + v20;
      v22 = (unsigned int)(v19 + v20);
      UserData[v22].Ptr = (ULONGLONG)BaseAddressa;
      *(_QWORD *)&UserData[v22].Size = 8LL;
      v23 = (unsigned int)(v21 + 1);
      UserData[v23].Ptr = (ULONGLONG)&v41;
      *(_QWORD *)&UserData[v23].Size = 8LL;
      v24 = (unsigned int)(v21 + 2);
      UserData[v24].Ptr = (ULONGLONG)va2;
      *(_QWORD *)&UserData[v24].Size = 4LL;
      v25 = (unsigned int)(v21 + 3);
      UserData[v25].Ptr = (ULONGLONG)va3;
      v26 = (unsigned int)(v21 + 4);
      *(_QWORD *)&UserData[v25].Size = 4LL;
      if ( v10 && v11 )
      {
        v27 = EtwpTiFillVad((__int64)&UserData[v26], (__int64)&VirtualMemory);
      }
      else
      {
        v27 = EtwpTiFillZeroVad(&UserData[v26].Ptr);
      }
      v29 = (unsigned int)(v27 + v28 + 4);
      UserData[v29].Ptr = (ULONGLONG)&v40;
      *(_QWORD *)&UserData[v29].Size = 8LL;
      v30 = (unsigned int)(v27 + v28 + 5);
      UserData[v30].Ptr = (ULONGLONG)va1;
      *(_QWORD *)&UserData[v30].Size = 8LL;
      EtwWrite(EtwThreatIntProvRegHandle, v8, 0LL, v27 + v28 + 6, UserData);
      if ( v11 )
      {
        if ( v34 )
        {
          ExFreePoolWithTag(v34, 0);
        }
      }
    }
  }
}
