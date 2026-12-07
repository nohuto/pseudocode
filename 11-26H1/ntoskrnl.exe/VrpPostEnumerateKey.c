/*
 * XREFs of VrpPostEnumerateKey
 * Callers:
 *     VrpRegistryCallback
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EtwActivityIdControl
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExGetPreviousMode
 *     ObOpenObjectByPointer
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     VrpBuildKeyPath
 *     VrpFindExactNamespaceNode
 *     VrpInputBufferParameter
 *     VrpLockJobContextShared
 *     VrpOutputBufferParameter
 *     VrpUnlockJobContextShared
 *     VrpUpdateKeyInformation
 *     ZwClose
 *     ZwEnumerateKey
 *     ZwOpenKey
 *     ZwQueryKey
 */

__int64 __fastcall VrpPostEnumerateKey(__int64 a1, unsigned __int64 *a2)
{
  __int64 v3; // r14
  __int64 v4; // rsi
  KPROCESSOR_MODE AccessMode; // r13
  int v6; // edi
  PVOID Pool2; // rax
  unsigned int v8; // ecx
  PVOID v9; // rax
  int v10; // eax
  unsigned __int16 *v11; // rcx
  bool v12; // cc
  int v13; // eax
  unsigned __int16 *v14; // r14
  int v15; // eax
  wchar_t *v16; // rax
  __int64 v17; // rdx
  __int64 v18; // r8
  struct _KLOCK_ENTRIES *v19; // r9
  unsigned __int16 *ExactNamespaceNode; // rax
  const UNICODE_STRING *v21; // r12
  __int64 *v22; // r14
  const wchar_t *Buffer; // rax
  unsigned __int16 *v25; // rax
  size_t v26; // r8
  volatile void *v27; // rcx
  const wchar_t *v28; // rax
  __int64 *v29; // rcx
  int v30; // eax
  unsigned int v31; // eax
  _DWORD *v32; // r14
  NTSTATUS Key; // eax
  int v34; // ecx
  int updated; // eax
  const wchar_t *v36; // rcx
  unsigned __int16 v37; // ax
  const UNICODE_STRING *v38; // [rsp+40h] [rbp-198h]
  int v40; // [rsp+54h] [rbp-184h] BYREF
  ULONG ResultLength; // [rsp+58h] [rbp-180h] BYREF
  int v42; // [rsp+5Ch] [rbp-17Ch] BYREF
  PVOID v43; // [rsp+60h] [rbp-178h] BYREF
  PVOID v44; // [rsp+68h] [rbp-170h] BYREF
  HANDLE KeyHandle; // [rsp+70h] [rbp-168h] BYREF
  HANDLE v46; // [rsp+78h] [rbp-160h] BYREF
  __int64 v47; // [rsp+88h] [rbp-150h]
  PVOID v48; // [rsp+90h] [rbp-148h]
  PVOID v49; // [rsp+98h] [rbp-140h]
  UNICODE_STRING Source; // [rsp+A0h] [rbp-138h] BYREF
  PVOID P[2]; // [rsp+B0h] [rbp-128h] BYREF
  unsigned __int64 *v52; // [rsp+C0h] [rbp-118h]
  __int64 v53; // [rsp+C8h] [rbp-110h]
  __int64 v54; // [rsp+D0h] [rbp-108h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+D8h] [rbp-100h] BYREF
  GUID ActivityId; // [rsp+108h] [rbp-D0h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v57[2]; // [rsp+120h] [rbp-B8h] BYREF
  int *v58; // [rsp+140h] [rbp-98h]
  __int64 v59; // [rsp+148h] [rbp-90h]
  int *v60; // [rsp+150h] [rbp-88h]
  __int64 v61; // [rsp+158h] [rbp-80h]
  const wchar_t *v62; // [rsp+160h] [rbp-78h]
  int v63; // [rsp+168h] [rbp-70h] BYREF
  int v64; // [rsp+16Ch] [rbp-6Ch]
  _DWORD *v65; // [rsp+170h] [rbp-68h]
  __int64 v66; // [rsp+178h] [rbp-60h]
  const wchar_t *v67; // [rsp+180h] [rbp-58h]
  _DWORD v68[2]; // [rsp+188h] [rbp-50h] BYREF
  int *v69; // [rsp+190h] [rbp-48h]
  __int64 v70; // [rsp+198h] [rbp-40h]

  v47 = a1;
  v52 = a2;
  *(_OWORD *)P = 0LL;
  Source = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  ResultLength = 0;
  v46 = 0LL;
  ActivityId = 0LL;
  EtwActivityIdControl(3u, &ActivityId);
  v49 = 0LL;
  v40 = 0;
  v3 = *(_QWORD *)(a1 + 40);
  v38 = (const UNICODE_STRING *)v3;
  v53 = v3;
  KeyHandle = 0LL;
  v4 = *(_QWORD *)(a1 + 16);
  v54 = v4;
  v43 = 0LL;
  v48 = 0LL;
  AccessMode = ExGetPreviousMode();
  ResultLength = 0;
  v44 = 0LL;
  v6 = *(_DWORD *)(a1 + 8);
  v46 = 0LL;
  if ( (unsigned int)dword_140E0A600 > 5 )
  {
    v42 = *(_DWORD *)(v4 + 12);
    v58 = &v42;
    v59 = 4LL;
    v28 = *(const wchar_t **)(v3 + 24);
    if ( v28 )
    {
      v29 = (__int64 *)(v3 + 16);
    }
    else
    {
      v29 = &EmptyUnicodeString;
      v28 = &cchOriginalDestLength;
    }
    v60 = &v63;
    v61 = 2LL;
    v62 = v28;
    v63 = *(unsigned __int16 *)v29;
    v64 = 0;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_140E0A600,
      (unsigned __int8 *)byte_14005D6F9,
      &ActivityId,
      0LL,
      5u,
      v57);
  }
  if ( (int)(v6 + 0x80000000) >= 0 && v6 != -1073741789 && v6 != -2147483643 )
  {
    goto LABEL_28;
  }
  v6 = 0;
  if ( AccessMode == 1 )
  {
    Pool2 = 0LL;
    v8 = *(_DWORD *)(v4 + 24);
    if ( v8 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v8, 'geRV');
      if ( !Pool2 )
      {
        v6 = -1073741670;
        goto LABEL_7;
      }
    }
  }
  else
  {
    Pool2 = *(PVOID *)(v4 + 16);
  }
  v43 = Pool2;
