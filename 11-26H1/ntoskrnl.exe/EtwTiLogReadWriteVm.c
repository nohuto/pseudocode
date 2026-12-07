/*
 * XREFs of EtwTiLogReadWriteVm
 * Callers:
 *     MiReadWriteVirtualMemory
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

void __fastcall EtwTiLogReadWriteVm(int a1, __int64 a2, _KPROCESS *a3, int a4, PVOID BaseAddress, char a6)
{
  ULONGLONG v9; // r8
  int v10; // r14d
  __int64 *v11; // rdi
  int v12; // esi
  PVOID v13; // rbx
  int v14; // r12d
  PVOID Pool2; // rax
  int v16; // eax
  int v17; // eax
  int v18; // r10d
  int v19; // eax
  int v20; // r10d
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rax
  int v24; // eax
  int v25; // r11d
  unsigned __int64 v26; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v27; // [rsp+38h] [rbp-C8h] BYREF
  NTSTATUS VirtualMemory; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE MemoryInformation[48]; // [rsp+48h] [rbp-B8h] BYREF
  PVOID P; // [rsp+78h] [rbp-88h]
  struct _EVENT_DATA_DESCRIPTOR v31[3]; // [rsp+80h] [rbp-80h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v33[46]; // [rsp+C0h] [rbp-40h] BYREF
  int v34; // [rsp+280h] [rbp+180h] BYREF

  v34 = a1;
  memset_0(&VirtualMemory, 0, 0x40uLL);
  if ( KeGetCurrentThread()->PreviousMode == 1 )
  {
    v9 = 196608LL;
    if ( a4 != 16 )
    {
      v9 = 786432LL;
    }
    if ( EtwProviderEnabled(EtwThreatIntProvRegHandle, 0, v9) )
    {
      if ( (_KPROCESS *)a2 == a3 )
      {
        v10 = 0;
        v11 = THREATINT_READVM_LOCAL;
        if ( a4 != 16 )
        {
          v11 = THREATINT_WRITEVM_LOCAL;
        }
      }
      else if ( a4 == 16 )
      {
        v10 = EtwProviderEnabled(EtwThreatIntProvRegHandle, 0, 0x100000000uLL);
        v11 = (__int64 *)&THREATINT_READVM_REMOTE;
      }
      else
      {
        v10 = EtwProviderEnabled(EtwThreatIntProvRegHandle, 0, 0x200000000uLL);
        v11 = THREATINT_WRITEVM_REMOTE;
      }
      if ( EtwEventEnabled(EtwThreatIntProvRegHandle, (PCEVENT_DESCRIPTOR)v11) )
      {
        v12 = 0;
        if ( v10 )
        {
          v13 = BaseAddress;
          memset(v31, 0, sizeof(v31));
          if ( a3 == KeGetCurrentThread()->ApcState.Process )
          {
            v14 = 0;
          }
          else
          {
            KiStackAttachProcess(a3, 0, (__int64)v31);
            v14 = 1;
          }
          VirtualMemory = ZwQueryVirtualMemory(
                            (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                            v13,
                            (MEMORY_INFORMATION_CLASS)3,
                            MemoryInformation,
                            0x30uLL,
                            0LL);
          if ( VirtualMemory >= 0 )
          {
            v12 = 1;
            Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x200uLL, 'nsIT');
            P = Pool2;
            if ( Pool2 )
            {
              if ( ZwQueryVirtualMemory(
                     (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                     v13,
                     (MEMORY_INFORMATION_CLASS)2,
                     Pool2,
                     0x200uLL,
                     0LL) < 0 )
              {
                ExFreePoolWithTag(P, 0);
                P = 0LL;
              }
            }
          }
          if ( v14 )
          {
            KiUnstackDetachProcess((__int64)v31, 0);
          }
        }
        *(_QWORD *)&UserData.Size = 4LL;
        UserData.Ptr = (ULONGLONG)&v34;
        v16 = EtwpTiFillProcessIdentity(v33, a2, &v26);
        v17 = EtwpTiFillThreadIdentity(&UserData.Ptr + 2 * (unsigned int)(v16 + 1), (__int64)KeGetCurrentThread());
        v19 = EtwpTiFillProcessIdentity(&UserData.Ptr + 2 * (unsigned int)(v17 + v18 + 1), (__int64)a3, &v27);
        v21 = 2LL * (unsigned int)(v19 + v20 + 1);
        *(&UserData.Ptr + v21) = (ULONGLONG)&BaseAddress;
        *((_QWORD *)&UserData.Size + v21) = 8LL;
        v22 = 2LL * (unsigned int)(v19 + v20 + 2);
        *(&UserData.Ptr + v22) = (ULONGLONG)&a6;
        v23 = (unsigned int)(v19 + v20 + 3);
        *((_QWORD *)&UserData.Size + v22) = 8LL;
        if ( v10 && v12 )
        {
          v24 = EtwpTiFillVad((__int64)(&UserData + v23), (__int64)&VirtualMemory);
        }
        else
        {
          v24 = EtwpTiFillZeroVad(&UserData.Ptr + 2 * v23);
        }
        EtwWrite(EtwThreatIntProvRegHandle, (PCEVENT_DESCRIPTOR)v11, 0LL, v24 + v25 + 3, &UserData);
        if ( v12 )
        {
          if ( P )
          {
            ExFreePoolWithTag(P, 0);
          }
        }
      }
    }
  }
}
