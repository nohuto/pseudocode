/*
 * XREFs of IopInitializeBuiltinDriver
 * Callers:
 *     PnpInitializeBootStartDriver
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DbgPrintEx
 *     ExAllocatePool2
 *     HeadlessKernelAddLogEntry
 *     InbvIndicateProgress
 *     IopOpenRegistryKeyEx
 *     IopReadyDeviceObjects
 *     KseDriverLoadImage
 *     KseShimDriverIoCallbacks
 *     memmove
 *     memset_0
 *     MmReapplyBootPatchImports
 *     NtClose
 *     ObCreateObject
 *     ObfDereferenceObjectWithTag
 *     ObInsertObject
 *     ObMakeTemporaryObject
 *     ObReferenceObjectByHandle
 *     PnpDriverLoadingFailed
 *     PnpPrepareDriverLoading
 *     RtlEqualString
 *     RtlImageNtHeaderEx
 *     VfDifCaptureDriverEntry
 *     VfDifCaptureIoCallbacks
 */

__int64 __fastcall IopInitializeBuiltinDriver(
        unsigned __int16 *a1,
        UNICODE_STRING *a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 a5,
        _QWORD *a6)
{
  char v9; // r15
  bool v10; // r13
  int inserted; // edi
  char *v12; // rbx
  __int64 v13; // rcx
  PVOID *i; // rdi
  void *v15; // r14
  PVOID v16; // rcx
  _WORD *Pool2; // rax
  _WORD *v18; // rdi
  __int64 v19; // r14
  unsigned __int64 Length; // rax
  wchar_t *Buffer; // rcx
  unsigned __int16 v22; // r15
  wchar_t *v23; // rdi
  __int64 v24; // rax
  wchar_t *j; // rdi
  PVOID v26; // rax
  UNICODE_STRING *v27; // r13
  PVOID v28; // r8
  unsigned __int16 *p_Length; // r14
  UNICODE_STRING *v30; // r8
  int v31; // eax
  int v32; // eax
  __int64 v33; // rdx
  PVOID *NewObject; // [rsp+20h] [rbp-79h]
  PVOID Object; // [rsp+50h] [rbp-49h] BYREF
  int v37; // [rsp+58h] [rbp-41h] BYREF
  int v38; // [rsp+5Ch] [rbp-3Dh] BYREF
  HANDLE v39; // [rsp+60h] [rbp-39h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp-31h] BYREF
  void *v41; // [rsp+70h] [rbp-29h]
  PVOID v42; // [rsp+78h] [rbp-21h] BYREF
  _DWORD v43[2]; // [rsp+80h] [rbp-19h] BYREF
  __int64 v44; // [rsp+88h] [rbp-11h]
  __m256i v45; // [rsp+90h] [rbp-9h]
  bool v46; // [rsp+F0h] [rbp+57h] BYREF
  UNICODE_STRING *v47; // [rsp+F8h] [rbp+5Fh]

  v47 = a2;
  Handle = 0LL;
  Object = 0LL;
  *(_OWORD *)v45.m256i_i8 = 0LL;
  v39 = 0LL;
  *a6 = 0LL;
  v37 = 0;
  v43[1] = 0;
  v9 = 0;
  v38 = 0;
  *(_OWORD *)((char *)&v45.m256i_u64[1] + 4) = 0LL;
  v10 = 0;
  v46 = 0;
  HeadlessKernelAddLogEntry(1u, a1);
  v43[0] = 48;
  v44 = 0LL;
  *(_OWORD *)&v45.m256i_u64[2] = 0LL;
  v45.m256i_i32[2] = 80;
  v45.m256i_i64[0] = (__int64)a1;
  inserted = ObCreateObject(KeGetCurrentThread()->PreviousMode, IoDriverObjectType, v43, 0, 0, 424, 0, 0, &Object);
  if ( inserted < 0 )
  {
    goto LABEL_2;
  }
  v12 = (char *)Object;
  memset_0(Object, 0, 0x1A8uLL);
  *((_QWORD *)v12 + 6) = v12 + 336;
  *((_QWORD *)v12 + 42) = v12;
  memset64(v12 + 112, (unsigned __int64)&IopInvalidDeviceRequest, 0x1CuLL);
  *(_DWORD *)v12 = 22020100;
  *((_QWORD *)v12 + 11) = a3;
  inserted = ObInsertObject(v12, 0LL, 1u, 0, 0LL, &Handle);
  if ( inserted < 0 )
  {
LABEL_2:
    HeadlessKernelAddLogEntry(3u, 0LL);
    return (unsigned int)inserted;
  }
  ObReferenceObjectByHandle(Handle, 0, IoDriverObjectType, 0, &v42, 0LL);
  for ( i = (PVOID *)PsLoadedModuleList; i != &PsLoadedModuleList && a4; i = (PVOID *)*i )
  {
    if ( RtlEqualString((const STRING *)(a4 + 88), (const STRING *)(i + 11), 1u) )
    {
      *((_QWORD *)v12 + 5) = i;
      InbvIndicateProgress(v13);
      goto LABEL_11;
    }
  }
  InbvIndicateProgress(v13);
  if ( !a4 )
  {
    v41 = 0LL;
    goto LABEL_14;
  }
LABEL_11:
  v15 = *(void **)(a4 + 48);
  v41 = v15;
  Object = 0LL;
  RtlImageNtHeaderEx(1u, v15, 0LL, (PIMAGE_NT_HEADERS *)&Object);
  v16 = Object;
  *((_QWORD *)v12 + 3) = v15;
  *((_DWORD *)v12 + 8) = *((_DWORD *)v16 + 20);
  if ( _bittest16((const signed __int16 *)v16 + 47, 0xDu) )
  {
    goto LABEL_15;
  }
LABEL_14:
  *((_DWORD *)v12 + 4) |= 2u;
LABEL_15:
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, a1[1] + 2LL, '4NoI');
  v18 = Pool2;
  if ( Pool2 )
  {
    *((_QWORD *)v12 + 8) = Pool2;
    *((_WORD *)v12 + 29) = a1[1];
    *((_WORD *)v12 + 28) = *a1;
    memmove(*((void **)v12 + 8), *((const void **)a1 + 1), a1[1]);
    v18[(unsigned __int64)*a1 >> 1] = 0;
  }
  v19 = *((_QWORD *)v12 + 6);
  if ( !v47 || (Length = v47->Length, !(_WORD)Length) )
  {
    *(_QWORD *)(v19 + 32) = 0LL;
    *(_DWORD *)(v19 + 24) = 0;
    p_Length = &v47->Length;
    goto LABEL_33;
  }
  Buffer = v47->Buffer;
  v22 = 0;
  v23 = &Buffer[Length >> 1];
  v24 = 4LL;
  if ( *(v23 - 1) != 92 )
  {
    v24 = 2LL;
  }
  for ( j = &v23[v24 / 0xFFFFFFFFFFFFFFFEuLL]; j != Buffer; --j )
  {
    if ( *j == 92 )
    {
      if ( ++j != Buffer )
      {
        goto LABEL_27;
      }
      break;
    }
    v22 += 2;
  }
  v22 += 2;
