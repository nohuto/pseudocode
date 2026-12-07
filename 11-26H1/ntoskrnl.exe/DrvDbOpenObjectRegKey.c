/*
 * XREFs of DrvDbOpenObjectRegKey
 * Callers:
 *     DrvDbCreateDatabaseNode
 *     DrvDbDispatchDriverPackage
 *     DrvDbGetDeviceIdMappedProperty
 *     DrvDbGetDriverDatabaseMappedProperty
 *     DrvDbGetDriverDatabaseMappedPropertyKeys
 *     DrvDbGetDriverInfFileMappedProperty
 *     DrvDbGetDriverPackageMappedProperty
 *     DrvDbGetObjectDatabaseNodeName
 *     DrvDbOpenDeviceIdRegKey
 *     DrvDbOpenDriverFileRegKey
 *     DrvDbOpenDriverInfFileRegKey
 *     DrvDbOpenDriverPackageRegKey
 *     DrvDbSetDeviceIdMappedProperty
 *     DrvDbSetDriverDatabaseMappedProperty
 * Callees:
 *     _PnpCtxRegCreateKey
 *     _PnpCtxRegCreateTree
 *     _PnpCtxRegOpenKey
 *     _RegRtlCreateTreeTransacted
 *     _RegRtlOpenKeyTransacted
 *     DrvDbAcquireDatabaseNodeBaseKey
 *     DrvDbGetRegistrarSecurityDescriptor
 *     DrvDbLoadDatabaseNode
 *     DrvDbUnloadDatabaseNode
 *     ExAcquireResourceExclusiveLite
 *     ExFreePool
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegionThread
 *     RtlDuplicateUnicodeString
 *     RtlEqualUnicodeString
 *     RtlInitUnicodeStringEx
 *     wcschr
 *     ZwClose
 */

