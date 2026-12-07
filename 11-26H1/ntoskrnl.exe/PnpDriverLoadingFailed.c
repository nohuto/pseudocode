/*
 * XREFs of PnpDriverLoadingFailed
 * Callers:
 *     IopInitializeBuiltinDriver
 *     IopLoadDriver
 * Callees:
 *     __security_check_cookie
 *     ExAcquireResourceSharedLite
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     IopGetRegistryValue
 *     IopReleaseDeviceResources
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObject
 *     PipIsDevNodeDNStarted
 *     PipOpenServiceEnumKeys
 *     PipServiceInstanceToDeviceInstance
 *     PipSetDevNodeProblem
 *     PipSetDevNodeState
 *     PnpDeviceObjectFromDeviceInstanceWithTag
 *     PoFxAbandonDevice
 *     RtlStringCchPrintfExW
 *     ZwClose
 *     ZwDeleteValueKey
 *     ZwOpenKey
 *     ZwSetValueKey
 */

NTSTATUS __fastcall PnpDriverLoadingFailed(wchar_t *a1, UNICODE_STRING *a2)
{
  NTSTRSAFE_PWSTR v3; // rsi
  NTSTATUS result; // eax
  int v5; // r13d
  NTSTATUS RegistryValue; // edi
  unsigned int v7; // ebx
  unsigned int i; // r15d
  _QWORD *v9; // rax
  _QWORD *v10; // r14
  __int64 v11; // rcx
  __int64 v12; // r8
  struct _KTHREAD *CurrentThread; // rax
  __int64 v14; // rdi
  struct _KTHREAD *v15; // rax
  int v16; // r15d
  unsigned int j; // edi
  signed __int64 v18; // rax
  unsigned int *v19; // r14
  signed __int64 v20; // rax
  __int64 v21; // [rsp+30h] [rbp-99h]
  UNICODE_STRING ValueName; // [rsp+40h] [rbp-89h] BYREF
  unsigned int v23; // [rsp+50h] [rbp-79h] BYREF
  HANDLE KeyHandle; // [rsp+58h] [rbp-71h] BYREF
  NTSTRSAFE_PWSTR ppszDestEnd; // [rsp+60h] [rbp-69h] BYREF
  int Data; // [rsp+68h] [rbp-61h] BYREF
  int v27; // [rsp+6Ch] [rbp-5Dh]
  PVOID P; // [rsp+70h] [rbp-59h] BYREF
  PVOID v29[2]; // [rsp+78h] [rbp-51h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+88h] [rbp-41h] BYREF
  wchar_t pszDest[20]; // [rsp+B8h] [rbp-11h] BYREF

  ppszDestEnd = a1;
  Data = 0;
  P = 0LL;
  v23 = 0;
  v3 = a1;
  KeyHandle = 0LL;
  *(_OWORD *)v29 = 0LL;
  ValueName = 0LL;
  if ( a1 )
  {
    ObjectAttributes.RootDirectory = a1;
    ValueName.Buffer = L"Enum";
    v27 = 0;
    ObjectAttributes.ObjectName = &ValueName;
    v5 = 0;
    *(_DWORD *)&ValueName.Length = 655368;
    *(_QWORD *)&ObjectAttributes.Length = 48LL;
    *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    result = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
  }
  else
  {
    result = PipOpenServiceEnumKeys(a2, 0x20019u, (HANDLE *)&ppszDestEnd, &KeyHandle, 0);
    v3 = ppszDestEnd;
    v5 = 1;
    v27 = 1;
  }
  if ( result >= 0 )
  {
    ValueName.Buffer = L"INITSTARTFAILED";
    *(_DWORD *)&ValueName.Length = 2097182;
    Data = 1;
    ZwSetValueKey(KeyHandle, &ValueName, 0, 4u, &Data, 4u);
    RegistryValue = IopGetRegistryValue(KeyHandle, L"Count", 0, &P);
    if ( RegistryValue < 0 )
    {
      goto LABEL_43;
    }
    v7 = 0;
    if ( *((_DWORD *)P + 1) == 4 && *((_DWORD *)P + 3) >= 4u )
    {
      v7 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
    }
    ExFreePoolWithTag(P, 0);
    if ( v7 )
    {
      v23 = v7;
      for ( i = 0; i < v7; ++i )
      {
        if ( PipServiceInstanceToDeviceInstance(v3, a2, i, (UNICODE_STRING *)v29) >= 0 )
        {
          v9 = PnpDeviceObjectFromDeviceInstanceWithTag((__int64)v29, 0x746C6644u);
          v10 = v9;
          if ( v9 )
          {
            v11 = v9[39];
            if ( *(_QWORD *)(v11 + 40) )
            {
              if ( !(unsigned int)PipIsDevNodeDNStarted(*(_QWORD *)(v11 + 40)) )
              {
                IopReleaseDeviceResources(v12, 1);
              }
            }
          }
          CurrentThread = KeGetCurrentThread();
          --CurrentThread->KernelApcDisable;
          ExAcquireResourceSharedLite(&PnpRegistryDeviceResource, 1u);
          if ( v10 )
          {
            v14 = *(_QWORD *)(v10[39] + 40LL);
            if ( v14 && (*(_DWORD *)(v14 + 396) & 1) != 0 && (unsigned int)(*(_DWORD *)(v14 + 300) - 777) <= 1 )
            {
              PoFxAbandonDevice(v14);
              PipSetDevNodeState(v14, 788);
              PipSetDevNodeProblem(v14, 24, 0);
            }
            ObfDereferenceObject(v10);
          }
          ExFreePoolWithTag(v29[1], 0);
          ExReleaseResourceLite(&PnpRegistryDeviceResource);
          KeLeaveCriticalRegion();
        }
      }
      if ( v23 != v7 )
      {
        v15 = KeGetCurrentThread();
        --v15->KernelApcDisable;
        ExAcquireResourceSharedLite(&PnpRegistryDeviceResource, 1u);
        if ( v23 )
        {
          v16 = 0;
          for ( j = 0; j < v7; ++j )
          {
            LODWORD(v21) = j;
            ppszDestEnd = pszDest;
            RtlStringCchPrintfExW(pszDest, 0xAuLL, &ppszDestEnd, 0LL, 0, L"%u", v21);
            ValueName.MaximumLength = 20;
            v18 = ppszDestEnd - pszDest;
            if ( (_DWORD)v18 == -1 )
            {
              ValueName.Length = 20;
            }
            else
            {
              ValueName.Length = 2 * v18;
            }
            ValueName.Buffer = pszDest;
            if ( IopGetRegistryValue(KeyHandle, pszDest, 0, &P) >= 0 )
            {
              v19 = (unsigned int *)P;
              if ( j != v16 )
              {
                ZwDeleteValueKey(KeyHandle, &ValueName);
                LODWORD(v21) = v16;
                ppszDestEnd = pszDest;
                RtlStringCchPrintfExW(pszDest, 0xAuLL, &ppszDestEnd, 0LL, 0, L"%u", v21);
                ValueName.MaximumLength = 20;
                v20 = ppszDestEnd - pszDest;
                if ( (_DWORD)v20 == -1 )
                {
                  ValueName.Length = 20;
                }
                else
                {
                  ValueName.Length = 2 * v20;
                }
                ValueName.Buffer = pszDest;
                ZwSetValueKey(KeyHandle, &ValueName, 0, 1u, (char *)v19 + v19[2], v19[3]);
              }
              ExFreePoolWithTag(v19, 0);
              ++v16;
            }
          }
          v5 = v27;
        }
        ValueName.Buffer = L"Count";
        *(_DWORD *)&ValueName.Length = 786442;
        ZwSetValueKey(KeyHandle, &ValueName, 0, 4u, &v23, 4u);
        ValueName.Buffer = L"NextInstance";
        *(_DWORD *)&ValueName.Length = 1703960;
        ZwSetValueKey(KeyHandle, &ValueName, 0, 4u, &v23, 4u);
        ExReleaseResourceLite(&PnpRegistryDeviceResource);
        KeLeaveCriticalRegion();
      }
      ZwClose(KeyHandle);
      if ( v5 )
      {
        ZwClose(v3);
      }
      return 0;
    }
    else
    {
LABEL_43:
      ZwClose(KeyHandle);
      if ( v5 )
      {
        ZwClose(v3);
      }
      return RegistryValue;
    }
  }
  return result;
}
