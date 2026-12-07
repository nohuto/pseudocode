/*
 * XREFs of NtPnpGetDeviceInterfaceList
 * Callers:
 *     SmpRunSecureKernelTrustlets
 * Callees:
 *     __security_check_cookie
 *     NtPnpGetObjectProperty
 *     RtlStringCchCopyExW
 */

__int64 __fastcall NtPnpGetDeviceInterfaceList(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        wchar_t *a5,
        _DWORD *a6)
{
  NTSTATUS v7; // ebx
  ULONG OutputBufferLength; // ebx
  wchar_t *OutputBuffer; // rax
  wchar_t *v10; // r14
  ULONG v11; // ebx
  wchar_t *Heap; // rax
  __int64 v13; // rcx
  const wchar_t *v14; // rdx
  size_t v15; // r13
  __int64 v16; // rax
  size_t v17; // rax
  ULONG IoControlCode; // [rsp+28h] [rbp-D8h]
  ULONG dwFlags; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v21; // [rsp+54h] [rbp-ACh]
  __int64 v22; // [rsp+58h] [rbp-A8h] BYREF
  size_t v23; // [rsp+60h] [rbp-A0h]
  NTSTRSAFE_PWSTR ppszDestEnd; // [rsp+68h] [rbp-98h] BYREF
  size_t pcchRemaining; // [rsp+70h] [rbp-90h] BYREF
  NTSTRSAFE_PCWSTR pszSrc; // [rsp+78h] [rbp-88h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+80h] [rbp-80h] BYREF
  __int64 InputBuffer; // [rsp+90h] [rbp-70h] BYREF
  GUID v29; // [rsp+98h] [rbp-68h]
  __int64 v30; // [rsp+A8h] [rbp-58h]
  int v31; // [rsp+B0h] [rbp-50h]
  int v32; // [rsp+B4h] [rbp-4Ch]
  wchar_t v33[200]; // [rsp+C0h] [rbp-40h] BYREF

  IoStatusBlock = 0LL;
  if ( NtPnpDeviceApiDriverHandle )
  {
    if ( a5 && a4 < 2 )
    {
      return (unsigned int)-1073741811;
    }
    v31 = 0;
    InputBuffer = 40LL;
    v29 = GUID_DEVINTERFACE_SECUREKERNEL_TRUSTLET;
    v32 = 20;
    v30 = 0LL;
    OutputBufferLength = 2 * a4 + 20;
    OutputBuffer = (wchar_t *)RtlAllocateHeap(
                                *(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL),
                                0,
                                OutputBufferLength);
    v10 = OutputBuffer;
    if ( !OutputBuffer )
    {
      return (unsigned int)-1073741670;
    }
    v7 = NtDeviceIoControlFile(
           NtPnpDeviceApiDriverHandle,
           0LL,
           0LL,
           0LL,
           &IoStatusBlock,
           0x470807u,
           &InputBuffer,
           0x28u,
           OutputBuffer,
           OutputBufferLength);
    if ( v7 >= 0 )
    {
      v7 = *((_DWORD *)v10 + 1);
      if ( v7 == STATUS_OBJECT_NAME_NOT_FOUND )
      {
        if ( a6 )
        {
          *a6 = 1;
        }
        if ( !a4 )
        {
          v7 = STATUS_BUFFER_TOO_SMALL;
          goto LABEL_54;
        }
        v7 = 0;
        goto LABEL_14;
      }
      if ( (int)(v7 + 0x80000000) >= 0 && v7 != STATUS_BUFFER_TOO_SMALL )
      {
        goto LABEL_54;
      }
      if ( *((_DWORD *)v10 + 2) >> 1 == 1 )
      {
LABEL_19:
        if ( a6 )
        {
          *a6 = 1;
        }
        if ( v7 < 0 )
        {
          goto LABEL_54;
        }
        if ( !a4 )
        {
          v7 = STATUS_INTERNAL_ERROR;
          goto LABEL_54;
        }
LABEL_14:
        *a5 = 0;
        goto LABEL_54;
      }
      if ( v7 != STATUS_BUFFER_TOO_SMALL )
      {
        goto LABEL_28;
      }
      v11 = *((_DWORD *)v10 + 2) + 20;
      RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v10);
      Heap = (wchar_t *)RtlAllocateHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v11);
      v10 = Heap;
      if ( !Heap )
      {
        return (unsigned int)-1073741670;
      }
      v7 = NtDeviceIoControlFile(
             NtPnpDeviceApiDriverHandle,
             0LL,
             0LL,
             0LL,
             &IoStatusBlock,
             0x470807u,
             &InputBuffer,
             0x28u,
             Heap,
             v11);
      if ( v7 >= 0 )
      {
        v7 = *((_DWORD *)v10 + 1);
        if ( v7 >= 0 )
        {
LABEL_28:
          if ( *((_DWORD *)v10 + 2) >> 1 != 1 )
          {
            v13 = 0LL;
            v14 = v10 + 8;
            v15 = a4 - 1;
            v21 = 0;
            pcchRemaining = v15;
            ppszDestEnd = a5;
            while ( 1 )
            {
              pszSrc = v14;
              if ( !*v14 )
              {
                break;
              }
              v16 = -1LL;
              do
              {
                ++v16;
              }
              while ( v14[v16] );
              v22 = 0x19000000000LL;
              v33[0] = 0;
              v23 = v16 + 1;
              if ( (int)NtPnpGetObjectProperty(
                          4,
                          v14,
                          2 * ((int)v16 + 1),
                          (__int64)&DEVPKEY_Device_InstanceId,
                          &v22,
                          v33,
                          (unsigned int *)&v22 + 1) >= 0
                && (_DWORD)v22 == 18
                && HIDWORD(v22) >= 2
                && (v22 = 0x100000000LL,
                    LOBYTE(dwFlags) = 0,
                    (int)NtPnpGetObjectProperty(
                           1,
                           v33,
                           0x190u,
                           (__int64)&DEVPKEY_Device_IsPresent,
                           &v22,
                           &dwFlags,
                           (unsigned int *)&v22 + 1) >= 0)
                && v22 == 0x100000011LL
                && (_BYTE)dwFlags == 0xFF )
              {
                if ( v15 >= v23 )
                {
                  v7 = RtlStringCchCopyExW(ppszDestEnd, v15, pszSrc, &ppszDestEnd, &pcchRemaining, IoControlCode);
                  if ( v7 < 0 )
                  {
                    goto LABEL_46;
                  }
                  ++ppszDestEnd;
                  v15 = --pcchRemaining;
                }
                v17 = v23;
                v13 = (unsigned int)v23 + v21;
                v21 += v23;
              }
              else
              {
                v13 = v21;
                v17 = v23;
              }
              v14 = &pszSrc[v17];
            }
            if ( v7 < 0 )
            {
LABEL_46:
              if ( a4 )
              {
                *a5 = 0;
              }
              goto LABEL_54;
            }
            if ( (unsigned int)v13 >= a4 )
            {
              v7 = STATUS_BUFFER_TOO_SMALL;
              if ( a4 )
              {
                *a5 = 0;
              }
            }
            else
            {
              a5[v13] = 0;
              LODWORD(v13) = v21;
            }
            if ( a6 )
            {
              *a6 = v13 + 1;
            }
            goto LABEL_54;
          }
          goto LABEL_19;
        }
      }
    }
LABEL_54:
    RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v10);
    return (unsigned int)v7;
  }
  return (unsigned int)-1073740759;
}
