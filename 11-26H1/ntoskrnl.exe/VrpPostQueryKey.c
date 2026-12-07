/*
 * XREFs of VrpPostQueryKey
 * Callers:
 *     VrpRegistryCallback
 * Callees:
 *     __security_check_cookie
 *     EtwActivityIdControl
 *     EtwWriteTransfer
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExGetPreviousMode
 *     VrpInputBufferParameter
 *     VrpOutputBufferParameter
 *     VrpUpdateKeyInformation
 */

__int64 __fastcall VrpPostQueryKey(__int64 a1)
{
  __m128i *v2; // r15
  _DWORD *v3; // rsi
  KPROCESSOR_MODE PreviousMode; // al
  int v5; // ebx
  char v6; // r12
  volatile void *v7; // rdi
  __int64 v8; // r13
  __int64 *m128i_i64; // rcx
  unsigned int v10; // eax
  int v11; // r9d
  int updated; // r15d
  __m128i *v14; // rbx
  const wchar_t *v15; // rax
  int v16; // eax
  unsigned int v17; // ecx
  _DWORD *Pool2; // rax
  unsigned int v19; // r8d
  volatile void *v20; // rdx
  PVOID v21; // rax
  volatile void *v22; // rdx
  unsigned int v23; // r8d
  int v24; // eax
  int v25; // ecx
  const wchar_t *v26; // rdx
  __m128i *v27; // rax
  const wchar_t *v28; // rax
  __int32 v29; // [rsp+30h] [rbp-81h]
  __m128i *v30; // [rsp+38h] [rbp-79h] BYREF
  volatile void *v31; // [rsp+40h] [rbp-71h] BYREF
  volatile void *v32; // [rsp+48h] [rbp-69h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+50h] [rbp-61h] BYREF
  GUID ActivityId; // [rsp+60h] [rbp-51h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+78h] [rbp-39h] BYREF
  char *v36; // [rsp+88h] [rbp-29h]
  int v37; // [rsp+90h] [rbp-21h]
  int v38; // [rsp+94h] [rbp-1Dh]
  __int64 *v39; // [rsp+98h] [rbp-19h]
  __int64 v40; // [rsp+A0h] [rbp-11h]
  const wchar_t *v41; // [rsp+A8h] [rbp-9h]
  __int64 v42; // [rsp+B0h] [rbp-1h] BYREF
  __m128i **v43; // [rsp+B8h] [rbp+7h]
  _QWORD v44[3]; // [rsp+C0h] [rbp+Fh] BYREF

  ActivityId = 0LL;
  EtwActivityIdControl(3u, &ActivityId);
  v2 = *(__m128i **)(a1 + 40);
  v3 = 0LL;
  v30 = v2;
  PreviousMode = ExGetPreviousMode();
  v5 = *(_DWORD *)(a1 + 8);
  v6 = PreviousMode;
  v7 = 0LL;
  if ( (int)(v5 + 0x80000000) >= 0 && v5 != -1073741789 )
  {
    updated = *(_DWORD *)(a1 + 8);
    if ( v5 != -2147483643 )
    {
LABEL_13:
      v14 = v30;
LABEL_14:
      m128i_i64 = &EmptyUnicodeString;
      goto LABEL_15;
    }
    v2 = v30;
  }
  v8 = *(_QWORD *)(a1 + 16);
  m128i_i64 = &EmptyUnicodeString;
  v10 = *(_DWORD *)(v8 + 8);
  if ( v10 > 8 )
  {
    goto LABEL_4;
  }
  v11 = 283;
  if ( !_bittest(&v11, v10) )
  {
    goto LABEL_4;
  }
  if ( (unsigned int)dword_140E0A600 > 5 )
  {
    LODWORD(v32) = *(_DWORD *)(v8 + 8);
    v39 = (__int64 *)&v32;
    v28 = (const wchar_t *)v2[1].m128i_i64[1];
    v40 = 4LL;
    if ( v28 )
    {
      m128i_i64 = v2[1].m128i_i64;
    }
    else
    {
      v28 = &cchOriginalDestLength;
    }
    v43 = (__m128i **)v28;
    v44[0] = *(unsigned __int16 *)m128i_i64;
    UserData.Ptr = (ULONGLONG)off_140E0A608;
    v41 = (const wchar_t *)v44;
    v42 = 2LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = 5;
    EventDescriptor.Keyword = 0LL;
    UserData.Size = *(unsigned __int16 *)off_140E0A608;
    v36 = byte_14005D9F5;
    UserData.Reserved = 2;
    v37 = 50;
    v38 = 1;
    LODWORD(v31) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwWriteTransfer(qword_140E0A620, &EventDescriptor, &ActivityId, 0LL, 5u, &UserData);
    m128i_i64 = &EmptyUnicodeString;
  }
  if ( (v2[2].m128i_i32[1] & 0x20000000) == 0 )
  {
    v16 = *(_DWORD *)(v8 + 8);
    if ( v16 != 3 && v16 != 8 )
    {
LABEL_4:
      updated = v5;
      if ( v5 >= 0 )
      {
        goto LABEL_5;
      }
      v14 = v30;
LABEL_15:
      if ( updated == -1073740541 )
      {
        goto LABEL_5;
      }
      goto LABEL_16;
    }
  }
  if ( v6 == 1 )
  {
    v17 = *(_DWORD *)(v8 + 24);
    Pool2 = 0LL;
    if ( v17 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v17, 'geRV');
      if ( !Pool2 )
      {
        goto LABEL_53;
      }
    }
    v3 = Pool2;
  }
  else
  {
    v3 = *(_DWORD **)(v8 + 16);
  }
  v19 = *(_DWORD *)(v8 + 24);
  v20 = *(volatile void **)(v8 + 16);
  v31 = v3;
  updated = VrpInputBufferParameter(v6, v20, v19, &v31);
  if ( updated < 0 )
  {
    goto LABEL_13;
  }
  if ( v6 == 1 )
  {
    v21 = ExAllocatePool2(POOL_FLAG_PAGED, 4uLL, 'geRV');
    if ( v21 )
    {
      v7 = v21;
      goto LABEL_31;
    }
LABEL_53:
    v14 = v30;
    m128i_i64 = &EmptyUnicodeString;
    updated = -1073741670;
LABEL_16:
    if ( (unsigned int)dword_140E0A600 > 2 )
    {
      v15 = (const wchar_t *)v14[1].m128i_i64[1];
      if ( v15 )
      {
        m128i_i64 = v14[1].m128i_i64;
      }
      else
      {
        v15 = &cchOriginalDestLength;
      }
      v41 = v15;
      v42 = *(unsigned __int16 *)m128i_i64;
      v43 = &v30;
      UserData.Ptr = (ULONGLONG)off_140E0A608;
      v39 = &v42;
      v40 = 2LL;
      LODWORD(v30) = updated;
      v44[0] = 4LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      *(_DWORD *)&EventDescriptor.Level = 2;
      EventDescriptor.Keyword = 0LL;
      UserData.Size = *(unsigned __int16 *)off_140E0A608;
      v36 = &byte_14005D797;
      UserData.Reserved = 2;
      v37 = 47;
      v38 = 1;
      LODWORD(v31) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwWriteTransfer(qword_140E0A620, &EventDescriptor, &ActivityId, 0LL, 5u, &UserData);
    }
    goto LABEL_5;
  }
  v7 = *(volatile void **)(v8 + 32);
