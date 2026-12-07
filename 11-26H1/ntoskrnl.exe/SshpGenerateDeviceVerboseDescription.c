/*
 * XREFs of SshpGenerateDeviceVerboseDescription
 * Callers:
 *     SleepstudyHelperCreateBlockerFromComponent
 *     SleepstudyHelperCreateBlockerFromDevice
 * Callees:
 *     CmpFreeTransientPoolWithTag
 *     ExAllocatePool2
 *     IoGetDeviceProperty
 */

__int64 __fastcall SshpGenerateDeviceVerboseDescription(PDEVICE_OBJECT DeviceObject, ULONG Tag, unsigned int **a3)
{
  NTSTATUS DeviceProperty; // eax
  NTSTATUS v7; // ebx
  NTSTATUS v8; // eax
  NTSTATUS v9; // eax
  ULONG v11; // r9d
  ULONG v12; // r8d
  unsigned int v13; // r11d
  ULONG v14; // ecx
  unsigned int v15; // r10d
  unsigned int v16; // eax
  unsigned int *Pool2; // rax
  unsigned int *v18; // rdi
  char *v19; // rsi
  int v20; // ecx
  int v21; // edx
  ULONG ResultLength; // [rsp+30h] [rbp-18h] BYREF
  ULONG v23[5]; // [rsp+34h] [rbp-14h] BYREF
  ULONG BufferLength; // [rsp+A8h] [rbp+60h] BYREF

  BufferLength = 0;
  ResultLength = 0;
  v23[0] = 0;
  DeviceProperty = IoGetDeviceProperty(DeviceObject, DevicePropertyClassName, 0, 0LL, &ResultLength);
  v7 = DeviceProperty;
  if ( DeviceProperty == STATUS_OBJECT_NAME_NOT_FOUND )
  {
    ResultLength = 0;
  }
  else if ( DeviceProperty != STATUS_BUFFER_TOO_SMALL )
  {
    return (unsigned int)v7;
  }
  v8 = IoGetDeviceProperty(DeviceObject, DevicePropertyClassGuid, 0, 0LL, &BufferLength);
  v7 = v8;
  if ( v8 == STATUS_OBJECT_NAME_NOT_FOUND )
  {
    BufferLength = 0;
  }
  else if ( v8 != STATUS_BUFFER_TOO_SMALL )
  {
    return (unsigned int)v7;
  }
  v9 = IoGetDeviceProperty(DeviceObject, DevicePropertyHardwareID, 0, 0LL, v23);
  v7 = v9;
  if ( v9 == STATUS_OBJECT_NAME_NOT_FOUND )
  {
    v11 = 0;
    v23[0] = 0;
  }
  else
  {
    if ( v9 != STATUS_BUFFER_TOO_SMALL )
    {
      return (unsigned int)v7;
    }
    v11 = v23[0];
  }
  v12 = BufferLength + 12;
  if ( BufferLength >= 0xFFFFFFF4 )
  {
    return (unsigned int)-1073741675;
  }
  v13 = -1;
  v14 = v12 + ResultLength;
  v15 = -1;
  if ( v12 + ResultLength >= v12 )
  {
    v15 = v12 + ResultLength;
  }
  v7 = v14 < v12 ? 0xC0000095 : 0;
  if ( v14 >= v12 )
  {
    v16 = v15 + v11;
    if ( v15 + v11 >= v15 )
    {
      v13 = v15 + v11;
    }
    v7 = v16 < v15 ? 0xC0000095 : 0;
    if ( v16 >= v15 )
    {
      Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_PAGED, v13, Tag);
      v18 = Pool2;
      if ( !Pool2 )
      {
        return (unsigned int)-1073741670;
      }
      v19 = (char *)(Pool2 + 3);
      *Pool2 = BufferLength >> 1;
      Pool2[1] = ResultLength >> 1;
      Pool2[2] = v23[0] >> 1;
      if ( BufferLength )
      {
        v7 = IoGetDeviceProperty(DeviceObject, DevicePropertyClassGuid, BufferLength, Pool2 + 3, &BufferLength);
        if ( v7 < 0 )
        {
          goto LABEL_36;
        }
        v19 = (char *)v18 + 2 * *v18 + 12;
      }
      if ( ResultLength )
      {
        v7 = IoGetDeviceProperty(DeviceObject, DevicePropertyClassName, ResultLength, v19, &ResultLength);
        if ( v7 < 0 )
        {
          goto LABEL_36;
        }
        v19 += 2 * v18[1];
      }
      if ( !v23[0] )
      {
LABEL_24:
        *a3 = v18;
        return 0;
      }
      v7 = IoGetDeviceProperty(DeviceObject, DevicePropertyHardwareID, v23[0], v19, v23);
      if ( v7 >= 0 )
      {
        v20 = 0;
        if ( v18[2] > 2 )
        {
          do
          {
            v21 = v20;
            if ( !*(_WORD *)&v19[2 * v20] )
            {
              *(_WORD *)&v19[2 * v20] = 44;
            }
            ++v20;
          }
          while ( v21 + 3 < v18[2] );
        }
        goto LABEL_24;
      }
LABEL_36:
      CmpFreeTransientPoolWithTag(v18, Tag);
    }
  }
  return (unsigned int)v7;
}
