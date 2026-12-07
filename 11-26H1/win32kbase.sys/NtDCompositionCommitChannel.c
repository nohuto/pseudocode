/*
 * XREFs of NtDCompositionCommitChannel
 * Callers:
 *     <none>
 * Callees:
 *     ?Commit@CApplicationChannel@DirectComposition@@QEAAJPEA_N_N1PEBUSynchronizationObject@2@PEAVCMilProtocolBlock@@PEAII@Z
 *     ?ReferenceHandleAndLock@CApplicationChannel@DirectComposition@@SAJIPEAPEAV12@@Z
 *     ?Win32AllocPoolWithQuotaImpl@@YAPEAX_K0K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline
 *     GreDeleteFastMutex
 *     RtlCopyFromUser
 *     RtlWriteUCharToUser
 *     RtlWriteULongToUser
 */

__int64 __fastcall NtDCompositionCommitChannel(
        __int64 a1,
        _DWORD *a2,
        _BYTE *a3,
        unsigned int a4,
        void *a5,
        volatile void *Source,
        void *a7,
        unsigned int a8)
{
  int v8; // esi
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 CurrentProcess; // rax
  __int64 v13; // rcx
  __int64 v14; // r15
  _QWORD *v15; // rax
  _QWORD *v16; // rdi
  unsigned int v17; // eax
  PVOID v18; // rax
  const struct DirectComposition::SynchronizationObject *v19; // r15
  const struct DirectComposition::SynchronizationObject *v20; // rsi
  NTSTATUS v21; // ebx
  const struct DirectComposition::SynchronizationObject *v22; // rdi
  int v23; // eax
  PVOID *v24; // rbx
  NTSTATUS v25; // edi
  PVOID *v26; // r15
  int v27; // eax
  bool v28; // sf
  __int64 v29; // r8
  struct DirectComposition::CApplicationChannel *v30; // rbx
  unsigned __int64 *v31; // rdi
  int v32; // ebx
  void *v33; // rbx
  bool v35; // [rsp+40h] [rbp-108h] BYREF
  unsigned int v36; // [rsp+48h] [rbp-100h]
  PVOID v37; // [rsp+50h] [rbp-F8h] BYREF
  int v38; // [rsp+58h] [rbp-F0h]
  PVOID Buffer; // [rsp+60h] [rbp-E8h] BYREF
  PVOID Object; // [rsp+68h] [rbp-E0h] BYREF
  _QWORD *v41; // [rsp+70h] [rbp-D8h]
  __int64 v42; // [rsp+78h] [rbp-D0h]
  int v43; // [rsp+80h] [rbp-C8h]
  volatile void *v44; // [rsp+88h] [rbp-C0h]
  struct DirectComposition::CApplicationChannel *v45; // [rsp+90h] [rbp-B8h] BYREF
  PVOID v46; // [rsp+98h] [rbp-B0h]
  HANDLE Handle; // [rsp+A0h] [rbp-A8h]
  __int128 v48; // [rsp+B0h] [rbp-98h]
  size_t Length; // [rsp+C0h] [rbp-88h]
  _DWORD *v50; // [rsp+D0h] [rbp-78h]
  _BYTE *v51; // [rsp+D8h] [rbp-70h]
  __int128 Destination; // [rsp+E0h] [rbp-68h] BYREF
  __int128 v53; // [rsp+F0h] [rbp-58h] BYREF
  size_t v54; // [rsp+100h] [rbp-48h]

  v36 = a1;
  v50 = a2;
  v51 = a3;
  Handle = a5;
  v44 = Source;
  v37 = a7;
  v8 = 0;
  v45 = 0LL;
  v38 = 0;
  v35 = 0;
  Buffer = 0LL;
  v46 = 0LL;
  if ( !a3 )
  {
    v8 = -1073741811;
    goto LABEL_69;
  }
  if ( Source || a7 || a8 )
  {
    v9 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 71824);
    CurrentProcess = PsGetCurrentProcess(v11, v10);
    if ( CurrentProcess != v9 )
    {
      v8 = -1073741811;
    }
    v43 = v8;
    v41 = 0LL;
    Object = &Buffer;
    v14 = 0LL;
    v42 = 0LL;
    if ( CurrentProcess == v9 && Source )
    {
      Destination = 0LL;
      RtlCopyFromUser(&Destination, Source, 0x10uLL);
      v48 = Destination;
      v14 = Destination;
      v42 = Destination;
    }
    while ( 1 )
    {
      while ( 1 )
      {
        if ( v8 < 0 )
        {
          goto LABEL_69;
        }
        if ( (volatile void *)v14 == Source )
        {
          if ( v37 && a8 )
          {
            if ( 4 * (unsigned __int64)a8 < a8 )
            {
              v8 = -1073741811;
              goto LABEL_69;
            }
            v18 = Win32AllocPoolWithQuotaImpl(v13, 4LL * a8, 1717715780LL);
            v46 = v18;
            if ( !v18 )
            {
              v8 = -1073741801;
              goto LABEL_69;
            }
            RtlCopyFromUser(v18, v37, 4LL * a8);
          }
          goto LABEL_28;
        }
        v48 = 0LL;
        Length = 0LL;
        v53 = 0LL;
        v54 = 0LL;
        RtlCopyFromUser(&v53, (volatile void *)v14, 0x18uLL);
        v48 = v53;
        Length = v54;
        v13 = HIDWORD(v54);
        if ( (v54 & 0x300000000LL) != 0 || HIDWORD(v54) < 8 )
        {
          v8 = -1073741811;
        }
        if ( v8 >= 0 )
        {
          break;
        }
LABEL_20:
        v14 = v48;
        v42 = v48;
      }
      v15 = Win32AllocPoolWithQuotaImpl(v13, HIDWORD(Length) + 24, 1717715780LL);
      v16 = v15;
      v41 = v15;
      if ( v15 )
      {
        *(_QWORD *)Object = v15;
        Object = v15;
        *v15 = 0LL;
        v15[1] = 0LL;
        *((_DWORD *)v15 + 4) = 0;
        v17 = HIDWORD(Length);
        *((_DWORD *)v16 + 5) = HIDWORD(Length);
        RtlCopyFromUser(v16 + 3, (volatile void *)(v14 + 24), v17);
        goto LABEL_20;
      }
      v8 = -1073741801;
      v14 = v48;
      v42 = v48;
    }
  }
