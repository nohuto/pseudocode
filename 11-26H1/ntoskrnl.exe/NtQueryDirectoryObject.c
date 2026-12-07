/*
 * XREFs of NtQueryDirectoryObject
 * Callers:
 *     DifNtQueryDirectoryObjectWrapper
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     ObfDereferenceObject
 *     ObpLockDirectoryShared
 *     ObpUnlockDirectory
 *     ObReferenceObjectByHandle
 *     ProbeForWrite
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlInitUnicodeString
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 */

NTSTATUS NtQueryDirectoryObject(
        HANDLE DirectoryHandle,
        PVOID Buffer,
        ULONG Length,
        BOOLEAN ReturnSingleEntry,
        BOOLEAN RestartScan,
        PULONG Context,
        PULONG ReturnLength)
{
  __int64 v7; // r13
  KPROCESSOR_MODE PreviousMode; // di
  PULONG v10; // r12
  int v11; // ebx
  _BYTE *Pool2; // r14
  int v13; // esi
  ULONG v14; // edi
  unsigned int v15; // r15d
  __int64 v16; // rdx
  _QWORD *i; // r9
  ULONG v18; // eax
  __int64 v19; // r11
  unsigned __int64 v20; // rsi
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rsi
  char v23; // cl
  unsigned int v24; // r10d
  _OWORD *v25; // rdx
  int v26; // ecx
  char *v28; // rbx
  const void **v29; // r12
  char *v30; // rdi
  __int64 v31; // rcx
  int ULongFromUser; // eax
  int v33; // eax
  KPROCESSOR_MODE v34; // [rsp+31h] [rbp-B7h]
  int v35; // [rsp+34h] [rbp-B4h]
  int v36; // [rsp+34h] [rbp-B4h]
  ULONG v37; // [rsp+38h] [rbp-B0h]
  __int64 v38; // [rsp+40h] [rbp-A8h]
  unsigned __int16 v39; // [rsp+40h] [rbp-A8h]
  int v40; // [rsp+48h] [rbp-A0h]
  ULONG v41; // [rsp+4Ch] [rbp-9Ch]
  _OWORD *v42; // [rsp+50h] [rbp-98h]
  PVOID Object; // [rsp+58h] [rbp-90h] BYREF
  int v44; // [rsp+60h] [rbp-88h]
  _QWORD *v45; // [rsp+70h] [rbp-78h]
  UNICODE_STRING DestinationString; // [rsp+78h] [rbp-70h] BYREF
  PVOID v47; // [rsp+88h] [rbp-60h]
  _BYTE *v48; // [rsp+90h] [rbp-58h]
  __int128 v49; // [rsp+98h] [rbp-50h] BYREF
  __int64 v50; // [rsp+A8h] [rbp-40h]

  v7 = Length;
  DestinationString = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v34 = PreviousMode;
  if ( PreviousMode )
  {
    ProbeForWrite(Buffer, Length, 2u);
    ULongFromUser = RtlReadULongFromUser(Context);
    RtlWriteULongToUser(Context, ULongFromUser);
    v10 = ReturnLength;
    if ( ReturnLength )
    {
      v33 = RtlReadULongFromUser(ReturnLength);
      RtlWriteULongToUser(ReturnLength, v33);
    }
    if ( RestartScan )
    {
      v11 = 0;
      v44 = 0;
    }
    else
    {
      v11 = RtlReadULongFromUser(Context);
      v44 = v11;
    }
  }
  else
  {
    v10 = ReturnLength;
    if ( RestartScan )
    {
      v11 = 0;
    }
    else
    {
      v11 = *Context;
    }
  }
  if ( (unsigned int)v7 >= (int)v7 + 32 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v7 + 32, 'mNbO');
  v48 = Pool2;
  if ( !Pool2 )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  Object = 0LL;
  v13 = ObReferenceObjectByHandle(DirectoryHandle, 1u, ObpDirectoryObjectType, PreviousMode, &Object, 0LL);
  if ( v13 >= 0 )
  {
    v47 = Object;
    v42 = Pool2;
    v14 = 0;
    v15 = 32;
    v37 = 0;
    v35 = 0;
    v13 = -2147483622;
    ObpLockDirectoryShared((__int64)&v49, (__int64)Object);
    v16 = 0LL;
LABEL_8:
    v40 = v16;
    if ( (unsigned int)v16 < 0x25 )
    {
      for ( i = (_QWORD *)*((_QWORD *)Object + v16); ; i = (_QWORD *)*i )
      {
        v45 = i;
        if ( !i )
        {
          v16 = (unsigned int)(v40 + 1);
          goto LABEL_8;
        }
        v41 = v14;
        v18 = v14++;
        v37 = v14;
        if ( v11 == v18 )
        {
          v19 = i[1];
          v38 = v19;
          v20 = v19 - 48;
          if ( (*(_BYTE *)(v19 - 22) & 2) != 0 )
          {
            v21 = v20 - (unsigned __int8)ObpInfoMaskToOffset[*(_BYTE *)(v19 - 22) & 3];
          }
          else
          {
            v21 = 0LL;
          }
          if ( v21 )
          {
            DestinationString = *(UNICODE_STRING *)(v21 + 8);
          }
          else
          {
            RtlInitUnicodeString(&DestinationString, 0LL);
            i = v45;
            v19 = v38;
          }
          v22 = v20 >> 8;
          v23 = ObHeaderCookie;
          v39 = DestinationString.Length;
          v24 = v15
              + DestinationString.Length
              + *(unsigned __int16 *)(ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)(v19 - 24) ^ v22)]
                                    + 16)
              + 36;
          v25 = v42;
          if ( v15 > v24 )
          {
            v13 = 261;
            v37 = v41;
            goto LABEL_24;
          }
          if ( v24 > (unsigned int)v7 )
          {
            if ( ReturnSingleEntry )
            {
              v15 += DestinationString.Length
                   + *(unsigned __int16 *)(ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)(v19 - 24) ^ v22)]
                                         + 16)
                   + 36;
            }
            v37 = v41;
            v13 = ReturnSingleEntry != 0 ? -1073741789 : 261;
            goto LABEL_24;
          }
          *(_WORD *)v42 = DestinationString.Length;
          *((_WORD *)v42 + 1) = v39 + 2;
          *((_QWORD *)v42 + 1) = DestinationString.Buffer;
          *((_WORD *)v42 + 8) = *(_WORD *)(ObTypeIndexTable[(unsigned __int8)(v23 ^ *(_BYTE *)(v19 - 24) ^ v22)] + 16);
          *((_WORD *)v42 + 9) = *(_WORD *)(ObTypeIndexTable[(unsigned __int8)(v23 ^ *(_BYTE *)(v19 - 24) ^ v22)] + 16)
                              + 2;
          *((_QWORD *)v42 + 3) = *(_QWORD *)(ObTypeIndexTable[(unsigned __int8)(v23 ^ *(_BYTE *)(v19 - 24) ^ v22)] + 24);
          v13 = 0;
          v15 = v24;
          v25 = v42 + 2;
          v42 += 2;
          v26 = ++v35;
          if ( ReturnSingleEntry )
          {
            goto LABEL_25;
          }
          ++v11;
        }
      }
    }
    v25 = v42;
