/*
 * XREFs of NtUpdateInputSinkTransforms
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?UnlockAndRelease@CInputSink@@QEBA_NXZ
 *     ?UpdateTransform@InputSink@InputTraceLogging@@SAXPEBUCompositionInputObject@@PEAXAEBUtagINPUT_TRANSFORM@@@Z
 *     _guard_dispatch_icall
 *     memset
 *     RtlCopyFromUser
 *     UserIsCurrentProcessDwm
 */

__int64 __fastcall NtUpdateInputSinkTransforms(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // r14d
  __int64 v4; // r12
  NTSTATUS v5; // edi
  unsigned int i; // esi
  unsigned __int64 *v7; // r14
  unsigned __int64 *v8; // r15
  int v9; // eax
  bool v10; // sf
  unsigned __int64 *v11; // r15
  __int64 v12; // r9
  NTSTATUS v13; // r12d
  PVOID Object; // [rsp+38h] [rbp-E0h] BYREF
  __int64 v16; // [rsp+40h] [rbp-D8h]
  __int64 v17; // [rsp+48h] [rbp-D0h]
  HANDLE Handle[10]; // [rsp+50h] [rbp-C8h] BYREF
  _OWORD Destination[5]; // [rsp+A0h] [rbp-78h] BYREF
  unsigned int v20; // [rsp+128h] [rbp+10h]

  v20 = a2;
  v3 = a2;
  v4 = a1;
  v16 = a1;
  v17 = a1;
  if ( UserIsCurrentProcessDwm(a1, a2, a3) )
  {
    v5 = 0;
    for ( i = 0; ; ++i )
    {
      if ( v5 < 0 || i >= v3 )
      {
        return (unsigned int)v5;
      }
      memset(Handle, 0, 0x48uLL);
      memset(Destination, 0, 0x48uLL);
      RtlCopyFromUser(Destination, (volatile void *)(v4 + 72LL * i), 0x48uLL);
      *(_OWORD *)Handle = Destination[0];
      *(_OWORD *)&Handle[2] = Destination[1];
      *(_OWORD *)&Handle[4] = Destination[2];
      *(_OWORD *)&Handle[6] = Destination[3];
      Handle[8] = *(HANDLE *)&Destination[4];
      v7 = 0LL;
      Object = 0LL;
      v5 = ObReferenceObjectByHandle(Handle[0], 2u, ExCompositionObjectType, 1, &Object, 0LL);
      if ( v5 < 0 )
      {
        goto LABEL_26;
      }
      v8 = (unsigned __int64 *)Object;
      if ( (***((unsigned __int8 (__fastcall ****)(_QWORD))Object + 1))(*((_QWORD *)Object + 1)) )
      {
        v9 = (*(__int64 (__fastcall **)(unsigned __int64))(*(_QWORD *)v8[1] + 16LL))(v8[1]);
        if ( v9 != 2 )
        {
          v5 = STATUS_OBJECT_TYPE_MISMATCH;
        }
        v7 = v8;
        if ( v9 != 2 )
        {
          v7 = 0LL;
        }
      }
      else
      {
        v5 = STATUS_INVALID_HANDLE;
      }
      v10 = v5 < 0;
      if ( v5 < 0 )
      {
        break;
      }
LABEL_13:
      if ( v10 )
      {
        v7 = 0LL;
      }
      if ( v5 >= 0 )
      {
        v11 = 0LL;
        v13 = ObReferenceObjectByPointer(v7, 3u, ExCompositionObjectType, 0);
        if ( v13 >= 0 )
        {
          v13 = CPushLock::AcquireLockExclusive(v7 + 4);
          if ( v13 < 0 )
          {
            ObfDereferenceObject(v7);
          }
          else
          {
            v11 = v7 + 3;
          }
        }
        if ( v13 >= 0 )
        {
          *(_OWORD *)(v11 + 11) = *(_OWORD *)&Handle[1];
          *(_OWORD *)(v11 + 13) = *(_OWORD *)&Handle[3];
          *(_OWORD *)(v11 + 15) = *(_OWORD *)&Handle[5];
          *(_OWORD *)(v11 + 17) = *(_OWORD *)&Handle[7];
          CInputSink::UnlockAndRelease((CInputSink *)v11);
        }
        InputTraceLogging::InputSink::UpdateTransform(
          (const struct CompositionInputObject *)v7,
          Handle[0],
          (const struct tagINPUT_TRANSFORM *)&Handle[1],
          v12);
        ObfDereferenceObject(v7);
      }
      v3 = v20;
      v4 = v16;
    }
    ObfDereferenceObject(v8);
LABEL_26:
    v10 = v5 < 0;
    goto LABEL_13;
  }
  return (unsigned int)-1073741790;
}
