/*
 * XREFs of IopQueryNameInternal
 * Callers:
 *     IopQueryName
 *     IoQueryFileDosDeviceName
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopGetFileInformation
 *     IopQueryXxxInformation
 *     IoVolumeDeviceToDosName
 *     memmove
 *     ObQueryNameStringMode
 *     RtlCopyToUser
 *     RtlWriteULong64ToUser
 *     RtlWriteUShortToUser
 */

__int64 __fastcall IopQueryNameInternal(
        struct _FILE_OBJECT *a1,
        __int64 a2,
        char a3,
        UNICODE_STRING *a4,
        unsigned int NumberOfBytes,
        _DWORD *a6,
        unsigned __int8 a7)
{
  struct _FILE_OBJECT *v8; // rdi
  unsigned int v9; // esi
  UNICODE_STRING *v10; // r15
  UNICODE_STRING *v11; // r14
  char v12; // r13
  PDEVICE_OBJECT DeviceObject; // rcx
  int v14; // edi
  UNICODE_STRING *v15; // rdi
  char v16; // cl
  _DWORD *v17; // r13
  struct _IRP *v18; // r14
  ULONG_PTR v19; // rcx
  unsigned int FileInformation; // eax
  int v21; // eax
  unsigned int v22; // eax
  unsigned int v23; // r8d
  char *v24; // r9
  __int64 v25; // rsi
  char *v26; // rsi
  __int16 v27; // si
  __int16 v28; // si
  unsigned int Length; // eax
  unsigned int v31; // eax
  int v32; // ecx
  UNICODE_STRING *Pool2; // rax
  const wchar_t *v34; // rdx
  int v35; // r8d
  __int64 v36; // [rsp+40h] [rbp-78h] BYREF
  int Buffer_high; // [rsp+4Ch] [rbp-6Ch]
  PVOID P; // [rsp+58h] [rbp-60h]
  volatile void *Destination; // [rsp+60h] [rbp-58h]
  _OWORD v40[5]; // [rsp+68h] [rbp-50h] BYREF
  bool v42; // [rsp+C8h] [rbp+10h]
  char v43; // [rsp+C8h] [rbp+10h]

  v8 = a1;
  LODWORD(v36) = 0;
  v40[0] = 0LL;
  v9 = 16;
  if ( NumberOfBytes >= 0x10 )
  {
    v9 = NumberOfBytes;
  }
  if ( a7 == 1 )
  {
    Pool2 = (UNICODE_STRING *)ExAllocatePool2(POOL_FLAG_PAGED, v9, '2NoI');
    v10 = Pool2;
    P = Pool2;
    if ( !Pool2 )
    {
      v14 = -1073741670;
      goto LABEL_46;
    }
    v11 = Pool2;
  }
  else
  {
    v10 = 0LL;
    P = 0LL;
    v11 = (UNICODE_STRING *)v40;
    if ( NumberOfBytes >= 0x10 )
    {
      v11 = a4;
    }
  }
  v42 = 0;
  v12 = 0;
  DeviceObject = v8->DeviceObject;
  if ( !a3 )
  {
    goto LABEL_7;
  }
  if ( (DeviceObject->Characteristics & 0x10) != 0 )
  {
    LODWORD(v36) = 16;
    v34 = L"\\\\?\\vmsmb";
    v35 = DeviceObject->Characteristics & 0x80000;
    if ( !v35 )
    {
      v34 = L"\\";
    }
    LODWORD(v36) = v35 != 0 ? 36 : 20;
    if ( (unsigned int)v36 <= v9 )
    {
      v11->Length = v35 != 0 ? 18 : 2;
      v11->MaximumLength = v35 != 0 ? 20 : 4;
      v11->Buffer = &v11[1].Length;
      memmove(&v11[1], v34, (-(__int64)(v35 != 0) & 0x10) + 4);
      v14 = 0;
      goto LABEL_57;
    }
LABEL_80:
    DeviceObject = v8->DeviceObject;
LABEL_7:
    v14 = ObQueryNameStringMode((volatile signed __int64 *)&DeviceObject->Type, (__int64)v11, v9, &v36, 0);
    goto LABEL_8;
  }
  v14 = IoVolumeDeviceToDosName(DeviceObject, v11);
  LODWORD(v36) = v11->Length + 18;
  if ( v14 < 0 )
  {
    v8 = a1;
    goto LABEL_80;
  }
LABEL_57:
  v12 = 1;
LABEL_8:
  if ( v14 < 0 )
  {
    if ( v14 != -1073741820 )
    {
      goto LABEL_46;
    }
  }
  else if ( !v12 )
  {
    v42 = v11->Length == 0;
  }
  v15 = a4 + 1;
  Destination = &a4[1];
  if ( a3 && v12 )
  {
    Length = v9 - 16;
    if ( v9 >= (unsigned int)v36 )
    {
      Length = v11->Length;
    }
    memmove(&a4[1], v11->Buffer, Length);
    if ( (a1->DeviceObject->Characteristics & 0x10) == 0 )
    {
      ExFreePoolWithTag(v11->Buffer, 0);
    }
  }
  else if ( a7 == 1 && (unsigned int)v36 <= v9 && NumberOfBytes >= 0x10 )
  {
    RtlWriteUShortToUser(a4, v11->Length);
    RtlWriteUShortToUser(&a4->MaximumLength, v11->MaximumLength);
    RtlCopyToUser(&a4[1], &v11[1], (unsigned int)v36 - 16LL);
  }
  if ( v42 )
  {
    LODWORD(v36) = v36 + 2;
  }
  if ( NumberOfBytes < 0x10 || (v16 = 0, v43 = 0, (unsigned int)v36 > v9) )
  {
    v17 = a6;
    *a6 = v36;
    v16 = 1;
    v43 = 1;
  }
  else
  {
    if ( a7 )
    {
      RtlWriteULong64ToUser(&a4->Buffer, (__int64)&a4[1]);
      v16 = 0;
    }
    else
    {
      a4->Buffer = &v15->Length;
    }
    v15 = (UNICODE_STRING *)((char *)a4 + v11->Length + 16);
    Destination = v15;
    v17 = a6;
  }
  if ( a7 == 1 )
  {
    v18 = (struct _IRP *)v10;
    if ( !v16 )
    {
      v9 = v9 - v36 + 4;
    }
  }
  else if ( v16 )
  {
    v18 = (struct _IRP *)v40;
    if ( NumberOfBytes >= 0x10 )
    {
      v18 = (struct _IRP *)a4;
    }
  }
  else
  {
    v18 = (struct _IRP *)((char *)&v15[-1].Buffer + 4);
    Buffer_high = HIDWORD(v15[-1].Buffer);
    v9 = (_DWORD)a4 - ((_DWORD)v15 - 4) + v9 - 2;
  }
  if ( a7 != 1 || a3 )
  {
    v19 = (ULONG_PTR)a1;
    if ( (a1->Flags & 2) != 0 )
    {
      FileInformation = IopGetFileInformation(a1, v9, 9, v18, &v36);
      goto LABEL_27;
    }
  }
  else
  {
    v19 = (ULONG_PTR)a1;
  }
  FileInformation = IopQueryXxxInformation(v19, 9, v9, a7, (__int64)v18, &v36, 1);
LABEL_27:
  v14 = FileInformation;
  if ( FileInformation >> 30 == 3 )
  {
    v31 = FileInformation + 1073741822;
    if ( (unsigned int)(v14 + 1073741822) > 0xE )
    {
      goto LABEL_46;
    }
    v32 = 18435;
    if ( !_bittest(&v32, v31) )
    {
      goto LABEL_46;
    }
    LODWORD(v36) = 4;
    *(_DWORD *)&v18->Type = 0;
    *(&v18->Size + 1) = 92;
    v14 = 0;
    v21 = v36;
  }
  else
  {
    v21 = v36;
    if ( (unsigned int)v36 < 4 )
    {
      v21 = 4;
      LODWORD(v36) = 4;
    }
  }
  if ( v43 )
  {
    *v17 += *(_DWORD *)&v18->Type;
    v14 = NumberOfBytes < 0x10 ? -1073741820 : -2147483643;
  }
  else
  {
    v22 = v21 - 4;
    v23 = *(_DWORD *)&v18->Type;
    if ( v22 <= *(_DWORD *)&v18->Type )
    {
      v23 = v22;
    }
    v24 = (char *)Destination;
    LODWORD(v36) = (_DWORD)Destination + *(_DWORD *)&v18->Type - (_DWORD)a4;
    if ( *(&v18->Size + 1) == 92 )
    {
      v25 = v23;
      if ( a7 == 1 )
      {
        RtlCopyToUser(Destination, &v18->Size + 1, v23);
        v24 = (char *)Destination;
      }
      else
      {
        *(_DWORD *)&v18->Type = Buffer_high;
      }
      v26 = &v24[v25];
      Destination = v26;
      if ( a7 )
      {
        RtlWriteUShortToUser(v26, 0);
      }
      else
      {
        *(_WORD *)v26 = 0;
      }
      LODWORD(v36) = v36 + 2;
      *v17 = v36;
      v27 = (_WORD)v26 - (_WORD)a4;
      if ( a7 )
      {
        RtlWriteUShortToUser(a4, v27 - 16);
      }
      else
      {
        a4->Length = v27 - 16;
      }
      v28 = v27 - 14;
      if ( a7 )
      {
        RtlWriteUShortToUser(&a4->MaximumLength, v28);
      }
      else
      {
        a4->MaximumLength = v28;
      }
    }
    else
    {
      v14 = -1073741767;
    }
  }
LABEL_46:
  if ( v10 )
  {
    ExFreePoolWithTag(v10, 0);
  }
  return (unsigned int)v14;
}
