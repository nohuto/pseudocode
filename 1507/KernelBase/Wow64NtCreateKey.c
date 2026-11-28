/*
 * XREFs of Wow64NtCreateKey @ 0x18004E5C4
 * Callers:
 *     OpenClassesRootInternal @ 0x18004DD70 (OpenClassesRootInternal.c)
 *     BaseRegCreateMultipartKey @ 0x18004DFA8 (BaseRegCreateMultipartKey.c)
 *     CreateMultipartUserClassKey @ 0x1800C3BD4 (CreateMultipartUserClassKey.c)
 *     BaseRegCreateKeyInternal @ 0x1800C3FCC (BaseRegCreateKeyInternal.c)
 * Callees:
 *     ConstructKernelKeyPath @ 0x18004EC30 (ConstructKernelKeyPath.c)
 */

__int64 __fastcall Wow64NtCreateKey(
        HANDLE *a1,
        ACCESS_MASK a2,
        _OWORD *a3,
        int a4,
        PUNICODE_STRING Class,
        ULONG OpenOptions,
        HANDLE TransactionHandle,
        PULONG Disposition)
{
  __int128 v9; // xmm1
  HANDLE *v10; // rsi
  __int64 result; // rax
  HANDLE v12; // rdi
  ULONG CreateOptions; // r15d
  NTSTATUS v14; // eax
  HANDLE RootDirectory; // rcx
  int v16; // ebx
  NTSTATUS v17; // edi
  __int16 v18; // r14
  PUNICODE_STRING ObjectName; // rax
  USHORT v20; // si
  USHORT Length; // r12
  NTSTATUS v22; // eax
  ULONG *v23; // r12
  WCHAR *v24; // rsi
  __int16 v25; // r14
  NTSTATUS v26; // eax
  USHORT v27; // r12
  NTSTATUS v28; // eax
  int KeySetInformation; // [rsp+48h] [rbp-59h] BYREF
  HANDLE KeyHandle; // [rsp+50h] [rbp-51h] BYREF
  PVOID P; // [rsp+58h] [rbp-49h] BYREF
  char v32; // [rsp+60h] [rbp-41h] BYREF
  USHORT v33; // [rsp+62h] [rbp-3Fh]
  __int16 v34; // [rsp+64h] [rbp-3Dh]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-31h] BYREF
  USHORT v37; // [rsp+F8h] [rbp+57h]
  int v38; // [rsp+100h] [rbp+5Fh] BYREF

  v38 = a4;
  v9 = a3[1];
  *(_OWORD *)&ObjectAttributes.Length = *a3;
  v10 = a1;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = a3[2];
  *(_OWORD *)&ObjectAttributes.ObjectName = v9;
  result = ConstructKernelKeyPath(
             a2,
             (unsigned int)&ObjectAttributes,
             (unsigned int)&KeySetInformation,
             (unsigned int)&v32,
             (__int64)&v38,
             (__int64)&P);
  if ( (int)result < 0 )
    return result;
  v12 = TransactionHandle;
  CreateOptions = OpenOptions;
  if ( TransactionHandle )
    v14 = NtCreateKeyTransacted(
            &KeyHandle,
            a2,
            &ObjectAttributes,
            0,
            Class,
            OpenOptions,
            TransactionHandle,
            Disposition);
  else
    v14 = NtCreateKey(&KeyHandle, a2, &ObjectAttributes, 0, Class, OpenOptions, Disposition);
  RootDirectory = 0LL;
  v16 = v14;
  if ( v14 == -1073741772 )
  {
    if ( v32 )
    {
      v18 = v34;
      if ( v34 )
      {
        ObjectName = ObjectAttributes.ObjectName;
        v16 = 0;
        v20 = v33;
        Length = ObjectAttributes.ObjectName->Length;
        v37 = ObjectAttributes.ObjectName->Length;
        if ( v33 )
        {
          ObjectAttributes.ObjectName->Length = v33;
          if ( v12 )
            v22 = NtOpenKeyTransactedEx(&KeyHandle, a2, &ObjectAttributes, CreateOptions, v12);
          else
            v22 = NtOpenKeyEx(&KeyHandle, a2, &ObjectAttributes, CreateOptions);
          RootDirectory = 0LL;
          v16 = v22;
          if ( v22 < 0 )
          {
LABEL_45:
            v10 = a1;
            goto LABEL_5;
          }
          v37 = Length - v20;
          ObjectAttributes.ObjectName->Buffer += (unsigned __int64)v20 >> 1;
          RootDirectory = 0LL;
          ObjectAttributes.RootDirectory = KeyHandle;
          ObjectName = ObjectAttributes.ObjectName;
        }
        v23 = Disposition;
        v24 = ObjectName->Buffer + 1;
        v25 = v18 - 2;
        ObjectName->Buffer = v24;
        while ( v25 )
        {
          do
          {
            if ( *v24 == 92 )
              break;
            ++v24;
            v25 -= 2;
          }
          while ( v25 );
          ObjectAttributes.ObjectName->Length = 2
                                              * ((__int64)(unsigned int)((_DWORD)v24
                                                                       - LODWORD(ObjectAttributes.ObjectName->Buffer)) >> 1);
          if ( v12 )
            v26 = NtCreateKeyTransacted(&KeyHandle, a2, &ObjectAttributes, 0, Class, CreateOptions, v12, v23);
          else
            v26 = NtCreateKey(&KeyHandle, a2, &ObjectAttributes, 0, Class, CreateOptions, v23);
          RootDirectory = ObjectAttributes.RootDirectory;
          v16 = v26;
          if ( ObjectAttributes.RootDirectory )
          {
            NtClose(ObjectAttributes.RootDirectory);
            RootDirectory = 0LL;
            ObjectAttributes.RootDirectory = 0LL;
          }
          if ( v16 < 0 )
            break;
          if ( v25 )
          {
            ++v24;
            v25 -= 2;
          }
          ObjectAttributes.ObjectName->Buffer = v24;
          ObjectAttributes.RootDirectory = KeyHandle;
        }
        v27 = v37 - v34;
        if ( v16 >= 0 && v27 )
        {
          ObjectAttributes.ObjectName->Length = v27;
          v28 = v12
              ? NtCreateKeyTransacted(&KeyHandle, a2, &ObjectAttributes, 0, Class, CreateOptions, v12, Disposition)
              : NtCreateKey(&KeyHandle, a2, &ObjectAttributes, 0, Class, CreateOptions, Disposition);
          RootDirectory = ObjectAttributes.RootDirectory;
          v16 = v28;
          if ( ObjectAttributes.RootDirectory )
          {
            NtClose(ObjectAttributes.RootDirectory);
            RootDirectory = 0LL;
            ObjectAttributes.RootDirectory = 0LL;
          }
        }
        goto LABEL_45;
      }
    }
  }
LABEL_5:
  if ( P != RootDirectory )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    LOBYTE(RootDirectory) = 0;
  }
  if ( v16 >= 0 )
  {
    if ( (_BYTE)v38 != (_BYTE)RootDirectory )
    {
      if ( KeySetInformation )
      {
        KeySetInformation &= 0xF01u;
        v17 = NtSetInformationKey(KeyHandle, KeySetHandleTagsInformation, &KeySetInformation, 4u);
        if ( v17 < 0 )
        {
          NtClose(KeyHandle);
          return (unsigned int)v17;
        }
      }
    }
    *v10 = KeyHandle;
  }
  return (unsigned int)v16;
}
