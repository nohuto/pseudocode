/*
 * XREFs of BcdEnumerateObjects
 * Callers:
 *     SepSecureBootCorrectBcd
 * Callees:
 *     BiAcquireBcdSyncMutant
 *     BiCloseKey
 *     BiEnumerateSubKeys
 *     BiGetObjectDescription
 *     BiIsEnumerateMatch
 *     BiLogMessage
 *     BiOpenKey
 *     BiReleaseBcdSyncMutant
 *     ExFreePoolWithTag
 *     RtlGUIDFromString
 *     RtlInitUnicodeString
 *     RtlULongLongToULong
 */

NTSTATUS BcdEnumerateObjects(
        HANDLE BcdStoreHandle,
        PBCD_OBJECT_DESCRIPTION BcdEnumDescriptor,
        PVOID Buffer,
        PULONG BufferSize,
        PULONG ObjectCount)
{
  char *v5; // rdi
  PULONG v6; // r13
  char v9; // si
  NTSTATUS v10; // eax
  NTSTATUS v11; // r8d
  int v13; // eax
  HANDLE v14; // r12
  int v15; // ebx
  int v16; // eax
  __int64 v17; // r15
  __int64 i; // rsi
  int ObjectDescription; // ebx
  ULONG v20; // ecx
  ULONG v21; // r14d
  ULONG v22; // r12d
  _QWORD *v23; // rsi
  ULONG j; // r13d
  int v25; // ebx
  __int64 v26; // rax
  char v27; // [rsp+20h] [rbp-40h]
  ULONG v28; // [rsp+24h] [rbp-3Ch] BYREF
  ULONG pulResult; // [rsp+28h] [rbp-38h] BYREF
  ULONG v30; // [rsp+2Ch] [rbp-34h] BYREF
  HANDLE Handle; // [rsp+30h] [rbp-30h] BYREF
  __int64 v32; // [rsp+38h] [rbp-28h] BYREF
  HANDLE v33; // [rsp+40h] [rbp-20h] BYREF
  char *v34; // [rsp+48h] [rbp-18h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-10h] BYREF
  GUID *Guid; // [rsp+B0h] [rbp+50h]

  Guid = (GUID *)Buffer;
  v5 = 0LL;
  v32 = 0LL;
  v6 = BufferSize;
  Handle = 0LL;
  v30 = 0;
  v28 = 0;
  DestinationString = 0LL;
  if ( !Buffer && *BufferSize || !ObjectCount || !BcdEnumDescriptor->Version )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v9 = (unsigned __int8)BcdStoreHandle & 1;
  v27 = (unsigned __int8)BcdStoreHandle & 1;
  v10 = BiAcquireBcdSyncMutant((unsigned __int8)BcdStoreHandle & 1);
  if ( v10 >= 0 )
  {
    v33 = 0LL;
    pulResult = 0;
    v34 = 0LL;
    v13 = BiOpenKey((unsigned __int64)BcdStoreHandle, L"Objects", 0x20019u, &v33);
    v14 = v33;
    v15 = v13;
    if ( v13 >= 0 )
    {
      v16 = BiEnumerateSubKeys((unsigned __int64)v33, &v34, &v28);
      v5 = v34;
      v15 = v16;
      if ( v16 >= 0 )
      {
        v17 = 0LL;
        for ( i = 0LL; (unsigned int)i < v28; i = (unsigned int)(i + 1) )
        {
          if ( (int)BiOpenKey((unsigned __int64)v14, *(const WCHAR **)&v5[8 * i], 0x20019u, &Handle) >= 0 )
          {
            ObjectDescription = BiGetObjectDescription((unsigned __int64)Handle, &v32);
            BiCloseKey(Handle);
            if ( ObjectDescription >= 0 && BiIsEnumerateMatch(BcdEnumDescriptor->Type, HIDWORD(v32)) )
            {
              v17 = (unsigned int)(v17 + 1);
            }
          }
        }
        v15 = RtlULongLongToULong(24 * v17, &pulResult);
        if ( v15 >= 0 )
        {
          v15 = RtlULongLongToULong(8 * v17, &v30);
          if ( v15 >= 0 )
          {
            v20 = (pulResult + 7) & 0xFFFFFFF8;
            v21 = v20 + ((v30 + 7) & 0xFFFFFFF8);
            pulResult = v21;
            if ( v21 < v20 )
            {
              v15 = -1073741675;
            }
            else if ( v21 <= *v6 )
            {
              v22 = 0;
              v23 = (_QWORD *)((char *)&Guid->Data1 + v20);
              if ( v28 )
              {
                for ( j = 0; j < v28; ++j )
                {
                  if ( v22 >= (unsigned int)v17 )
                  {
                    break;
                  }
                  if ( (int)BiOpenKey((unsigned __int64)v33, *(const WCHAR **)&v5[8 * j], 0x20019u, &Handle) >= 0 )
                  {
                    v25 = BiGetObjectDescription((unsigned __int64)Handle, &v32);
                    BiCloseKey(Handle);
                    if ( v25 >= 0 && BiIsEnumerateMatch(BcdEnumDescriptor->Type, HIDWORD(v32)) )
                    {
                      RtlInitUnicodeString(&DestinationString, *(PCWSTR *)&v5[8 * j]);
                      if ( RtlGUIDFromString(&DestinationString, Guid) >= 0 )
                      {
                        v26 = v32;
                        *(_QWORD *)&Guid[1].Data1 = v23;
                        *v23++ = v26;
                        ++v22;
                        Guid = (GUID *)((char *)Guid + 24);
                      }
                    }
                  }
                }
                v21 = pulResult;
                v6 = BufferSize;
              }
              v15 = 0;
              *v6 = v21;
              *ObjectCount = v22;
              v14 = v33;
            }
            else
            {
              v15 = -1073741789;
              *v6 = v21;
              *ObjectCount = v17;
            }
          }
        }
        v9 = v27;
      }
    }
    if ( v14 )
    {
      BiCloseKey(v14);
    }
    if ( v5 )
    {
      ExFreePoolWithTag(v5, 'KDCB');
    }
    BiReleaseBcdSyncMutant(v9);
    return v15;
  }
  else
  {
    BiLogMessage(4LL, (__int64)L"BcdEnumerateObjects: Failed to acquire BCD sync mutant. Status: %x", (unsigned int)v10);
    return v11;
  }
}