LABEL_24:
    v26 = v35;
LABEL_25:
    if ( v13 >= 0 )
    {
      *v25 = 0LL;
      v25[1] = 0LL;
      v28 = (char *)(v25 + 2);
      if ( v26 )
      {
        v29 = (const void **)Pool2;
        do
        {
          v36 = v26 - 1;
          memmove(v28, v29[1], *(unsigned __int16 *)v29);
          v29[1] = (char *)Buffer + v28 - Pool2;
          v30 = &v28[*(unsigned __int16 *)v29];
          *(_WORD *)v30 = 0;
          memmove(v30 + 2, v29[3], *((unsigned __int16 *)v29 + 8));
          v29[3] = (char *)Buffer + v30 + 2 - Pool2;
          v31 = *((unsigned __int16 *)v29 + 8);
          *(_WORD *)&v30[v31 + 2] = 0;
          v28 = &v30[v31 + 4];
          v29 += 4;
          v26 = v36;
        }
        while ( v36 );
        LODWORD(v7) = Length;
        v10 = ReturnLength;
      }
    }
    ObpUnlockDirectory((__int64)&v49);
    if ( v15 <= (unsigned int)v7 )
    {
      LODWORD(v7) = v15;
    }
    if ( v34 )
    {
      RtlCopyToUser(Buffer, Pool2, (unsigned int)v7);
    }
    else
    {
      RtlCopyVolatileMemory(Buffer, Pool2, (unsigned int)v7);
    }
    if ( v10 )
    {
      if ( v34 )
      {
        RtlWriteULongToUser(v10, v15);
      }
      else
      {
        *v10 = v15;
      }
    }
    if ( v13 >= 0 )
    {
      if ( v34 )
      {
        RtlWriteULongToUser(Context, v37);
      }
      else
      {
        *Context = v37;
      }
    }
    ObfDereferenceObject(Object);
  }
  ExFreePoolWithTag(Pool2, 0);
  return v13;
}
