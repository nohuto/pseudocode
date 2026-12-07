/*
 * XREFs of PiCMGenerateDeviceInstance
 * Callers:
 *     PiCMCreateDevice
 * Callees:
 *     _CmCreateDevice
 *     _CmDeleteDevice
 *     _CmGetDeviceStatus
 *     _CmValidateDeviceName
 *     _PnpCtxRegSetValue
 *     ExAcquireResourceExclusiveLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     RtlInitUnicodeStringEx
 *     RtlStringCchCatExW
 *     RtlStringCchCopyExW
 *     RtlStringCchLengthW
 *     RtlStringCchPrintfExW
 *     RtlUpcaseUnicodeString
 *     ZwClose
 */

__int64 __fastcall PiCMGenerateDeviceInstance(NTSTRSAFE_PCWSTR pszSrc, char a2, wchar_t *a3, int a4)
{
  HANDLE v7; // rdi
  int inited; // ebx
  NTSTRSAFE_PCWSTR i; // rdx
  wchar_t v10; // cx
  NTSTRSAFE_PWSTR *v11; // r9
  NTSTRSAFE_PWSTR *v12; // r9
  wchar_t *Pool2; // rsi
  int v14; // r15d
  struct _KTHREAD *CurrentThread; // rax
  int v16; // eax
  __int64 v17; // rcx
  __int64 v19; // rcx
  size_t *pcchRemaining; // [rsp+20h] [rbp-50h]
  size_t *pcchRemaininga; // [rsp+20h] [rbp-50h]
  ULONG dwFlags; // [rsp+28h] [rbp-48h]
  ULONG dwFlagsa; // [rsp+28h] [rbp-48h]
  int v24; // [rsp+40h] [rbp-30h] BYREF
  int v25; // [rsp+44h] [rbp-2Ch] BYREF
  int v26; // [rsp+48h] [rbp-28h] BYREF
  HANDLE v27; // [rsp+50h] [rbp-20h] BYREF
  size_t pcchLength; // [rsp+58h] [rbp-18h] BYREF
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-10h] BYREF
  int v30; // [rsp+C0h] [rbp+50h] BYREF
  int v31; // [rsp+C8h] [rbp+58h] BYREF

  v31 = a4;
  *a3 = 0;
  v26 = 0;
  v25 = 0;
  v24 = 0;
  v30 = 0;
  v27 = 0LL;
  DestinationString = 0LL;
  v7 = 0LL;
  inited = RtlStringCchLengthW(pszSrc, 0xC8uLL, &pcchLength);
  if ( inited >= 0 )
  {
    for ( i = pszSrc; ; ++i )
    {
      v10 = *i;
      if ( !*i )
      {
        break;
      }
      if ( (unsigned __int16)(v10 - 33) > 0x5Eu || v10 == 44 || v10 == 92 )
      {
        return (unsigned int)-1073741773;
      }
    }
    inited = RtlStringCchCopyExW(a3, 0xC8uLL, L"Root", 0LL, 0LL, 0x800u);
    if ( inited >= 0 )
    {
      inited = RtlInitUnicodeStringEx(&DestinationString, a3);
      if ( inited >= 0 )
      {
        inited = RtlUpcaseUnicodeString(&DestinationString, &DestinationString, 0);
        if ( inited >= 0 )
        {
          inited = RtlStringCchCatExW(a3, 0xC8uLL, L"\\", v11, pcchRemaining, dwFlags);
          if ( inited >= 0 )
          {
            inited = RtlStringCchCatExW(a3, 0xC8uLL, pszSrc, v12, pcchRemaininga, dwFlagsa);
            if ( inited >= 0 )
            {
              Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x190uLL, '4pnP');
              if ( !Pool2 )
              {
                return (unsigned int)-1073741670;
              }
              v14 = 0;
              while ( 1 )
              {
                if ( v7 )
                {
                  ZwClose(v7);
                  v7 = 0LL;
                  v27 = 0LL;
                }
                inited = RtlStringCchPrintfExW(Pool2, 0xC8uLL, 0LL, 0LL, 0x800u, L"%s\\%04u");
                if ( inited < 0 )
                {
                  break;
                }
                if ( (int)CmGetDeviceStatus(*(__int64 *)&PiPnpRtlCtx, Pool2, 0LL, &v26, &v25, &v24, (unsigned int)a3) < 0 )
                {
                  CurrentThread = KeGetCurrentThread();
                  --CurrentThread->KernelApcDisable;
                  ExAcquireResourceExclusiveLite(&PnpRegistryDeviceResource, 1u);
                  LOBYTE(v31) = 0;
                  v16 = CmCreateDevice(*(_QWORD **)&PiPnpRtlCtx, Pool2, 131078, &v27, (char *)&v31, 0);
                  v7 = v27;
                  inited = v16;
                  if ( v16 < 0 )
                  {
                    goto LABEL_37;
                  }
                  if ( (_BYTE)v31 )
                  {
                    inited = CmValidateDeviceName(v17, Pool2);
                    if ( inited < 0 || (inited = RtlStringCchCopyExW(a3, 0xC8uLL, Pool2, 0LL, 0LL, 0x800u), inited < 0) )
                    {
                      CmDeleteDevice(*(_QWORD **)&PiPnpRtlCtx, Pool2, 0);
                    }
                    else if ( a2 )
                    {
                      v30 = 1;
                      inited = PnpCtxRegSetValue(v19, v7, L"Phantom", 4u, &v30, 4u);
                    }
LABEL_37:
                    ExReleaseResourceLite(&PnpRegistryDeviceResource);
                    KeLeaveCriticalRegion();
                    break;
                  }
                  ExReleaseResourceLite(&PnpRegistryDeviceResource);
                  KeLeaveCriticalRegion();
                }
                if ( (unsigned int)++v14 > 0x270F )
                {
                  inited = -2147483622;
                  break;
                }
              }
              if ( v7 )
              {
                ZwClose(v7);
              }
              ExFreePoolWithTag(Pool2, '4pnP');
            }
          }
        }
      }
    }
  }
  if ( inited == -2147483643 )
  {
    return (unsigned int)-1073741789;
  }
  return (unsigned int)inited;
}
