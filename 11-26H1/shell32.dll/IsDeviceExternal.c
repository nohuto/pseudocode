/*
 * XREFs of ?IsDeviceExternal@@YAKPEAXPEAU_DO_DEVINFO_DATA@@PEAE@Z
 * Callers:
 *     IsDiskExternal
 * Callees:
 *     <none>
 */

DWORD __fastcall IsDeviceExternal(__int64 a1, struct _DO_DEVINFO_DATA *a2, unsigned __int8 *a3)
{
  __int64 v5; // [rsp+28h] [rbp-30h]
  __int64 v6; // [rsp+38h] [rbp-20h]
  _DWORD v7[6]; // [rsp+40h] [rbp-18h] BYREF
  char v8; // [rsp+70h] [rbp+18h] BYREF
  int v9; // [rsp+78h] [rbp+20h] BYREF

  LODWORD(v6) = 0;
  v8 = 0;
  v9 = 0;
  v7[0] = 0;
  *a3 = 0;
  LODWORD(v5) = 1;
  if ( !(unsigned int)DevObjGetDeviceProperty(
                        a1,
                        (__int64)a2,
                        (__int64)&DEVPKEY_Device_InLocalMachineContainer,
                        (__int64)&v9,
                        (__int64)&v8,
                        v5,
                        (__int64)v7,
                        v6) )
  {
    return GetLastError();
  }
  if ( v9 == 17 && v7[0] == 1 && v8 != -1 )
  {
    *a3 = 1;
  }
  return 0;
}