__int64 __fastcall DrvDbOpenObjectRegKey(
        __int64 *a1,
        __int64 a2,
        int a3,
        __int64 a4,
        ACCESS_MASK a5,
        char a6,
        HANDLE *KeyHandle,
        ULONG *a8,
        __int64 *a9)
{
  int v10; // r14d
  bool v12; // zf
  const wchar_t *v14; // r13
  __int64 v15; // rsi
  int inited; // ebx
  __int64 v17; // rdi
  __int64 *v18; // r13
  __int64 v19; // r15
  struct _KTHREAD *CurrentThread; // rax
  int v21; // eax
  void *RegistrarSecurityDescriptor; // r14
  __int64 v23; // r15
  HANDLE *v24; // r15
  __int64 v25; // rcx
  __int64 v26; // rax
  const wchar_t *v27; // r14
  int v28; // eax
  HANDLE v29; // rsi
  struct _KTHREAD *v30; // rax
  HANDLE v31; // rdi
  struct _KTHREAD *v32; // rax
  __int64 v34; // rax
  UNICODE_STRING *v35; // rcx
  wchar_t *v36; // rsi
  wchar_t *v37; // rax
  int v38; // eax
  __int64 v39; // rcx
  __int64 v40; // rax
  __int64 v41; // rcx
  int Key; // eax
  int v43; // eax
  __int64 v44; // rcx
  __int64 v45; // rax
  wchar_t *Buffer; // r15
  __int64 v47; // r14
  const WCHAR *v48; // [rsp+58h] [rbp-31h]
  UNICODE_STRING StringIn; // [rsp+60h] [rbp-29h] BYREF
  UNICODE_STRING StringOut; // [rsp+70h] [rbp-19h] BYREF
  HANDLE Handle; // [rsp+E0h] [rbp+57h] BYREF

  v10 = a3;
  v12 = *(_WORD *)a4 == 64;
  Handle = 0LL;
  *(_DWORD *)(&StringIn.MaximumLength + 1) = 0;
  StringOut = 0LL;
  if ( !v12
    || (v36 = (wchar_t *)(a4 + 2), (v37 = wcschr((const wchar_t *)(a4 + 2), 0x3Au)) == 0LL)
    || (v14 = v37 + 1,
        StringIn.Buffer = v36,
        v48 = v37 + 1,
        StringIn.Length = 2 * (v37 - v36),
        StringIn.MaximumLength = StringIn.Length,
        v37 == (wchar_t *)-2LL) )
  {
    v14 = (const wchar_t *)a4;
    v48 = (const WCHAR *)a4;
LABEL_3:
    v15 = a1[6];
    inited = 0;
    goto LABEL_4;
  }
  if ( v14 == (const wchar_t *)a4 )
  {
    goto LABEL_3;
  }
  v15 = 0LL;
  inited = RtlDuplicateUnicodeString(1u, &StringIn, &StringOut);
  if ( inited < 0 )
  {
    goto LABEL_29;
  }
  Buffer = StringOut.Buffer;
  StringIn = 0LL;
  inited = RtlInitUnicodeStringEx(&StringIn, StringOut.Buffer);
  if ( inited >= 0 )
  {
    v47 = a1[2];
    inited = -1073741772;
    while ( (__int64 *)v47 != a1 + 2 )
    {
      if ( RtlEqualUnicodeString((PCUNICODE_STRING)(v47 + 16), &StringIn, 1u) )
      {
        inited = 0;
        v15 = v47;
        break;
      }
      v47 = *(_QWORD *)v47;
    }
    v14 = v48;
    v10 = a3;
  }
  if ( Buffer )
  {
    ExFreePool(Buffer);
  }
  if ( inited == -1073741772 )
  {
    inited = -1073741766;
    goto LABEL_29;
  }
  if ( inited < 0 )
  {
    goto LABEL_29;
  }
LABEL_4:
  if ( v15 || (v15 = a2) != 0 )
  {
    v38 = DrvDbAcquireDatabaseNodeBaseKey(a1, v15, v10, &Handle);
    inited = v38;
    if ( v38 < 0 )
    {
      if ( v38 == -1073740697 )
      {
        inited = -1073741772;
      }
      goto LABEL_29;
    }
    v39 = *a1;
    if ( a6 )
    {
      inited = PnpCtxRegCreateTree(v39, Handle, v14, 0, a5, 0LL, KeyHandle, a8);
    }
    else
    {
      if ( v39 && (v40 = *(_QWORD *)(v39 + 224)) != 0 )
      {
        v41 = *(_QWORD *)(v40 + 8);
      }
      else
      {
        v41 = 0LL;
      }
      inited = RegRtlOpenKeyTransacted((__int64)Handle, v14, 0, a5, KeyHandle, v41);
      if ( inited >= 0 )
      {
        if ( a8 )
        {
          *a8 = 2;
        }
        goto LABEL_27;
      }
    }
LABEL_26:
    if ( inited < 0 )
    {
      goto LABEL_29;
    }
    goto LABEL_27;
  }
  v17 = a1[2];
  v18 = a1 + 2;
  if ( (__int64 *)v17 == a1 + 2 )
  {
    goto LABEL_26;
  }
  do
  {
    Handle = 0LL;
    v19 = v17;
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v17 + 152), 1u);
    v21 = *(_DWORD *)(v17 + 64);
    if ( (v21 & 4) != 0 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v17 + 152));
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
LABEL_56:
      v27 = v48;
      inited = -1073741772;
      goto LABEL_23;
    }
    RegistrarSecurityDescriptor = 0LL;
    v15 = v17;
    if ( (v21 & 2) != 0 )
    {
      inited = 0;
      v23 = a3 + 13LL;
      v12 = *(_QWORD *)(v17 + 8 * v23) == 0LL;
      v24 = (HANDLE *)(v17 + 8 * v23);
      if ( !v12 )
      {
        goto LABEL_10;
      }
      inited = DrvDbLoadDatabaseNode((__int64)a1, v17);
      if ( inited >= 0 )
      {
        if ( a3 )
        {
          if ( a3 == 1 )
          {
            RegistrarSecurityDescriptor = DrvDbGetRegistrarSecurityDescriptor();
            if ( !RegistrarSecurityDescriptor )
            {
              goto LABEL_103;
            }
          }
          Key = PnpCtxRegCreateKey(
                  *a1,
                  *(_QWORD *)(v17 + 96),
                  (const WCHAR *)qword_1400018B0[a3],
                  0,
                  0x2000000u,
                  RegistrarSecurityDescriptor,
                  v24,
                  0LL);
        }
        else
        {
          Key = PnpCtxRegOpenKey(*a1, *(_QWORD *)(v17 + 96), 0LL, 0, 0x2000000u, v24);
        }
        inited = Key;
        if ( Key >= 0 )
        {
LABEL_10:
          Handle = *v24;
        }
      }
    }
    else
    {
      inited = DrvDbLoadDatabaseNode((__int64)a1, v17);
      if ( inited >= 0 )
      {
        if ( !a3 )
        {
          if ( *a1 && (v44 = *(_QWORD *)(*a1 + 224)) != 0 )
          {
            v45 = *(_QWORD *)(v44 + 8);
          }
          else
          {
            v45 = 0LL;
          }
          inited = RegRtlOpenKeyTransacted(*(_QWORD *)(v17 + 96), 0LL, 0, 0x2000000u, &Handle, v45);
          ExReleaseResourceLite(*(PERESOURCE *)(v17 + 152));
          KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
          goto LABEL_14;
        }
        if ( a3 == 1 )
        {
          RegistrarSecurityDescriptor = DrvDbGetRegistrarSecurityDescriptor();
          if ( !RegistrarSecurityDescriptor )
          {
LABEL_103:
            ExReleaseResourceLite(*(PERESOURCE *)(v17 + 152));
            KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
            inited = -1073741595;
            goto LABEL_29;
          }
        }
        if ( *a1 && (v34 = *(_QWORD *)(*a1 + 224)) != 0 )
        {
          v35 = *(UNICODE_STRING **)(v34 + 8);
        }
        else
        {
          v35 = 0LL;
        }
        inited = RegRtlCreateTreeTransacted(
                   *(HANDLE *)(v17 + 96),
                   (NTSTRSAFE_PCWSTR)qword_1400018B0[a3],
                   0,
                   0x2000000u,
                   RegistrarSecurityDescriptor,
                   0,
                   &Handle,
                   0LL,
                   v35);
      }
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v17 + 152));
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    if ( RegistrarSecurityDescriptor )
    {
      ExFreePoolWithTag(RegistrarSecurityDescriptor, 0);
    }
    v18 = a1 + 2;
    v19 = v17;