LABEL_27:
  Object = (PVOID)v22;
  v26 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v22 + 2LL, '4NoI');
  v42 = v26;
  v27 = (UNICODE_STRING *)(v19 + 24);
  if ( v26 )
  {
    v28 = Object;
    *(_QWORD *)(v19 + 32) = v26;
    *(_WORD *)(v19 + 26) = v22 + 2;
    v27->Length = v22;
    memmove(v26, j, (size_t)v28);
    p_Length = &v47->Length;
    v30 = v47;
    *((_WORD *)v42 + ((unsigned __int64)v27->Length >> 1)) = 0;
    inserted = IopOpenRegistryKeyEx(&v39, 0LL, v30, 0xF003Fu);
    if ( inserted >= 0 )
    {
      inserted = PnpPrepareDriverLoading(v27, v39, v41, a5, &v37, &v46);
      NtClose(v39);
      if ( inserted >= 0 )
      {
        v9 = v37;
        v10 = v46;
LABEL_33:
        if ( (v9 & 1) != 0 )
        {
          *((_DWORD *)v12 + 4) |= 0x100u;
        }
        if ( v10 )
        {
          *((_DWORD *)v12 + 4) |= 0x1000u;
        }
        *((_QWORD *)v12 + 9) = &CmRegistryMachineHardwareDescriptionSystemName;
        VfDifCaptureDriverEntry((__int64)v12);
        v31 = KseDriverLoadImage(a4, &v38);
        inserted = v31;
        if ( v31 >= 0 )
        {
          if ( !a4 || !v38 || (inserted = MmReapplyBootPatchImports(*(_QWORD *)(a4 + 48)), inserted >= 0) )
          {
            v32 = guard_dispatch_icall_no_overrides((__int64)v12, p_Length);
            inserted = v32;
            if ( v32 < 0 )
            {
              if ( v32 == -1073741218 )
              {
                LODWORD(NewObject) = -1073741218;
                DbgPrintEx(
                  0x65u,
                  3u,
                  "IOINIT: Built-in driver %wZ failed to initialize with status - 0x%lX\n",
                  a1,
                  NewObject);
              }
              else
              {
                LODWORD(NewObject) = v32;
                DbgPrintEx(
                  0x65u,
                  0,
                  "IOINIT: Built-in driver %wZ failed to initialize with status - 0x%lX\n",
                  a1,
                  NewObject);
              }
            }
            else
            {
              if ( PnpBootDriverTracking )
              {
                _InterlockedIncrement((volatile signed __int32 *)PnpBootDriverTracking + 98);
              }
              VfDifCaptureIoCallbacks((__int64)v12);
              KseShimDriverIoCallbacks((__int64 *)v12, v33, (const void **)((a4 + 72) & -(__int64)(a4 != 0)));
            }
          }
        }
        else
        {
          LODWORD(NewObject) = v31;
          DbgPrintEx(0x65u, 3u, "IOINIT: Built-in driver %wZ blocked with status - 0x%lX\n", a1, NewObject);
        }
      }
    }
  }
  else
  {
    inserted = -1073741670;
    *(_QWORD *)(v19 + 32) = 0LL;
    v27->Length = 0;
  }
  NtClose(Handle);
  if ( inserted < 0 )
  {
    if ( inserted != -1073741218 )
    {
      PnpDriverLoadingFailed(0LL, (UNICODE_STRING *)(*((_QWORD *)v12 + 6) + 24LL));
    }
    HeadlessKernelAddLogEntry(3u, 0LL);
    ObMakeTemporaryObject(v12);
    ObfDereferenceObjectWithTag(v12, 'tlfD');
  }
  else
  {
    IopReadyDeviceObjects((__int64)v12);
    HeadlessKernelAddLogEntry(2u, 0LL);
    if ( PnpBootDriverTracking )
    {
      _InterlockedIncrement((volatile signed __int32 *)PnpBootDriverTracking + 99);
    }
    *a6 = v12;
  }
  return (unsigned int)inserted;
}
