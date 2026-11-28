/*
 * XREFs of ?IsDeviceExternal@@YAKPEAXPEAU_DO_DEVINFO_DATA@@PEAE@Z @ 0x180583084
 * Callers:
 *     IsDiskExternal @ 0x1805835A8 (IsDiskExternal.c)
 * Callees:
 *     <none>
 */

DWORD __fastcall IsDeviceExternal(void *a1, struct _DO_DEVINFO_DATA *a2, unsigned __int8 *a3)
{
  _DWORD v5[6]; // [rsp+40h] [rbp-18h] BYREF
  char v6; // [rsp+70h] [rbp+18h] BYREF
  int v7; // [rsp+78h] [rbp+20h] BYREF

  v6 = 0;
  v7 = 0;
  v5[0] = 0;
  *a3 = 0;
  if ( !(unsigned int)DevObjGetDeviceProperty(a1, a2, &DEVPKEY_Device_InLocalMachineContainer, &v7, &v6, 1, v5, 0) )
    return GetLastError();
  if ( v7 == 17 && v5[0] == 1 && v6 != -1 )
    *a3 = 1;
  return 0;
}
