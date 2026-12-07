/*
 * XREFs of NtOpenCompositionSurfaceRealizationInfo
 * Callers:
 *     <none>
 * Callees:
 *     ?UnlockAndRelease@CCompositionSurface@@QEBA_NXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall NtOpenCompositionSurfaceRealizationInfo(
        HANDLE Handle,
        volatile void *a2,
        volatile void *a3,
        volatile void *a4)
{
  NTSTATUS v6; // edi
  volatile void *v7; // r15
  _BYTE *v8; // rsi
  PVOID Pool2; // r12
  bool v10; // r14
  size_t v11; // rax
  __int64 Win32kImportTable; // rax
  unsigned __int64 *v13; // r15
  unsigned __int64 *v14; // r13
  unsigned __int64 *v15; // r13
  unsigned __int64 *v16; // r14
  unsigned __int64 *i; // rax
  unsigned int j; // r14d
  unsigned int Source; // [rsp+34h] [rbp-574h] BYREF
  size_t Length; // [rsp+38h] [rbp-570h] BYREF
  _BYTE *Destination; // [rsp+40h] [rbp-568h] BYREF
  volatile void *v23; // [rsp+48h] [rbp-560h]
  PVOID Object; // [rsp+50h] [rbp-558h] BYREF
  HANDLE v25; // [rsp+58h] [rbp-550h]
  _BYTE *v26; // [rsp+60h] [rbp-548h]
  volatile void *v27; // [rsp+68h] [rbp-540h]
  volatile void *v28; // [rsp+70h] [rbp-538h]
  _BYTE v29[1248]; // [rsp+80h] [rbp-528h] BYREF

  v23 = a4;
  v27 = a3;
  v25 = Handle;
  Object = (PVOID)a3;
  v28 = a4;
  v26 = 0LL;
  Source = 0;
  if ( a2 && (v6 = 0, a3) )
  {
    Destination = 0LL;
    RtlCopyFromUser(&Destination, a2, 8uLL);
    v26 = Destination;
    LODWORD(Length) = 0;
    RtlCopyFromUser(&Length, a3, 4uLL);
    Source = Length;
    v7 = v23;
  }
  else
  {
    v6 = STATUS_INVALID_PARAMETER;
    v7 = a4;
  }
  v8 = 0LL;
  Destination = 0LL;
  Pool2 = 0LL;
  v25 = 0LL;
  v10 = 0;
  KeEnterCriticalRegion();
  Length = 0LL;
  if ( v6 >= 0 )
  {
    if ( v7 && Source )
    {
      v11 = 40LL * Source;
      Length = v11;
      if ( is_mul_ok(Source, 0x28uLL) )
      {
        v6 = 0;
      }
      else
      {
        v11 = -1LL;
        Length = -1LL;
        v6 = STATUS_INTEGER_OVERFLOW;
      }
      if ( v6 < 0 )
      {
        goto LABEL_46;
      }
      if ( v11 > 0x4D8 )
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v11, 'iMSC');
        v25 = Pool2;
        v8 = Pool2;
        Destination = Pool2;
        if ( !Pool2 )
        {
          v6 = STATUS_NO_MEMORY;
        }
      }
      else
      {
        v8 = v29;
        Destination = v29;
      }
    }
    if ( v6 >= 0 )
    {
      Win32kImportTable = DxgkGetWin32kImportTable();
      if ( (*(unsigned int (**)(void))(Win32kImportTable + 624))() )
      {
        v13 = 0LL;
        Object = 0LL;
        v6 = ObReferenceObjectByHandle(Handle, 1u, g_pDxgkCompositionObjectType, 1, &Object, 0LL);
        if ( v6 >= 0 )
        {
          v14 = (unsigned __int64 *)Object;
          if ( (***((unsigned int (__fastcall ****)(_QWORD))Object + 2))(*((_QWORD *)Object + 2)) == 1 )
          {
            v13 = v14;
          }
          else
          {
            ObfDereferenceObject(v14);
            v6 = STATUS_OBJECT_TYPE_MISMATCH;
          }
        }
        if ( v6 < 0 )
        {
          goto LABEL_46;
        }
        v15 = 0LL;
        v6 = ObReferenceObjectByPointer(v13, 3u, g_pDxgkCompositionObjectType, 0);
        if ( v6 >= 0 )
        {
          KeEnterCriticalRegion();
          ExAcquirePushLockSharedEx(v13 + 6, 0);
          v6 = 0;
          v15 = v13 + 5;
        }
        if ( v6 >= 0 )
        {
          v6 = STATUS_NOT_FOUND;
          v16 = 0LL;
          if ( *((_DWORD *)v15 + 30) )
          {
            for ( i = (unsigned __int64 *)v15[13]; i != v15 + 13; i = (unsigned __int64 *)*i )
            {
              if ( (_BYTE *)*(i - 1) == v26 )
              {
                v16 = i - 3;
                v6 = 0;
                break;
              }
            }
          }
          if ( v6 >= 0 )
          {
            if ( (*(unsigned __int8 (__fastcall **)(unsigned __int64 *))(*v16 + 88))(v16) )
            {
              v6 = (*(__int64 (__fastcall **)(unsigned __int64 *, _QWORD, unsigned int *, _BYTE *))(*v16 + 80))(
                     v16,
                     0LL,
                     &Source,
                     v8);
            }
            else
            {
              v6 = STATUS_INVALID_PARAMETER;
            }
          }
          CCompositionSurface::UnlockAndRelease((CCompositionSurface *)v15);
          v10 = v6 >= 0;
        }
        ObfDereferenceObject(v13);
      }
      else
      {
        v6 = STATUS_ACCESS_DENIED;
      }
      if ( v6 >= 0 )
      {
        RtlCopyToUser(v27, &Source, 4uLL);
        if ( v8 )
        {
          RtlCopyToUser(v23, v8, Length);
        }
        goto LABEL_34;
      }
    }
  }
LABEL_46:
  if ( v10 )
  {
    if ( v8 )
    {
      for ( j = 0; j < Source; ++j )
      {
        ObCloseHandle(*(HANDLE *)&v8[40 * j + 8], 1);
      }
    }
  }
LABEL_34:
  if ( Pool2 )
  {
    ExFreePool2(Pool2, 'iMSC', 0LL, 0);
  }
  KeLeaveCriticalRegion();
  return (unsigned int)v6;
}
