/*
 * XREFs of VfDifRecoverIoCallbacks
 * Callers:
 *     VfTargetRecoverIoCallbacks
 * Callees:
 *     ExFreePoolWithTag
 *     ViDifFindIoCallbackContext
 */

void __fastcall VfDifRecoverIoCallbacks(__int64 a1)
{
  __int64 v1; // rbx
  char **IoCallbackContext; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  char **v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  char **v8; // rax
  __int64 v9; // rdx
  _QWORD *v10; // r8
  __int64 i; // rcx
  void *v12; // r9

  if ( a1 )
  {
    v1 = *(_QWORD *)(a1 + 48);
    if ( v1 )
    {
      if ( *(_QWORD *)(v1 + 64) )
      {
        IoCallbackContext = ViDifFindIoCallbackContext(1342177309);
        if ( IoCallbackContext && ((_DWORD)IoCallbackContext[1] & 1) != 0 && *(_QWORD *)(v3 + 96) == pXdvDriverStartIo )
        {
          *(_QWORD *)(v3 + 96) = *(_QWORD *)(v4 + 8);
          *(_QWORD *)(v4 + 8) = 0LL;
        }
        v5 = ViDifFindIoCallbackContext(1342177311);
        if ( v5 && ((_DWORD)v5[1] & 1) != 0 && *(_QWORD *)(v6 + 104) == pXdvDriverUnload )
        {
          *(_QWORD *)(v6 + 104) = *(_QWORD *)(v7 + 16);
          *(_QWORD *)(v7 + 16) = 0LL;
        }
        v8 = ViDifFindIoCallbackContext(1342177310);
        if ( v8 && ((_DWORD)v8[1] & 1) != 0 && *(_QWORD *)(v1 + 8) != pXdvAddDevice )
        {
          *(_QWORD *)(v1 + 8) = v10[3];
          v10[3] = 0LL;
        }
        for ( i = 0LL; i != 28; ++i )
        {
          v12 = *(void **)(v9 + 8 * i + 112);
          if ( v12
            && v12 != &IopInvalidDeviceRequest
            && ((__int64)(&VfDifIoCallbackThunks)[4 * i + 1] & 1) != 0
            && v12 == *(void **)(&VfDifIoCallbackThunks)[4 * i + 2] )
          {
            *(_QWORD *)(v9 + 8 * i + 112) = v10[i + 4];
            v10[i + 4] = 0LL;
          }
        }
        ExFreePoolWithTag(v10, 0);
        *(_QWORD *)(v1 + 64) = 0LL;
      }
    }
  }
}
