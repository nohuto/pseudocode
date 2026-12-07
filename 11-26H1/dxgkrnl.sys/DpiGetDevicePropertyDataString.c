/*
 * XREFs of DpiGetDevicePropertyDataString
 * Callers:
 *     ?FillInternalAdapterInfo@DXGADAPTER@@QEBAXPEAUDXGKVMB_COMMAND_GETINTERNALADAPTERINFO_RETURN@@@Z
 *     DpiFdoInitializeFdo
 *     DpiMiracastInterfaceChange
 * Callees:
 *     memset
 */

__int64 __fastcall DpiGetDevicePropertyDataString(
        PDEVICE_OBJECT Pdo,
        DEVPROPKEY *PropertyKey,
        __int64 a3,
        POOL_FLAGS a4,
        _QWORD *a5,
        _DWORD *a6)
{
  _QWORD *v9; // rsi
  _DWORD *v10; // r14
  NTSTATUS DevicePropertyData; // eax
  unsigned int v12; // ebx
  void *Data; // rdi
  int v14; // eax
  PVOID Pool2; // rax
  ULONG Size; // ebx
  NTSTATUS v18; // eax
  ULONG Type; // [rsp+70h] [rbp+8h] BYREF
  size_t RequiredSize; // [rsp+80h] [rbp+18h] BYREF

  Type = 0;
  LODWORD(RequiredSize) = 0;
  if ( Pdo )
  {
    if ( PropertyKey )
    {
      v9 = a5;
      if ( a5 )
      {
        v10 = a6;
        if ( a6 )
        {
          DevicePropertyData = IoGetDevicePropertyData(Pdo, PropertyKey, 0, 0, 0, 0LL, (PULONG)&RequiredSize, &Type);
          v12 = DevicePropertyData;
          if ( DevicePropertyData == STATUS_BUFFER_TOO_SMALL )
          {
            if ( Type != 18 )
            {
              v12 = -1073741811;
              WdLogSingleEntry1(2LL, -1073741811LL);
              WdLogGlobalForLineNumber = 1110;
              return v12;
            }
            LODWORD(RequiredSize) = RequiredSize + 2;
            Pool2 = ExAllocatePool2(a4, (unsigned int)RequiredSize, 'trpD');
            Data = Pool2;
            if ( !Pool2 )
            {
              v12 = -1073741670;
              WdLogSingleEntry1(6LL, -1073741670LL);
              WdLogGlobalForLineNumber = 1137;
              return v12;
            }
            Size = RequiredSize;
            memset(Pool2, 0, (unsigned int)RequiredSize);
            v18 = IoGetDevicePropertyData(Pdo, PropertyKey, 0, 0, Size, Data, (PULONG)&RequiredSize, &Type);
            v12 = v18;
            if ( v18 < 0 )
            {
              WdLogSingleEntry1(2LL, v18);
              WdLogGlobalForLineNumber = 1161;
              ExFreePoolWithTag(Data, 0);
              return v12;
            }
          }
          else
          {
            WdLogSingleEntry1(2LL, DevicePropertyData);
            WdLogGlobalForLineNumber = 1100;
            if ( (v12 & 0x80000000) != 0 )
            {
              return v12;
            }
            Data = 0LL;
          }
          v14 = RequiredSize;
          *v9 = Data;
          *v10 = v14;
          return v12;
        }
      }
    }
  }
  return -1073741811LL;
}
