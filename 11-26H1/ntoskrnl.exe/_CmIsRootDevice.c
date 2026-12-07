/*
 * XREFs of _CmIsRootDevice
 * Callers:
 *     _CmGetDeviceParent
 *     _CmSetDeviceMappedProperty
 *     _CmSetDeviceRegPropWorker
 *     _CmUpdateDevicePanel
 *     PiCMCreateDevice
 *     PiCMDeleteDeviceWorker
 *     PiCMDeviceAction
 *     PiCMGetRelatedDeviceInstance
 *     PiCMQueryRemove
 *     PiDcResetChildDeviceContainerCallback
 * Callees:
 *     NLS_UPCASE
 *     PsGetCurrentServerSiloGlobals
 *     RtlCompareMemory
 *     RtlInitUnicodeStringEx
 */

char __fastcall CmIsRootDevice(PCWSTR SourceString)
{
  _QWORD *CurrentServerSiloGlobals; // rax
  wchar_t *Buffer; // rbx
  __int64 v4; // r14
  SIZE_T v5; // rax
  wchar_t *v6; // rbp
  SIZE_T v7; // rax
  wchar_t *v8; // rbx
  const WCHAR *v9; // rdi
  wchar_t v10; // si
  int v11; // edx
  __int16 v12; // ax
  __int16 v13; // r11
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-38h] BYREF

  DestinationString = 0LL;
  if ( RtlInitUnicodeStringEx(&DestinationString, SourceString) < 0 )
  {
    return 0;
  }
  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  if ( DestinationString.Length != 24 )
  {
    return 0;
  }
  Buffer = DestinationString.Buffer;
  v4 = CurrentServerSiloGlobals[150];
  v5 = RtlCompareMemory(DestinationString.Buffer, L"HTREE\\ROOT\\0", 0x18uLL);
  if ( v5 != 24 )
  {
    v6 = Buffer + 12;
    v7 = v5 >> 1;
    v8 = &Buffer[v7];
    v9 = &aHtreeRoot0_0[v7];
    while ( v8 < v6 )
    {
      v10 = *v8;
      v11 = *v9;
      if ( *v8 != (_WORD)v11 )
      {
        NLS_UPCASE(v4, v11);
        v12 = NLS_UPCASE(v4, v10);
        if ( v12 != v13 )
        {
          return 0;
        }
      }
      ++v8;
      ++v9;
    }
  }
  return 1;
}
