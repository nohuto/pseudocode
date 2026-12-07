/*
 * XREFs of IoCreateController
 * Callers:
 *     DifIoCreateControllerWrapper
 * Callees:
 *     KeInitializeDeviceQueue
 *     memset_0
 *     ObCloseHandle
 *     ObCreateObjectEx
 *     ObInsertObjectEx
 */

PCONTROLLER_OBJECT __stdcall IoCreateController(ULONG Size)
{
  __int64 v1; // rbx
  int v3; // [rsp+20h] [rbp-60h]
  _QWORD v4[3]; // [rsp+50h] [rbp-30h] BYREF
  int v5; // [rsp+68h] [rbp-18h]
  int v6; // [rsp+6Ch] [rbp-14h]
  __int128 v7; // [rsp+70h] [rbp-10h]
  PVOID Object; // [rsp+98h] [rbp+18h] BYREF
  HANDLE Handle; // [rsp+A0h] [rbp+20h] BYREF

  v1 = Size;
  v4[0] = 48LL;
  v6 = 0;
  v5 = IopCaseInsensitive != 0 ? 576 : 512;
  Object = 0LL;
  Handle = 0LL;
  v4[1] = 0LL;
  v4[2] = 0LL;
  v7 = 0LL;
  if ( (int)ObCreateObjectEx(0, (_DWORD *)IoControllerObjectType, v4, 0, v3, Size + 72, 0, 0, &Object, 0LL) < 0
    || (int)ObInsertObjectEx(Object, 0LL, 3, 1, 0, (__int64)&Object, (__int64 *)&Handle) < 0 )
  {
    return 0LL;
  }
  ObCloseHandle(Handle, 0);
  memset_0(Object, 0, v1 + 72);
  *(_WORD *)Object = 2;
  *((_WORD *)Object + 1) = v1 + 72;
  *((_QWORD *)Object + 1) = (char *)Object + 72;
  KeInitializeDeviceQueue((PKDEVICE_QUEUE)((char *)Object + 16));
  return (PCONTROLLER_OBJECT)Object;
}