LABEL_14:
    if ( inited == -1073741275 || inited == -1073741772 )
    {
      inited = -1073740947;
      goto LABEL_29;
    }
    if ( inited == -1073740697 )
    {
      goto LABEL_56;
    }
    if ( inited < 0 )
    {
      goto LABEL_29;
    }
    if ( *a1 && (v25 = *(_QWORD *)(*a1 + 224)) != 0 )
    {
      v26 = *(_QWORD *)(v25 + 8);
    }
    else
    {
      v26 = 0LL;
    }
    v27 = v48;
    v28 = RegRtlOpenKeyTransacted((__int64)Handle, v48, 0, a5, KeyHandle, v26);
    v29 = Handle;
    inited = v28;
    v30 = KeGetCurrentThread();
    --v30->KernelApcDisable;
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v17 + 152), 1u);
    if ( (*(_DWORD *)(v17 + 64) & 2) == 0 && ZwClose(v29) >= 0 )
    {
      DrvDbUnloadDatabaseNode((__int64)a1, v17);
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v17 + 152));
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    Handle = 0LL;
    if ( inited != -1073741772 )
    {
      v15 = v19;
      goto LABEL_26;
    }
LABEL_23:
    v17 = *(_QWORD *)v17;
  }
  while ( (__int64 *)v17 != v18 );
  if ( !a6 )
  {
    v15 = v19;
    goto LABEL_29;
  }
  v15 = a1[5];
  v43 = DrvDbAcquireDatabaseNodeBaseKey(a1, v15, a3, &Handle);
  inited = v43;
  if ( v43 < 0 )
  {
    if ( v43 == -1073740697 )
    {
      inited = -1073741662;
    }
    goto LABEL_29;
  }
  inited = PnpCtxRegCreateTree(*a1, Handle, v27, 0, a5, 0LL, KeyHandle, 0LL);
  if ( inited < 0 )
  {
    goto LABEL_29;
  }
LABEL_27:
  if ( a9 )
  {
    *a9 = v15;
  }
LABEL_29:
  v31 = Handle;
  if ( Handle )
  {
    v32 = KeGetCurrentThread();
    --v32->KernelApcDisable;
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v15 + 152), 1u);
    if ( (*(_DWORD *)(v15 + 64) & 2) == 0 && ZwClose(v31) >= 0 )
    {
      DrvDbUnloadDatabaseNode((__int64)a1, v15);
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v15 + 152));
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  }
  return (unsigned int)inited;
}
