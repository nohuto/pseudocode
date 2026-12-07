/*
 * XREFs of NtQueryCompositionSurfaceBinding
 * Callers:
 *     <none>
 * Callees:
 *     ?UnlockAndRelease@CCompositionSurface@@QEBA_NXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     memset
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall NtQueryCompositionSurfaceBinding(HANDLE Handle, volatile void *Source, volatile void *Destination)
{
  PVOID v5; // r14
  unsigned __int64 *v6; // rsi
  NTSTATUS v7; // edi
  unsigned __int64 *v8; // r15
  unsigned __int64 *v9; // r15
  unsigned __int64 *v10; // rcx
  unsigned __int64 *i; // rax
  PVOID Destinationa; // [rsp+30h] [rbp-588h] BYREF
  int v14; // [rsp+38h] [rbp-580h]
  PVOID v15; // [rsp+40h] [rbp-578h]
  HANDLE v16; // [rsp+50h] [rbp-568h]
  volatile void *v17; // [rsp+58h] [rbp-560h]
  _QWORD Sourcea[164]; // [rsp+60h] [rbp-558h] BYREF

  v16 = Handle;
  v17 = Destination;
  v5 = 0LL;
  v15 = 0LL;
  memset(Sourcea, 0, sizeof(Sourcea));
  if ( Source )
  {
    Destinationa = 0LL;
    RtlCopyFromUser(&Destinationa, Source, 8uLL);
    v5 = Destinationa;
    v15 = Destinationa;
  }
  KeEnterCriticalRegion();
  v6 = 0LL;
  Destinationa = 0LL;
  v7 = ObReferenceObjectByHandle(Handle, 1u, g_pDxgkCompositionObjectType, 1, &Destinationa, 0LL);
  if ( v7 >= 0 )
  {
    v8 = (unsigned __int64 *)Destinationa;
    if ( (***((unsigned int (__fastcall ****)(_QWORD))Destinationa + 2))(*((_QWORD *)Destinationa + 2)) == 1 )
    {
      v6 = v8;
    }
    else
    {
      ObfDereferenceObject(v8);
      v7 = STATUS_OBJECT_TYPE_MISMATCH;
    }
  }
  if ( v7 >= 0 )
  {
    v9 = 0LL;
    v7 = ObReferenceObjectByPointer(v6, 3u, g_pDxgkCompositionObjectType, 0);
    if ( v7 >= 0 )
    {
      KeEnterCriticalRegion();
      ExAcquirePushLockSharedEx(v6 + 6, 0);
      v7 = 0;
      v9 = v6 + 5;
    }
    if ( v7 >= 0 )
    {
      LODWORD(Sourcea[0]) = 0;
      Sourcea[1] = 0LL;
      if ( !v5 )
      {
        v5 = (PVOID)v9[5];
      }
      v7 = STATUS_NOT_FOUND;
      v10 = 0LL;
      if ( *((_DWORD *)v9 + 30) )
      {
        for ( i = (unsigned __int64 *)v9[13]; i != v9 + 13; i = (unsigned __int64 *)*i )
        {
          if ( (PVOID)*(i - 1) == v5 )
          {
            v10 = i - 3;
            v7 = 0;
            break;
          }
        }
      }
      if ( v7 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(unsigned __int64 *, _QWORD *))(*v10 + 48))(v10, Sourcea);
      }
      CCompositionSurface::UnlockAndRelease((CCompositionSurface *)v9);
    }
    ObfDereferenceObject(v6);
  }
  if ( Destination )
  {
    RtlCopyToUser(Destination, Sourcea, 0x520uLL);
  }
  else
  {
    v7 = STATUS_INVALID_PARAMETER;
    v14 = -1073741811;
  }
  KeLeaveCriticalRegion();
  return (unsigned int)v7;
}
