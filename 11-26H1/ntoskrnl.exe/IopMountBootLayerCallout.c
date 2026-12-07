/*
 * XREFs of IopMountBootLayerCallout
 * Callers:
 *     <none>
 * Callees:
 *     HeadlessKernelAddLogEntry
 *     IoMountBootLayer
 *     IopCreateArcNamesDisk
 *     IopMountCimfsLayer
 *     PnpBootDeviceWait
 *     PnpWaitForDevicesToStart
 *     RtlDuplicateUnicodeString
 *     SbpAddTransportToInstance
 *     SbpStartLanman
 *     SbpWaitForVmbus
 */

void __fastcall IopMountBootLayerCallout(__int64 *Parameter)
{
  _DWORD **v1; // rdi
  int started; // ebx
  __int64 v4; // rsi
  UNICODE_STRING *v5; // rbp
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // eax
  __int64 v11; // [rsp+20h] [rbp-48h] BYREF
  _DWORD *v12; // [rsp+28h] [rbp-40h]
  UNICODE_STRING *v13; // [rsp+30h] [rbp-38h]

  v1 = (_DWORD **)Parameter[1];
  if ( v1 && **v1 != 1 )
  {
    started = -1073741811;
    goto LABEL_25;
  }
  v4 = *Parameter;
  v5 = (UNICODE_STRING *)Parameter[2];
  v6 = *(_DWORD *)*Parameter - 1;
  if ( !v6 )
  {
    v12 = 0LL;
    v11 = v4;
    v13 = v5;
    if ( v1 )
    {
      v12 = *v1;
    }
    IopCreateArcNamesDisk();
    v10 = PnpBootDeviceWait(KeLoaderBlock_0, 1, (__int64)IopMountBlockIoLayerCallback, (__int64)&v11);
    goto LABEL_24;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    v10 = IopMountCimfsLayer(v4, (__int64)v1, v5);
    goto LABEL_24;
  }
  v8 = v7 - 1;
  if ( v8 )
  {
    v9 = v8 - 1;
    if ( v9 )
    {
      if ( (unsigned int)(v9 - 1) < 2 )
      {
        started = 0;
        if ( !PnpWaitForDevicesToStart() )
        {
          HeadlessKernelAddLogEntry(0x13u, 0LL);
          LODWORD(IopInitFailCode) = 27;
          started = -1073740675;
        }
      }
      else
      {
        started = -1073741637;
      }
      goto LABEL_25;
    }
    started = SbpStartLanman();
    if ( started < 0 )
    {
      goto LABEL_25;
    }
    started = SbpWaitForVmbus();
    if ( started < 0 )
    {
      goto LABEL_25;
    }
    started = SbpAddTransportToInstance();
    if ( started < 0 || !v5 )
    {
      goto LABEL_25;
    }
    v10 = RtlDuplicateUnicodeString(0, &OsSharePath, v5);
LABEL_24:
    started = v10;
    goto LABEL_25;
  }
  if ( (*(_DWORD *)(v4 + 44) & 1) == 0
    || (started = PnpBootDeviceWait(KeLoaderBlock_0, 1, (__int64)IopFormatBootDevice, 0LL), started >= 0) )
  {
    IoMountBootLayer(*(_QWORD *)(v4 + 8), (__int64)v1, (__int64)v5);
    started = 0;
  }
LABEL_25:
  *((_DWORD *)Parameter + 6) = started;
}
