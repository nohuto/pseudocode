/*
 * XREFs of IopInitializeSystemDrivers
 * Callers:
 *     IoInitSystem
 * Callees:
 *     CmGetSystemDriverList
 *     ExFreePoolWithTag
 *     ExIsManufacturingModeEnabled
 *     InbvIndicateProgress
 *     IopGetDriverNameFromKeyNode
 *     IopGetRegistryValue
 *     IopLoadDriver
 *     IopOpenRegistryKeyEx
 *     IopReferenceDriverObjectByName
 *     ObfDereferenceObjectWithTag
 *     PipCheckDependencies
 *     PipFreeGroupTree
 *     PipLookupGroupName
 *     PnpDiagnosticTrace
 *     PnpRequestDeviceAction
 *     PnpWaitForDevicesToStart
 *     RtlFreeAnsiString
 *     ZwClose
 */

__int64 IopInitializeSystemDrivers()
{
  BOOLEAN IsManufacturingModeEnabled; // al
  HANDLE *SystemDriverList; // rax
  void **v2; // rbx
  HANDLE *v3; // r14
  PVOID v4; // rdi
  int v5; // edi
  PVOID v6; // rsi
  _WORD *v7; // rdi
  int v8; // eax
  void *v9; // rcx
  __int64 v10; // rcx
  UNICODE_STRING v12; // [rsp+40h] [rbp-30h] BYREF
  UNICODE_STRING String1; // [rsp+50h] [rbp-20h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+60h] [rbp-10h] BYREF
  int v15; // [rsp+B0h] [rbp+40h] BYREF
  PVOID P; // [rsp+B8h] [rbp+48h] BYREF
  HANDLE Handle; // [rsp+C0h] [rbp+50h] BYREF

  v15 = 0;
  Handle = 0LL;
  P = 0LL;
  String1 = 0LL;
  v12 = 0LL;
  UnicodeString = 0LL;
  PnpDiagnosticTrace(&KMPnPEvt_SystemStart_Start, 0, 0LL);
  IsManufacturingModeEnabled = ExIsManufacturingModeEnabled();
  SystemDriverList = CmGetSystemDriverList((unsigned __int64)Data & -(__int64)(IsManufacturingModeEnabled != 0));
  v2 = SystemDriverList;
  if ( SystemDriverList )
  {
    v3 = SystemDriverList;
    if ( *SystemDriverList )
    {
      do
      {
        if ( (int)IopGetDriverNameFromKeyNode(*v2, &UnicodeString) >= 0
          && (v4 = IopReferenceDriverObjectByName(&UnicodeString), RtlFreeAnsiString(&UnicodeString), v4) )
        {
          ObfDereferenceObjectWithTag(v4, 'tlfD');
        }
        else
        {
          *(_DWORD *)&v12.Length = 655368;
          v12.Buffer = L"Enum";
          if ( IopOpenRegistryKeyEx(&Handle, *v2, &v12, 0x20019u) < 0 )
          {
            goto LABEL_13;
          }
          v5 = 0;
          if ( IopGetRegistryValue(Handle, L"INITSTARTFAILED", 0, &P) >= 0 )
          {
            if ( *((_DWORD *)P + 3) == 4 )
            {
              v5 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
            }
            ExFreePoolWithTag(P, 0);
          }
          ZwClose(Handle);
          if ( !v5 )
          {
LABEL_13:
            if ( IopGetRegistryValue(*v2, L"Group", 0, &P) < 0 )
            {
              v7 = 0LL;
            }
            else
            {
              v6 = P;
              if ( *((_DWORD *)P + 3) )
              {
                String1.Length = *((_WORD *)P + 6);
                String1.MaximumLength = String1.Length;
                String1.Buffer = (wchar_t *)((char *)P + *((unsigned int *)P + 2));
                v7 = PipLookupGroupName((const void **)&String1, 1);
              }
              else
              {
                v7 = 0LL;
              }
              ExFreePoolWithTag(v6, 0);
            }
            v8 = PipCheckDependencies(*v2);
            v9 = *v2;
            if ( v8 )
            {
              if ( (int)IopLoadDriver(v9, 1, 0, &v15) >= 0 && v7 )
              {
                ++*((_DWORD *)v7 + 7);
              }
            }
            else
            {
              ZwClose(v9);
            }
            InbvIndicateProgress(v10);
            goto LABEL_25;
          }
        }
        ZwClose(*v2);
LABEL_25:
        ++v2;
      }
      while ( *v2 );
    }
    ExFreePoolWithTag(v3, 0);
  }
  PnpRequestDeviceAction(*((PVOID *)IopRootDeviceNode + 4), 17, 0, 0LL, 0LL, 0LL, 0LL);
  if ( !PnpBootOptions )
  {
    PnpWaitForDevicesToStart();
  }
  PnpRequestDeviceAction(*((PVOID *)IopRootDeviceNode + 4), 18, 0, 0LL, 0LL, 0LL, 0LL);
  if ( IopGroupListHead )
  {
    PipFreeGroupTree((_QWORD *)IopGroupListHead);
  }
  PnpDiagnosticTrace(&KMPnPEvt_SystemStart_Stop, 0, 0LL);
  return 0LL;
}
