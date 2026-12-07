/*
 * XREFs of RawInputManagerDeviceObjectCreate
 * Callers:
 *     rimCreateDev
 * Callees:
 *     isChildPartition
 *     rimAddToObTrackList
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall RawInputManagerDeviceObjectCreate(__int64 a1, __int64 a2, __int64 a3, __int64 a4, PHANDLE a5)
{
  int inserted; // ebx
  int CurrentWin32kSessionId; // eax
  PVOID v7; // rcx
  _QWORD *v8; // rax
  _QWORD *v9; // rax
  _QWORD *v10; // rax
  __int64 v11; // rdx
  __int64 CurrentProcess; // rax
  struct _KTHREAD *CurrentThread; // rcx
  __int64 v14; // rdx
  __int64 v15; // r8
  bool v16; // al
  __int64 v17; // rdx
  __int64 v18; // r8
  int Handle; // [rsp+28h] [rbp-28h]
  int v21; // [rsp+30h] [rbp-20h]
  int v22; // [rsp+38h] [rbp-18h]
  PVOID Object; // [rsp+68h] [rbp+18h] BYREF

  LOBYTE(a4) = 1;
  v22 = 0;
  v21 = 0;
  LOBYTE(a1) = 1;
  Handle = 2416;
  Object = 0LL;
  inserted = ObCreateObject(a1, ExRawInputManagerObjectType, 0LL, a4, 0LL, Handle, v21, v22, &Object);
  if ( inserted >= 0 )
  {
    CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
    v7 = Object;
    *(_DWORD *)Object = CurrentWin32kSessionId;
    *((_DWORD *)Object + 1) = 2;
    v8 = (char *)Object + 16;
    *((_QWORD *)Object + 3) = (char *)Object + 16;
    *v8 = v8;
    v9 = (char *)Object + 192;
    *((_QWORD *)Object + 25) = (char *)Object + 192;
    *v9 = v9;
    v10 = (char *)Object + 176;
    *((_QWORD *)Object + 23) = (char *)Object + 176;
    *v10 = v10;
    CurrentProcess = PsGetCurrentProcess(v7, v11);
    *((_QWORD *)Object + 4) = CurrentProcess;
    CurrentThread = KeGetCurrentThread();
    *((_QWORD *)Object + 5) = CurrentThread;
    v16 = isChildPartition((__int64)CurrentThread, v14, v15);
    *((_DWORD *)Object + 16) = v16;
    inserted = ObInsertObject(Object, 0LL, 3u, 0, 0LL, a5);
    if ( inserted >= 0 )
    {
      rimAddToObTrackList((__int64)Object, v17, v18);
    }
  }
  return (unsigned int)inserted;
}
