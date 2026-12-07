/*
 * XREFs of NtOpenCompositionSurfaceDirtyRegion
 * Callers:
 *     <none>
 * Callees:
 *     ?OpenLifetimeDirtyRegion@CBufferRealization@@QEBAJPEAUCSM_RGNDATA_@@@Z
 *     ?UnlockAndRelease@CCompositionSurface@@QEBA_NXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 *     memset
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall NtOpenCompositionSurfaceDirtyRegion(
        HANDLE Handle,
        volatile void *Source,
        volatile void *a3,
        volatile void *Destination)
{
  PVOID v8; // r15
  NTSTATUS v9; // ebx
  __int64 Win32kImportTable; // rax
  unsigned __int64 *v11; // rsi
  unsigned __int64 *v12; // r14
  unsigned __int64 *v13; // r14
  unsigned __int64 *v14; // r8
  unsigned __int64 *i; // rax
  CBufferRealization *v16; // rcx
  int v17; // edx
  _QWORD **v18; // r8
  _QWORD *j; // rax
  PVOID Destinationa; // [rsp+30h] [rbp-178h] BYREF
  int v22; // [rsp+38h] [rbp-170h]
  PVOID v23; // [rsp+40h] [rbp-168h]
  HANDLE v24; // [rsp+48h] [rbp-160h]
  volatile void *v25; // [rsp+50h] [rbp-158h]
  __int128 v26; // [rsp+58h] [rbp-150h] BYREF
  __int128 v27; // [rsp+68h] [rbp-140h]
  __int64 v28; // [rsp+78h] [rbp-130h]
  __int128 v29; // [rsp+80h] [rbp-128h]
  __int128 v30; // [rsp+90h] [rbp-118h]
  __int64 v31; // [rsp+A0h] [rbp-108h]
  _BYTE Sourcea[176]; // [rsp+B0h] [rbp-F8h] BYREF

  v24 = Handle;
  v25 = Destination;
  v8 = 0LL;
  v23 = 0LL;
  v29 = 0LL;
  memset(Sourcea, 0, 0xA4uLL);
  if ( Source && (v9 = 0, a3) )
  {
    Destinationa = 0LL;
    RtlCopyFromUser(&Destinationa, Source, 8uLL);
    v8 = Destinationa;
    v23 = Destinationa;
    v26 = 0LL;
    v27 = 0LL;
    v28 = 0LL;
    RtlCopyFromUser(&v26, a3, 0x28uLL);
    v29 = v26;
    v30 = v27;
    v31 = v28;
  }
  else
  {
    v9 = STATUS_INVALID_PARAMETER;
  }
  KeEnterCriticalRegion();
  if ( v9 >= 0 )
  {
    Win32kImportTable = DxgkGetWin32kImportTable();
    if ( (*(unsigned int (**)(void))(Win32kImportTable + 624))() )
    {
      v11 = 0LL;
      Destinationa = 0LL;
      v9 = ObReferenceObjectByHandle(Handle, 1u, g_pDxgkCompositionObjectType, 1, &Destinationa, 0LL);
      if ( v9 >= 0 )
      {
        v12 = (unsigned __int64 *)Destinationa;
        if ( (***((unsigned int (__fastcall ****)(_QWORD))Destinationa + 2))(*((_QWORD *)Destinationa + 2)) == 1 )
        {
          v11 = v12;
        }
        else
        {
          ObfDereferenceObject(v12);
          v9 = STATUS_OBJECT_TYPE_MISMATCH;
        }
      }
      if ( v9 >= 0 )
      {
        v13 = 0LL;
        v9 = ObReferenceObjectByPointer(v11, 3u, g_pDxgkCompositionObjectType, 0);
        if ( v9 >= 0 )
        {
          KeEnterCriticalRegion();
          ExAcquirePushLockSharedEx(v11 + 6, 0);
          v9 = 0;
          v13 = v11 + 5;
        }
        if ( v9 >= 0 )
        {
          v9 = STATUS_NOT_FOUND;
          v14 = 0LL;
          if ( *((_DWORD *)v13 + 30) )
          {
            for ( i = (unsigned __int64 *)v13[13]; i != v13 + 13; i = (unsigned __int64 *)*i )
            {
              if ( (PVOID)*(i - 1) == v8 )
              {
                v14 = i - 3;
                v9 = 0;
                break;
              }
            }
          }
          if ( v9 >= 0 )
          {
            v16 = 0LL;
            v17 = 0;
            v18 = (_QWORD **)(v14 + 34);
            for ( j = *v18; j != v18; j = (_QWORD *)*j )
            {
              if ( v17 == DWORD1(v29) )
              {
                v16 = (CBufferRealization *)(j - 1);
                break;
              }
              ++v17;
            }
            v9 = v16 == 0LL ? 0xC0000225 : 0;
            if ( v16 )
            {
              v9 = CBufferRealization::OpenLifetimeDirtyRegion(v16, (struct CSM_RGNDATA_ *)Sourcea);
            }
          }
          CCompositionSurface::UnlockAndRelease((CCompositionSurface *)v13);
        }
        ObfDereferenceObject(v11);
      }
    }
    else
    {
      v9 = STATUS_ACCESS_DENIED;
    }
  }
  if ( Destination )
  {
    RtlCopyToUser(Destination, Sourcea, 0xA4uLL);
  }
  else
  {
    v9 = STATUS_INVALID_PARAMETER;
    v22 = -1073741811;
  }
  KeLeaveCriticalRegion();
  return (unsigned int)v9;
}