LABEL_28:
  v8 = DirectComposition::CApplicationChannel::ReferenceHandleAndLock(v36, &v45);
  if ( v8 >= 0 )
  {
    v19 = 0LL;
    if ( !Handle )
    {
LABEL_61:
      v29 = a4;
      LOBYTE(v29) = a4 & 1;
      v30 = v45;
      v8 = DirectComposition::CApplicationChannel::Commit(
             v45,
             &v35,
             v29,
             (a4 & 2) != 0,
             v19,
             (LARGE_INTEGER *)Buffer,
             (unsigned int *)v46,
             a8);
      if ( v8 >= 0 )
      {
        v31 = (unsigned __int64 *)((char *)v30 + 408);
        ExAcquirePushLockSharedEx((PULONG_PTR)v30 + 51, 0);
        *((_BYTE *)v30 + 416) = 0;
        v32 = *((_DWORD *)v30 + 107);
        ExReleasePushLockSharedEx(v31, 0);
        v38 = v32;
      }
      if ( v19 )
      {
        ObfDereferenceObject(v19);
      }
      (**(void (__fastcall ***)(struct DirectComposition::CApplicationChannel *))v45)(v45);
      if ( v8 >= 0 )
      {
        if ( v50 )
        {
          RtlWriteULongToUser(v50, v38);
        }
        RtlWriteUCharToUser(v51, v35);
      }
      goto LABEL_69;
    }
    v20 = 0LL;
    Object = 0LL;
    v21 = ObReferenceObjectByHandle(Handle, 1u, ExCompositionObjectType, 1, &Object, 0LL);
    if ( v21 >= 0 )
    {
      v22 = (const struct DirectComposition::SynchronizationObject *)Object;
      if ( (***((unsigned __int8 (__fastcall ****)(_QWORD))Object + 1))(*((_QWORD *)Object + 1)) )
      {
        v23 = (*(__int64 (__fastcall **)(_QWORD *))(**((_QWORD **)v22 + 1) + 16LL))(*((_QWORD **)v22 + 1));
        if ( v23 != 3 )
        {
          v21 = STATUS_OBJECT_TYPE_MISMATCH;
        }
        v20 = v22;
        if ( v23 != 3 )
        {
          v20 = 0LL;
        }
        if ( v21 >= 0 )
        {
          goto LABEL_40;
        }
      }
      else
      {
        v21 = STATUS_INVALID_HANDLE;
      }
      ObfDereferenceObject(v22);
    }
LABEL_40:
    if ( v21 < 0 )
    {
      v20 = 0LL;
    }
    v19 = v20;
    if ( !(unsigned int)Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline() || v21 >= 0 )
    {
      goto LABEL_61;
    }
    v24 = 0LL;
    v37 = 0LL;
    v25 = ObReferenceObjectByHandle(Handle, 1u, ExCompositionObjectType, 1, &v37, 0LL);
    if ( v25 >= 0 )
    {
      v26 = (PVOID *)v37;
      if ( (***((unsigned __int8 (__fastcall ****)(_QWORD))v37 + 1))(*((_QWORD *)v37 + 1)) )
      {
        v27 = (*(__int64 (__fastcall **)(PVOID))(*(_QWORD *)v26[1] + 16LL))(v26[1]);
        if ( v27 != 7 )
        {
          v25 = STATUS_OBJECT_TYPE_MISMATCH;
        }
        v24 = v26;
        if ( v27 != 7 )
        {
          v24 = 0LL;
        }
        v28 = v25 < 0;
        if ( v25 >= 0 )
        {
          goto LABEL_55;
        }
      }
      else
      {
        v25 = STATUS_INVALID_HANDLE;
      }
      ObfDereferenceObject(v26);
    }
    v28 = v25 < 0;
LABEL_55:
    if ( v28 )
    {
      v24 = 0LL;
    }
    v19 = v20;
    if ( v25 >= 0 )
    {
      v19 = (const struct DirectComposition::SynchronizationObject *)v24[6];
      if ( v19 )
      {
        ObReferenceObjectByPointer(v24[6], 3u, ExCompositionObjectType, 0);
      }
      ObfDereferenceObject(v24);
    }
    goto LABEL_61;
  }
LABEL_69:
  if ( Buffer )
  {
    do
    {
      v33 = *(void **)Buffer;
      GreDeleteFastMutex((char *)Buffer);
      Buffer = v33;
    }
    while ( v33 );
  }
  if ( v46 )
  {
    GreDeleteFastMutex((char *)v46);
  }
  return (unsigned int)v8;
}
