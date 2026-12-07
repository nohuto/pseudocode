/*
 * XREFs of VrpPreQueryKeyName
 * Callers:
 *     VrpRegistryCallback
 * Callees:
 *     __security_check_cookie
 *     EtwActivityIdControl
 *     EtwWriteTransfer
 *     MmIsKernelAddress
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlWriteULong64ToUser
 *     RtlWriteUShortToUser
 */

__int64 __fastcall VrpPreQueryKeyName(__int64 a1)
{
  __int64 v2; // rsi
  __int16 *v3; // r14
  unsigned int v4; // ecx
  volatile void *v5; // r12
  BOOLEAN IsKernelAddress; // al
  bool v7; // r15
  size_t v8; // r8
  volatile void *v9; // rdx
  _WORD *v10; // rcx
  __int16 v11; // ax
  __int16 *v12; // rcx
  __int16 v13; // dx
  __int64 v14; // rax
  __int64 v15; // rax
  unsigned int v16; // edi
  const wchar_t *v18; // rax
  __int64 *v19; // rcx
  const wchar_t *v20; // rax
  __int64 v21; // [rsp+38h] [rbp-D0h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-C8h] BYREF
  EVENT_DESCRIPTOR v23; // [rsp+50h] [rbp-B8h] BYREF
  GUID ActivityId; // [rsp+68h] [rbp-A0h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+80h] [rbp-88h] BYREF
  __int16 *v26; // [rsp+90h] [rbp-78h]
  int v27; // [rsp+98h] [rbp-70h]
  int v28; // [rsp+9Ch] [rbp-6Ch]
  int *v29; // [rsp+A0h] [rbp-68h]
  __int64 v30; // [rsp+A8h] [rbp-60h]
  const wchar_t *v31; // [rsp+B0h] [rbp-58h]
  int v32; // [rsp+B8h] [rbp-50h] BYREF
  int v33; // [rsp+BCh] [rbp-4Ch]
  EVENT_DESCRIPTOR *p_EventDescriptor; // [rsp+C0h] [rbp-48h]
  __int64 v35; // [rsp+C8h] [rbp-40h]

  ActivityId = 0LL;
  EtwActivityIdControl(3u, &ActivityId);
  v2 = *(_QWORD *)(a1 + 40);
  *(_QWORD *)&v23.Id = v2;
  if ( (unsigned int)dword_140E0A600 > 2 )
  {
    v18 = *(const wchar_t **)(v2 + 24);
    if ( v18 )
    {
      v19 = (__int64 *)(v2 + 16);
    }
    else
    {
      v19 = &EmptyUnicodeString;
      v18 = &cchOriginalDestLength;
    }
    v29 = &v32;
    v30 = 2LL;
    v31 = v18;
    v32 = *(unsigned __int16 *)v19;
    v33 = 0;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = 2;
    EventDescriptor.Keyword = 0LL;
    UserData.Ptr = (ULONGLONG)off_140E0A608;
    UserData.Size = *(unsigned __int16 *)off_140E0A608;
    UserData.Reserved = 2;
    v26 = (__int16 *)&byte_14005D817;
    v27 = 35;
    v28 = 1;
    LODWORD(v21) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwWriteTransfer(qword_140E0A620, &EventDescriptor, &ActivityId, 0LL, 4u, &UserData);
  }
  v3 = (__int16 *)(v2 + 16);
  v21 = v2 + 16;
  v4 = *(unsigned __int16 *)(v2 + 16) + 18;
  **(_DWORD **)(a1 + 24) = v4;
  if ( *(_DWORD *)(a1 + 16) < v4 )
  {
    v16 = -1073741820;
  }
  else
  {
    *(_QWORD *)&EventDescriptor.Id = *(_QWORD *)(a1 + 8);
    v5 = (volatile void *)(*(_QWORD *)&EventDescriptor.Id + 16LL);
    IsKernelAddress = MmIsKernelAddress((const void *)(*(_QWORD *)&EventDescriptor.Id + 16LL));
    v7 = IsKernelAddress == 0;
    v8 = (unsigned __int16)*v3;
    v9 = *(volatile void **)(v2 + 24);
    if ( IsKernelAddress )
    {
      RtlCopyVolatileMemory(v5, v9, v8);
    }
    else
    {
      RtlCopyToUser(v5, v9, v8);
    }
    v10 = (_WORD *)(*(_QWORD *)&EventDescriptor.Id + 2 * ((unsigned __int64)(unsigned __int16)*v3 >> 1) + 16);
    if ( v7 )
    {
      RtlWriteUShortToUser(v10, 0);
    }
    else
    {
      *v10 = 0;
    }
    v11 = *v3;
    v12 = *(__int16 **)(a1 + 8);
    if ( v7 )
    {
      RtlWriteUShortToUser(v12, v11);
    }
    else
    {
      *v12 = v11;
    }
    v13 = *v3;
    v14 = *(_QWORD *)(a1 + 8);
    if ( v7 )
    {
      RtlWriteUShortToUser((_WORD *)(v14 + 2), v13);
    }
    else
    {
      *(_WORD *)(v14 + 2) = v13;
    }
    v15 = *(_QWORD *)(a1 + 8);
    if ( v7 )
    {
      RtlWriteULong64ToUser((_QWORD *)(v15 + 8), (__int64)v5);
    }
    else
    {
      *(_QWORD *)(v15 + 8) = v5;
    }
    v16 = -1073740541;
  }
  if ( (unsigned int)dword_140E0A600 > 5 )
  {
    v20 = *(const wchar_t **)(v2 + 24);
    if ( !v20 )
    {
      v3 = (__int16 *)&EmptyUnicodeString;
      v20 = &cchOriginalDestLength;
    }
    v29 = &v32;
    v30 = 2LL;
    v31 = v20;
    v32 = (unsigned __int16)*v3;
    v33 = 0;
    *(_DWORD *)&EventDescriptor.Id = v16;
    p_EventDescriptor = &EventDescriptor;
    v35 = 4LL;
    *(_DWORD *)&v23.Id = 184549376;
    *(_DWORD *)&v23.Level = 5;
    v23.Keyword = 0LL;
    UserData.Ptr = (ULONGLONG)off_140E0A608;
    UserData.Size = *(unsigned __int16 *)off_140E0A608;
    UserData.Reserved = 2;
    v26 = &word_14005DA76;
    v27 = 51;
    v28 = 1;
    LODWORD(v21) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwWriteTransfer(qword_140E0A620, &v23, &ActivityId, 0LL, 5u, &UserData);
  }
  return v16;
}