LABEL_7:
  if ( v6 < 0 )
  {
    goto LABEL_28;
  }
  v6 = VrpInputBufferParameter(AccessMode, *(volatile void **)(v4 + 16), *(_DWORD *)(v4 + 24), (volatile void **)&v43);
  if ( v6 < 0 )
  {
    goto LABEL_28;
  }
  v6 = 0;
  if ( AccessMode == 1 )
  {
    v9 = ExAllocatePool2(POOL_FLAG_PAGED, 4uLL, 'geRV');
    if ( !v9 )
    {
      v6 = -1073741670;
      goto LABEL_12;
    }
  }
  else
  {
    v9 = *(PVOID *)(v4 + 32);
  }
  v44 = v9;
LABEL_12:
  if ( v6 < 0 )
  {
    goto LABEL_28;
  }
  v6 = VrpInputBufferParameter(AccessMode, *(volatile void **)(v4 + 32), 4u, (volatile void **)&v44);
  if ( v6 < 0 )
  {
    goto LABEL_28;
  }
  if ( AccessMode == 1 && *(int *)(v47 + 8) >= 0 )
  {
    v10 = *(_DWORD *)(v4 + 12);
    v11 = (unsigned __int16 *)v43;
    if ( v10 )
    {
      if ( v10 != 1 )
      {
        goto LABEL_19;
      }
      v12 = *((_DWORD *)v43 + 5) <= (unsigned int)(*(_DWORD *)(v4 + 24) - 24);
    }
    else
    {
      v12 = *((_DWORD *)v43 + 3) <= (unsigned int)(*(_DWORD *)(v4 + 24) - 16);
    }
    if ( !v12 )
    {
      goto LABEL_28;
    }
  }
  else
  {
    v11 = (unsigned __int16 *)v43;
  }
