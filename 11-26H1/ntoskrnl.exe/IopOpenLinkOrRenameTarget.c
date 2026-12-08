/*
 * XREFs of IopOpenLinkOrRenameTarget
 * Callers:
 *     IoSetInformation
 *     NtSetInformationFile
 * Callees:
 *     __security_check_cookie
 *     FsRtlpPrepareExtraCreateParametersForCreate
 *     IoConvertFileHandleToKernelHandle
 *     IoGetRelatedDeviceObject
 *     IopCreateFile
 *     IopGetBasicInformationFile
 *     ObCloseHandle
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 */

int __fastcall IopOpenLinkOrRenameTarget(HANDLE *a1, IRP *a2, __int64 a3, struct _FILE_OBJECT *a4)
{
  PVOID v4; // r14
  bool v5; // zf
  ACCESS_MASK v6; // r15d
  int result; // eax
  void *v11; // rcx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // r12
  ULONG v13; // eax
  bool v14; // cf
  unsigned int v15; // ecx
  _QWORD *FileObjectExtension; // rax
  _QWORD *v17; // rax
  _QWORD *v18; // rax
  UCHAR Flags; // si
  int v20; // edi
  int v21; // ebx
  unsigned __int8 v22; // si
  struct _FILE_OBJECT *v23; // rdi
  struct _DEVICE_OBJECT *RelatedDeviceObject; // rbx
  HANDLE *v25; // rcx
  SIZE_T NumberOfBytes; // [rsp+50h] [rbp-B0h]
  HANDLE Handle; // [rsp+80h] [rbp-80h] BYREF
  PVOID Object; // [rsp+88h] [rbp-78h] BYREF
  ULONG_PTR BugCheckParameter4[2]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v30; // [rsp+A0h] [rbp-60h]
  __int64 v31; // [rsp+B0h] [rbp-50h]
  __int128 v32; // [rsp+B8h] [rbp-48h] BYREF
  struct _OBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+C8h] [rbp-38h] BYREF
  HANDLE *v34; // [rsp+D0h] [rbp-30h]
  int v35[4]; // [rsp+D8h] [rbp-28h] BYREF
  __m256i v36; // [rsp+E8h] [rbp-18h] BYREF
  int v37[4]; // [rsp+108h] [rbp+8h] BYREF
  _OWORD v38[2]; // [rsp+118h] [rbp+18h] BYREF
  __int64 v39; // [rsp+138h] [rbp+38h]

  v34 = a1;
  Handle = 0LL;
  v4 = 0LL;
  HandleInformation = 0LL;
  v5 = (a4->Flags & 0x800) == 0;
  memset(&v36, 0, 28);
  Object = 0LL;
  v6 = 2;
  v39 = 0LL;
  LOWORD(v31) = 0;
  *(_OWORD *)v37 = 0LL;
  *(_OWORD *)v35 = 0LL;
  v32 = 0LL;
  memset(v38, 0, sizeof(v38));
  *(_OWORD *)BugCheckParameter4 = 0LL;
  v30 = 0LL;
  if ( v5 )
  {
    result = IopGetBasicInformationFile(a4, (struct _IRP *)v38);
    if ( result < 0 )
    {
      return result;
    }
    if ( (v39 & 0x10) != 0 )
    {
      v6 = 4;
    }
  }
  v11 = *(void **)(a3 + 8);
  if ( v11 )
  {
    if ( KeGetCurrentThread()->PreviousMode == 1 )
    {
      result = IoConvertFileHandleToKernelHandle(v11, 1, 0, 0, &Object);
      if ( result < 0 )
      {
        return result;
      }
      v4 = Object;
    }
    else
    {
      v4 = *(PVOID *)(a3 + 8);
    }
  }
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  LOWORD(v32) = *(_WORD *)(a3 + 16);
  WORD1(v32) = v32;
  *((_QWORD *)&v32 + 1) = a3 + 20;
  v13 = a4->Flags & 0x20000;
  v35[0] = 48;
  v14 = v13 != 0;
  *(_QWORD *)&v35[2] = v4;
  LOBYTE(v13) = CurrentStackLocation[-1].Flags;
  v31 = 1LL;
  v15 = (v14 ? 512 : 576) | (!(v13 & 1) << 10);
  v36.m256i_i64[0] = (__int64)&v32;
  FileObjectExtension = a4->FileObjectExtension;
  v36.m256i_i32[2] = v15;
  *(_OWORD *)BugCheckParameter4 = 0LL;
  LOWORD(BugCheckParameter4[0]) = 40;
  *(_OWORD *)&v36.m256i_u64[2] = 0LL;
  v30 = 0LL;
  if ( FileObjectExtension )
  {
    v17 = (_QWORD *)FileObjectExtension[2];
    if ( v17 )
    {
      *(_QWORD *)&v30 = *v17;
    }
  }
  v18 = a4->FileObjectExtension;
  if ( v18 )
  {
    v18 = (_QWORD *)v18[1];
  }
  *((_QWORD *)&v30 + 1) = v18;
  Flags = CurrentStackLocation[-1].Flags;
  v20 = (_QWORD)v30 != 0LL;
  if ( !BugCheckParameter4[1] )
  {
    goto LABEL_14;
  }
  v21 = FsRtlpPrepareExtraCreateParametersForCreate(BugCheckParameter4[1]);
  if ( v21 >= 0 )
  {
    v18 = (_QWORD *)*((_QWORD *)&v30 + 1);
LABEL_14:
    v22 = Flags & 1;
    if ( v18 )
    {
      v20 |= 4u;
    }
    if ( LOWORD(BugCheckParameter4[0]) >= 0x28u && v31 != 1 )
    {
      v20 |= 0x40u;
    }
    LODWORD(NumberOfBytes) = 0;
    v21 = IopCreateFile(
            &Handle,
            v6 | 0x100000,
            v35,
            (unsigned int *)v37,
            0LL,
            0,
            7,
            1u,
            0x4000,
            0LL,
            NumberOfBytes,
            0,
            0LL,
            v22 ^ 1 | 0x104u,
            v20,
            (unsigned __int16 *)BugCheckParameter4);
    if ( v21 >= 0 )
    {
      Object = 0LL;
      v21 = ObReferenceObjectByHandle(Handle, v6, (POBJECT_TYPE)IoFileObjectType, 0, &Object, &HandleInformation);
      if ( v21 < 0 )
      {
        ObCloseHandle(Handle, 0);
      }
      else
      {
        v23 = (struct _FILE_OBJECT *)Object;
        ObfDereferenceObject(Object);
        RelatedDeviceObject = IoGetRelatedDeviceObject(a4);
        if ( IoGetRelatedDeviceObject(v23) == RelatedDeviceObject )
        {
          v25 = v34;
          v21 = 0;
          CurrentStackLocation[-1].Parameters.Read.ByteOffset.QuadPart = (LONGLONG)v23;
          *v25 = Handle;
        }
        else
        {
          ObCloseHandle(Handle, 0);
          v21 = -1073741612;
        }
      }
    }
  }
  if ( v4 )
  {
    if ( KeGetCurrentThread()->PreviousMode == 1 )
    {
      ObCloseHandle(v4, 0);
    }
  }
  return v21;
}
