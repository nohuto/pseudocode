/*
 * XREFs of RawInputManagerObjectCreate
 * Callers:
 *     RIMRegisterForInputWithCallbacks
 * Callees:
 *     Feature_2430830904__private_IsEnabledDeviceUsageNoInline
 *     isChildPartition
 *     rimAddToObTrackList
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall RawInputManagerObjectCreate(__int64 a1, __int64 a2, __int64 a3, __int64 a4, PHANDLE a5)
{
  int inserted; // ebx
  int CurrentWin32kSessionId; // eax
  PVOID v7; // rcx
  _QWORD *v8; // rax
  __int64 v9; // rdx
  __int64 CurrentProcess; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  struct _KTHREAD *CurrentThread; // rcx
  bool v14; // al
  __int64 v15; // rdx
  __int64 v16; // r8
  int Handle; // [rsp+28h] [rbp-28h]
  int v19; // [rsp+30h] [rbp-20h]
  int v20; // [rsp+38h] [rbp-18h]
  PVOID Object; // [rsp+68h] [rbp+18h] BYREF

  LOBYTE(a4) = 1;
  v20 = 0;
  v19 = 0;
  Handle = 1120;
  Object = 0LL;
  inserted = ObCreateObject(a1, ExRawInputManagerObjectType, 0LL, a4, 0LL, Handle, v19, v20, &Object);
  if ( inserted >= 0 )
  {
    CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
    v7 = Object;
    *(_DWORD *)Object = CurrentWin32kSessionId;
    *((_DWORD *)Object + 1) = 1;
    v8 = (char *)Object + 16;
    *((_QWORD *)Object + 3) = (char *)Object + 16;
    *v8 = v8;
    CurrentProcess = PsGetCurrentProcess(v7, v9);
    *((_QWORD *)Object + 4) = CurrentProcess;
    if ( (unsigned int)Feature_2430830904__private_IsEnabledDeviceUsageNoInline() )
    {
      ObfReferenceObject(*((PVOID *)Object + 4));
    }
    CurrentThread = KeGetCurrentThread();
    *((_QWORD *)Object + 5) = CurrentThread;
    v14 = isChildPartition((__int64)CurrentThread, v11, v12);
    *((_DWORD *)Object + 16) = v14;
    inserted = ObInsertObject(Object, 0LL, 3u, 0, 0LL, a5);
    if ( inserted < 0 )
    {
      if ( (unsigned int)Feature_2430830904__private_IsEnabledDeviceUsageNoInline() )
      {
        ObfDereferenceObject(*((PVOID *)Object + 4));
      }
    }
    else
    {
      rimAddToObTrackList((__int64)Object, v15, v16);
    }
  }
  return (unsigned int)inserted;
}
