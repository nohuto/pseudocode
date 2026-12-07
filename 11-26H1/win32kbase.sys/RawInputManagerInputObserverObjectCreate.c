/*
 * XREFs of RawInputManagerInputObserverObjectCreate
 * Callers:
 *     rimObsAddInputObserver
 * Callees:
 *     Feature_2430830904__private_IsEnabledDeviceUsageNoInline
 *     rimAddToObTrackList
 *     rimObsReadMaxQueueSize
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall RawInputManagerInputObserverObjectCreate(__int64 a1, __int64 a2, __int64 a3, __int64 a4, PHANDLE a5)
{
  int inserted; // ebx
  int CurrentWin32kSessionId; // eax
  PVOID v7; // rcx
  _QWORD *v8; // rax
  __int64 v9; // rdx
  __int64 CurrentProcess; // rax
  _QWORD *v11; // rax
  _QWORD *v12; // rax
  _QWORD *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  int Handle; // [rsp+28h] [rbp-28h]
  int v18; // [rsp+30h] [rbp-20h]
  int v19; // [rsp+38h] [rbp-18h]
  PVOID Object; // [rsp+68h] [rbp+18h] BYREF

  v19 = 0;
  v18 = 0;
  Handle = 192;
  Object = 0LL;
  inserted = ObCreateObject(a1, ExRawInputManagerObjectType, 0LL, a4, 0LL, Handle, v18, v19, &Object);
  if ( inserted >= 0 )
  {
    CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
    v7 = Object;
    *(_DWORD *)Object = CurrentWin32kSessionId;
    *((_DWORD *)Object + 1) = 3;
    v8 = (char *)Object + 16;
    *((_QWORD *)Object + 3) = (char *)Object + 16;
    *v8 = v8;
    CurrentProcess = PsGetCurrentProcess(v7, v9);
    *((_QWORD *)Object + 4) = CurrentProcess;
    if ( (unsigned int)Feature_2430830904__private_IsEnabledDeviceUsageNoInline() )
    {
      ObfReferenceObject(*((PVOID *)Object + 4));
    }
    *((_QWORD *)Object + 5) = KeGetCurrentThread();
    v11 = (char *)Object + 128;
    *((_QWORD *)Object + 17) = (char *)Object + 128;
    *v11 = v11;
    v12 = (char *)Object + 144;
    *((_QWORD *)Object + 19) = (char *)Object + 144;
    *v12 = v12;
    *((_DWORD *)Object + 40) = 0;
    *((_DWORD *)Object + 41) = 0;
    *((_DWORD *)Object + 42) = rimObsReadMaxQueueSize();
    v13 = Object;
    *((_QWORD *)Object + 22) = 0LL;
    v13[23] = 0LL;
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
      rimAddToObTrackList((__int64)Object, v14, v15);
    }
  }
  return (unsigned int)inserted;
}