LABEL_31:
  v22 = *(volatile void **)(v8 + 32);
  v32 = v7;
  updated = VrpInputBufferParameter(v6, v22, 4u, &v32);
  if ( updated < 0 )
  {
    goto LABEL_13;
  }
  v14 = v30;
  v23 = *(_DWORD *)(v8 + 24);
  v29 = v30[2].m128i_i32[1];
  updated = VrpUpdateKeyInformation(*(_DWORD *)(v8 + 8), v3, v23, (unsigned int *)v7, ++v30, v29);
  if ( updated < 0 && updated != -2147483643 && updated != -1073741789 )
  {
    goto LABEL_14;
  }
  v24 = VrpOutputBufferParameter(v6, *(volatile void **)(v8 + 16), *(_DWORD *)(v8 + 24), &v31);
  if ( v24 < 0 || (v24 = VrpOutputBufferParameter(v6, *(volatile void **)(v8 + 32), 4u, &v32), v24 < 0) )
  {
    updated = v24;
    goto LABEL_14;
  }
  *(_DWORD *)(a1 + 24) = updated;
  v25 = updated;
  updated = -1073740541;
  if ( (unsigned int)dword_140E0A600 > 5 )
  {
    v26 = (const wchar_t *)v14[1].m128i_i64[1];
    if ( v26 )
    {
      v27 = v30;
    }
    else
    {
      v26 = &cchOriginalDestLength;
      v27 = (__m128i *)&EmptyUnicodeString;
    }
    v42 = v27->m128i_u16[0];
    LODWORD(v31) = *(_DWORD *)(v8 + 8);
    v43 = (__m128i **)&v31;
    v44[1] = &v32;
    UserData.Ptr = (ULONGLONG)off_140E0A608;
    LODWORD(v32) = v25;
    v39 = &v42;
    v40 = 2LL;
    v41 = v26;
    v44[0] = 4LL;
    v44[2] = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = 5;
    EventDescriptor.Keyword = 0LL;
    UserData.Size = *(unsigned __int16 *)off_140E0A608;
    v36 = (char *)&word_14005D846;
    UserData.Reserved = 2;
    v37 = 83;
    v38 = 1;
    LODWORD(v30) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwWriteTransfer(qword_140E0A620, &EventDescriptor, &ActivityId, 0LL, 6u, &UserData);
  }
LABEL_5:
  if ( v6 == 1 )
  {
    if ( v3 )
    {
      ExFreePoolWithTag(v3, 'geRV');
    }
    if ( v7 )
    {
      ExFreePoolWithTag((PVOID)v7, 'geRV');
    }
  }
  return (unsigned int)updated;
}
