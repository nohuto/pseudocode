/*
 * XREFs of DpiInitializeBlockList
 * Callers:
 *     DpiFdoInitializeFdo
 * Callees:
 *     _guard_dispatch_icall
 *     DpiDestroyBlockList
 *     DxgkInitializeBlockList
 */

__int64 __fastcall DpiInitializeBlockList(struct _DEVICE_OBJECT *a1)
{
  char *DeviceExtension; // rbx
  __int64 v3; // rcx
  int v4; // edi
  __int128 v6; // [rsp+20h] [rbp-30h] BYREF
  __int128 v7; // [rsp+30h] [rbp-20h]
  __int128 v8; // [rsp+40h] [rbp-10h]
  int v9; // [rsp+70h] [rbp+20h] BYREF

  DeviceExtension = (char *)a1->DeviceExtension;
  v3 = *((_QWORD *)DeviceExtension + 5);
  if ( *(_DWORD *)(v3 + 28) < 0xB001u )
  {
    return 0LL;
  }
  v9 = 0;
  v6 = 0LL;
  LODWORD(v6) = 29;
  v7 = 0LL;
  v8 = 0LL;
  v9 = *((_DWORD *)DeviceExtension + 687);
  *((_QWORD *)&v6 + 1) = &v9;
  LODWORD(v7) = 4;
  LODWORD(v8) = 4;
  *((_QWORD *)&v7 + 1) = DeviceExtension + 5852;
  v4 = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(v3 + 272))(*((_QWORD *)DeviceExtension + 6), &v6);
  if ( v4 < 0 )
  {
    return 0LL;
  }
  if ( (int)DxgkInitializeBlockList((__int64)a1, *((_DWORD *)DeviceExtension + 1463), 0LL) < 0 )
  {
    DpiDestroyBlockList((__int64)DeviceExtension);
  }
  return (unsigned int)v4;
}
