/*
 * XREFs of ViDifCaptureIoCallbacks
 * Callers:
 *     VfDifCaptureIoCallbacks
 * Callees:
 *     ViDifFindIoCallbackContext
 */

void __fastcall ViDifCaptureIoCallbacks(__int64 a1)
{
  char **IoCallbackContext; // rax
  __int64 v2; // r8
  __int64 v3; // r9
  void *v4; // rax
  char **v5; // rax
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rax
  char **v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rax
  __int64 i; // rdx
  void *v15; // rcx

  if ( *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL) )
  {
    IoCallbackContext = ViDifFindIoCallbackContext(1342177309);
    if ( IoCallbackContext )
    {
      if ( ((_DWORD)IoCallbackContext[1] & 1) != 0 )
      {
        v4 = *(void **)(v2 + 96);
        if ( v4 )
        {
          if ( v4 != &IopInvalidDeviceRequest )
          {
            *(_QWORD *)(v3 + 8) = v4;
            *(_QWORD *)(v2 + 96) = pXdvDriverStartIo;
          }
        }
      }
    }
    v5 = ViDifFindIoCallbackContext(1342177311);
    if ( v5 )
    {
      if ( ((_DWORD)v5[1] & 1) != 0 )
      {
        v8 = *(_QWORD *)(v6 + 104);
        if ( v8 )
        {
          *(_QWORD *)(v7 + 16) = v8;
          *(_QWORD *)(v6 + 104) = pXdvDriverUnload;
        }
      }
    }
    v9 = ViDifFindIoCallbackContext(1342177310);
    if ( v9 )
    {
      if ( ((_DWORD)v9[1] & 1) != 0 )
      {
        v13 = *(_QWORD *)(v10 + 8);
        if ( v13 )
        {
          *(_QWORD *)(v12 + 24) = v13;
          *(_QWORD *)(v10 + 8) = pXdvAddDevice;
        }
      }
    }
    for ( i = 0LL; i != 28; ++i )
    {
      v15 = *(void **)(v11 + 8 * i + 112);
      if ( v15 && v15 != &IopInvalidDeviceRequest && ((__int64)(&VfDifIoCallbackThunks)[4 * i + 1] & 1) != 0 )
      {
        *(_QWORD *)(v12 + 8 * i + 32) = v15;
        *(_QWORD *)(v11 + 8 * i + 112) = *(_QWORD *)(&VfDifIoCallbackThunks)[4 * i + 2];
      }
    }
  }
}
