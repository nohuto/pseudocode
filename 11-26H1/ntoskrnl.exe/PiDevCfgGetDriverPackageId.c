/*
 * XREFs of PiDevCfgGetDriverPackageId
 * Callers:
 *     PiDevCfgBuildRollbackDriverPackageIds
 *     PiDevCfgCheckDeviceNeedsUpdate
 *     PiDevCfgFindDeviceMigrationNode
 *     PiDevCfgGetDeviceClassDriverConfigurable
 *     PiDevCfgQueryDriverNode
 *     PiDevCfgQueryIncludedDriverNode
 * Callees:
 *     _PnpOpenObjectRegKey
 *     PiDevCfgQueryObjectProperties
 *     ZwClose
 */

__int64 __fastcall PiDevCfgGetDriverPackageId(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  int ObjectProperties; // ebx
  _QWORD v7[3]; // [rsp+40h] [rbp-38h] BYREF
  int v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+5Ch] [rbp-1Ch]
  __int64 v10; // [rsp+60h] [rbp-18h]
  HANDLE Handle; // [rsp+B0h] [rbp+38h] BYREF

  Handle = 0LL;
  ObjectProperties = PnpOpenObjectRegKey(*(__int64 *)&PiPnpRtlCtx, a1, 9, 131097, 0, (__int64)&Handle);
  if ( ObjectProperties >= 0 )
  {
    v7[0] = DEVPKEY_DriverInfFile_ActiveDriverPackage;
    v7[1] = 18LL;
    v8 = 0;
    v10 = 0LL;
    v7[2] = a2;
    v9 = 6;
    ObjectProperties = PiDevCfgQueryObjectProperties(v4, a1, 9u, Handle, (__int64)v7, 1u);
    if ( ObjectProperties >= 0 && (int)v10 < 0 )
    {
      ObjectProperties = v10;
    }
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return (unsigned int)ObjectProperties;
}