LABEL_19:
  v13 = *(_DWORD *)(v47 + 8);
  if ( v13 == -1073741789 || v13 == -2147483643 || *(_DWORD *)(v4 + 12) == 2 )
  {
    v6 = ObOpenObjectByPointer(
           *(PVOID *)v4,
           0x240u,
           0LL,
           0xF003Fu,
           (POBJECT_TYPE)CmKeyObjectType,
           AccessMode,
           &KeyHandle);
    if ( v6 < 0 )
    {
      goto LABEL_28;
    }
    v6 = ZwEnumerateKey(KeyHandle, *(_DWORD *)(v4 + 8), KeyBasicInformation, 0LL, 0, &ResultLength);
    if ( (int)(v6 + 0x80000000) >= 0 && v6 != -1073741789 )
    {
      goto LABEL_28;
    }
    v25 = (unsigned __int16 *)ExAllocatePool2(POOL_FLAG_PAGED, ResultLength, 'geRV');
    v14 = v25;
    if ( !v25 )
    {
      goto LABEL_77;
    }
    v49 = v25;
    v6 = ZwEnumerateKey(KeyHandle, *(_DWORD *)(v4 + 8), KeyBasicInformation, v25, ResultLength, &ResultLength);
    if ( v6 < 0 )
    {
      goto LABEL_28;
    }
  }
  else
  {
    v14 = v11;
  }
  v15 = *(_DWORD *)(v4 + 12);
  if ( !v15 || v49 )
  {
    Source.MaximumLength = v14[6];
    Source.Length = Source.MaximumLength;
    v16 = v14 + 8;
  }
  else
  {
    if ( v15 != 1 )
    {
      v6 = -1073741811;
      goto LABEL_28;
    }
    Source.MaximumLength = v14[10];
    Source.Length = Source.MaximumLength;
    v16 = v14 + 12;
  }
  Source.Buffer = v16;
  v6 = VrpBuildKeyPath(v38 + 1, &Source, (PUNICODE_STRING)P);
  if ( v6 < 0 )
  {
LABEL_28:
    v21 = v38;
    v22 = &EmptyUnicodeString;
    goto LABEL_29;
  }
  VrpLockJobContextShared((__int64)a2, v17, v18, v19);
  v40 = 1;
  ExactNamespaceNode = VrpFindExactNamespaceNode(a2, (unsigned __int16 *)P, 0LL);
  if ( !ExactNamespaceNode )
  {
    goto LABEL_27;
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)(ExactNamespaceNode + 12);
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( ZwOpenKey(&v46, KEY_ALL_ACCESS, &ObjectAttributes) < 0 )
  {
    goto LABEL_27;
  }
  VrpUnlockJobContextShared((__int64)a2);
  v40 = 0;
  v31 = *(_DWORD *)(v4 + 24);
  if ( v31 )
  {
    v32 = ExAllocatePool2(POOL_FLAG_PAGED, v31, 'geRV');
    v48 = v32;
    if ( !v32 )
    {
LABEL_77:
      v6 = -1073741670;
      goto LABEL_28;
    }
  }
  else
  {
    v32 = 0LL;
  }
  Key = ZwQueryKey(v46, *(KEY_INFORMATION_CLASS *)(v4 + 12), v32, *(_DWORD *)(v4 + 24), (PULONG)v44);
  v6 = Key;
  if ( Key == STATUS_BUFFER_TOO_SMALL )
  {
    v32 = 0LL;
    goto LABEL_91;
  }
  if ( (int)(Key + 0x80000000) >= 0 && Key != STATUS_BUFFER_OVERFLOW )
  {
LABEL_27:
    v6 = 0;
    goto LABEL_28;
  }
LABEL_91:
  v34 = *(_DWORD *)(v4 + 12);
  if ( v34 != 2 )
  {
    updated = VrpUpdateKeyInformation(v34, v32, *(_DWORD *)(v4 + 24), (unsigned int *)v44, (__m128i *)P, 0);
    v6 = updated;
    if ( updated < 0 && updated != -2147483643 && updated != -1073741789 )
    {
      goto LABEL_28;
    }
  }
  if ( v6 != -2147483643 && v6 != -1073741789 )
  {
    v26 = *(unsigned int *)v44;
    v27 = *(volatile void **)(v4 + 16);
    if ( AccessMode )
    {
      RtlCopyToUser(v27, v32, v26);
    }
    else
    {
      RtlCopyVolatileMemory(v27, v32, v26);
    }
  }
  v30 = VrpOutputBufferParameter(AccessMode, *(volatile void **)(v4 + 32), 4u, (volatile void **)&v44);
  v22 = &EmptyUnicodeString;
  v21 = v38;
  if ( v30 >= 0 )
  {
    *(_DWORD *)(v47 + 24) = v6;
    v6 = -1073740541;
  }
  else
  {
    v6 = v30;
  }
LABEL_29:
  if ( v40 )
  {
    VrpUnlockJobContextShared((__int64)a2);
  }
  if ( v6 < 0 && (unsigned int)dword_140E0A600 > 2 )
  {
    v42 = *(_DWORD *)(v4 + 12);
    v58 = &v42;
    v59 = 4LL;
    Buffer = v21[1].Buffer;
    if ( Buffer )
    {
      v22 = (__int64 *)&v21[1];
    }
    else
    {
      Buffer = &cchOriginalDestLength;
    }
    v60 = &v63;
    v61 = 2LL;
    v62 = Buffer;
    v63 = *(unsigned __int16 *)v22;
    v64 = 0;
    v36 = (const wchar_t *)P[1];
    if ( P[1] )
    {
      v37 = (unsigned __int16)P[0];
    }
    else
    {
      v37 = 0;
      v36 = &cchOriginalDestLength;
    }
    v65 = v68;
    v66 = 2LL;
    v67 = v36;
    v68[0] = v37;
    v68[1] = 0;
    v40 = v6;
    v69 = &v40;
    v70 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_140E0A600,
      (unsigned __int8 *)byte_14005D8D9,
      &ActivityId,
      0LL,
      8u,
      v57);
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  if ( v46 )
  {
    ZwClose(v46);
  }
  if ( v48 )
  {
    ExFreePoolWithTag(v48, 'geRV');
  }
  if ( v49 )
  {
    ExFreePoolWithTag(v49, 'geRV');
  }
  if ( P[1] )
  {
    ExFreePoolWithTag(P[1], 'geRV');
  }
  if ( AccessMode == 1 )
  {
    if ( v43 )
    {
      ExFreePoolWithTag(v43, 'geRV');
    }
    if ( v44 )
    {
      ExFreePoolWithTag(v44, 'geRV');
    }
  }
  return (unsigned int)v6;
}
