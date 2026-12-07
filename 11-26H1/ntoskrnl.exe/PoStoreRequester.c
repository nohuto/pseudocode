/*
 * XREFs of PoStoreRequester
 * Callers:
 *     PopDiagTracePowerRequestCreate
 *     PopUmpoSendPowerRequestOverrideQuery
 *     PoStoreDiagnosticContext
 * Callees:
 *     IoGetDeviceAttachmentBaseRefWithTag
 *     IoGetDeviceProperty
 *     memmove
 *     ObfDereferenceObjectWithTag
 *     RtlStringCbCopyUnicodeString
 */

__int64 __fastcall PoStoreRequester(__int64 a1, __int64 a2, unsigned __int64 *a3, char a4)
{
  unsigned __int64 v4; // r12
  unsigned __int64 v7; // rsi
  char *v8; // r14
  char v9; // di
  __int64 v10; // r15
  __int64 v11; // r8
  char *v12; // rdx
  char *v13; // rax
  char *v14; // rax
  unsigned __int64 v15; // rsi
  unsigned __int64 v16; // rbp
  _QWORD *v18; // rcx
  struct _DEVICE_OBJECT *DeviceAttachmentBaseRefWithTag; // rax
  struct _DEVICE_OBJECT *v20; // rbp
  NTSTATUS DeviceProperty; // eax
  const UNICODE_STRING *p_DriverName; // r8
  __int64 v23; // rax
  __int64 v24; // rcx
  unsigned __int16 *DeviceNode; // rdx
  ULONG v26; // eax
  char v27; // [rsp+70h] [rbp+8h]
  ULONG ResultLength; // [rsp+78h] [rbp+10h] BYREF
  unsigned __int16 *v29; // [rsp+80h] [rbp+18h]

  v4 = *a3;
  v27 = 0;
  v29 = 0LL;
  v7 = 40LL;
  ResultLength = 0;
  if ( a2 && v4 >= 0x28 )
  {
    v8 = (char *)(a2 + 40);
    *(_DWORD *)(a2 + 8) = *(_DWORD *)a1;
    v9 = 1;
    v10 = 40LL;
  }
  else
  {
    v8 = 0LL;
    v9 = 0;
    v10 = -a2;
  }
  if ( !*(_DWORD *)a1 )
  {
    v18 = *(_QWORD **)(a1 + 8);
    if ( !v18 )
    {
      goto LABEL_43;
    }
    DeviceAttachmentBaseRefWithTag = (struct _DEVICE_OBJECT *)IoGetDeviceAttachmentBaseRefWithTag(v18, 'gDoP');
    v20 = DeviceAttachmentBaseRefWithTag;
    if ( !DeviceAttachmentBaseRefWithTag )
    {
      goto LABEL_43;
    }
    if ( !DeviceAttachmentBaseRefWithTag->DeviceObjectExtension->DeviceNode )
    {
      goto LABEL_31;
    }
    if ( v9 )
    {
      DeviceProperty = IoGetDeviceProperty(
                         DeviceAttachmentBaseRefWithTag,
                         DevicePropertyDeviceDescription,
                         v4 - 40,
                         v8,
                         &ResultLength);
    }
    else
    {
      DeviceProperty = IoGetDeviceProperty(
                         DeviceAttachmentBaseRefWithTag,
                         DevicePropertyDeviceDescription,
                         0,
                         0LL,
                         &ResultLength);
      if ( DeviceProperty == STATUS_BUFFER_TOO_SMALL )
      {
        goto LABEL_35;
      }
    }
    if ( DeviceProperty < 0 )
    {
LABEL_31:
      p_DriverName = &v20->DriverObject->DriverName;
      v23 = (unsigned int)p_DriverName->Length + 2;
      ResultLength = p_DriverName->Length + 2;
      if ( v9 && v4 >= v23 + 40 )
      {
        v9 = 1;
        RtlStringCbCopyUnicodeString((NTSTRSAFE_PWSTR)v8, (unsigned int)v23, p_DriverName);
      }
      else
      {
        v9 = 0;
      }
    }
LABEL_35:
    v24 = ResultLength;
    v7 = ResultLength + 40LL;
    if ( v9 )
    {
      v27 = 1;
      v8 += ResultLength;
      *(_QWORD *)(a2 + 16) = v10;
    }
    DeviceNode = (unsigned __int16 *)v20->DeviceObjectExtension->DeviceNode;
    if ( DeviceNode )
    {
      v26 = DeviceNode[20] + 2;
      v29 = DeviceNode + 20;
      v7 = v26 + v24 + 40;
      ResultLength = v26;
      if ( v9 && v4 >= v7 )
      {
        v9 = 1;
        RtlStringCbCopyUnicodeString((NTSTRSAFE_PWSTR)v8, v26, (PCUNICODE_STRING)(DeviceNode + 20));
        *(_QWORD *)(a2 + 24) = &v8[-a2];
      }
      else
      {
        v9 = 0;
      }
    }
    ObfDereferenceObjectWithTag(v20, 'gDoP');
LABEL_43:
    *a3 = v7;
    if ( v9 )
    {
      goto LABEL_17;
    }
    return 3221225507LL;
  }
  if ( v9 )
  {
    *(_DWORD *)(a2 + 24) = *(_DWORD *)(a1 + 24);
    *(_DWORD *)(a2 + 28) = *(_DWORD *)(a1 + 32);
  }
  v11 = *(unsigned __int16 *)(a1 + 8);
  v12 = *(char **)(a1 + 16);
  ResultLength = *(unsigned __int16 *)(a1 + 8);
  if ( a4 )
  {
    v13 = &v12[2 * ((unsigned __int64)(unsigned int)v11 >> 1)];
    if ( (unsigned __int16)v11 >= 2u )
    {
      do
      {
        if ( *(_WORD *)v13 == 92 )
        {
          break;
        }
        v13 -= 2;
      }
      while ( v13 != v12 );
    }
    if ( v13 != v12 )
    {
      v14 = v13 + 2;
      v11 = (unsigned int)((_DWORD)v12 - (_DWORD)v14 + v11);
      v12 = v14;
      ResultLength = v11;
    }
  }
  v15 = (unsigned int)v11;
  v16 = v11 + 42;
  if ( !v9 || v4 < v16 )
  {
    *a3 = v16;
    return 3221225507LL;
  }
  memmove(v8, v12, (unsigned int)v11);
  *a3 = v16;
  *(_WORD *)&v8[2 * (v15 >> 1)] = 0;
  *(_QWORD *)(a2 + 16) = v10;
LABEL_17:
  if ( !*(_DWORD *)(a2 + 8) )
  {
    if ( !v27 )
    {
      *(_QWORD *)(a2 + 16) = 0LL;
    }
    if ( !v29 )
    {
      *(_QWORD *)(a2 + 24) = 0LL;
    }
  }
  return 0LL;
}
