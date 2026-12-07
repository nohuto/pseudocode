/*
 * XREFs of RIMStoreRawDataInPointerDeviceFrame
 * Callers:
 *     rimCreateAndProcessPointerDeviceButtonOnlyFrame
 *     rimDoProcessAnyPointerDeviceInput
 *     RIMInsertSimulatedContactEndStateInFrame
 *     rimInsertSimulatedContactKeepAliveStateInFrame
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 *     memmove
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall RIMStoreRawDataInPointerDeviceFrame(
        __int64 a1,
        __int64 a2,
        const void *a3,
        unsigned int a4,
        _DWORD *a5)
{
  _QWORD *v5; // rcx
  SIZE_T v6; // rbp
  _QWORD *v8; // rbx
  int v9; // eax
  _QWORD *v10; // rdi
  PVOID v11; // rax
  void *v12; // rcx
  __int64 v13; // rax

  v5 = (_QWORD *)(a1 + 728);
  v6 = a4;
  *a5 = 0;
  v8 = (_QWORD *)*v5;
  if ( (_QWORD *)*v5 != v5 )
  {
    while ( v8[3] != *(_QWORD *)(a2 + 16) )
    {
      v8 = (_QWORD *)*v8;
      if ( v8 == v5 )
      {
        return;
      }
    }
    if ( v8 )
    {
      if ( !*((_DWORD *)v8 + 4) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 837);
      }
      if ( !(_DWORD)v6 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 347);
      }
      *a5 = 0;
      if ( a3 )
      {
        v9 = *((_DWORD *)v8 + 12);
        *a5 = v9 + 1;
        if ( v9 != -1 )
        {
          v10 = Win32AllocPoolZInitImpl(256LL, 0x18uLL, 1685222226LL);
          if ( v10 )
          {
            v11 = Win32AllocPoolZInitImpl(256LL, v6, 1685222226LL);
            v10[1] = v11;
            if ( v11 )
            {
              v12 = (void *)v10[1];
              *(_DWORD *)v10 = *a5;
              *((_DWORD *)v10 + 1) = v6;
              memmove(v12, a3, v6);
              v10[2] = 0LL;
              v13 = v8[8];
              if ( v13 )
              {
                *(_QWORD *)(v13 + 16) = v10;
              }
              else
              {
                if ( *((_DWORD *)v8 + 12) )
                {
                  MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 390);
                }
                if ( v8[7] )
                {
                  MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 391);
                }
                v8[7] = v10;
              }
              v8[8] = v10;
              *((_DWORD *)v8 + 12) = *a5;
            }
            else
            {
              GreDeleteFastMutex((char *)v10);
            }
          }
        }
      }
    }
  }
}
