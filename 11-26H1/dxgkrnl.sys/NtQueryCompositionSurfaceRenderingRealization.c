/*
 * XREFs of NtQueryCompositionSurfaceRenderingRealization
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRenderingRealizationInfo@CCompositionSurface@@QEBAJPEAUCSM_SURFACE_UPDATE_@@@Z
 *     ?UnlockAndRelease@CCompositionSurface@@QEBA_NXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 *     memset
 *     RtlCopyToUser
 */

__int64 __fastcall NtQueryCompositionSurfaceRenderingRealization(HANDLE Handle, volatile void *Destination)
{
  __int64 Win32kImportTable; // rax
  unsigned __int64 *v5; // rdi
  NTSTATUS v6; // ebx
  unsigned __int64 *v7; // rsi
  CCompositionSurface *v8; // rsi
  PVOID Object; // [rsp+38h] [rbp-1B0h] BYREF
  _BYTE Source[384]; // [rsp+40h] [rbp-1A8h] BYREF

  memset(Source, 0, 0x178uLL);
  KeEnterCriticalRegion();
  Win32kImportTable = DxgkGetWin32kImportTable();
  if ( (*(unsigned int (**)(void))(Win32kImportTable + 624))() )
  {
    v5 = 0LL;
    Object = 0LL;
    v6 = ObReferenceObjectByHandle(Handle, 1u, g_pDxgkCompositionObjectType, 1, &Object, 0LL);
    if ( v6 >= 0 )
    {
      v7 = (unsigned __int64 *)Object;
      if ( (***((unsigned int (__fastcall ****)(_QWORD))Object + 2))(*((_QWORD *)Object + 2)) == 1 )
      {
        v5 = v7;
      }
      else
      {
        ObfDereferenceObject(v7);
        v6 = STATUS_OBJECT_TYPE_MISMATCH;
      }
    }
    if ( v6 >= 0 )
    {
      v8 = 0LL;
      v6 = ObReferenceObjectByPointer(v5, 3u, g_pDxgkCompositionObjectType, 0);
      if ( v6 >= 0 )
      {
        KeEnterCriticalRegion();
        ExAcquirePushLockSharedEx(v5 + 6, 0);
        v6 = 0;
        v8 = (CCompositionSurface *)(v5 + 5);
      }
      if ( v6 >= 0 )
      {
        CCompositionSurface::GetRenderingRealizationInfo(v8, (struct CSM_SURFACE_UPDATE_ *)Source);
        CCompositionSurface::UnlockAndRelease(v8);
      }
      ObfDereferenceObject(v5);
    }
  }
  else
  {
    v6 = STATUS_ACCESS_DENIED;
  }
  if ( Destination )
  {
    RtlCopyToUser(Destination, Source, 0x178uLL);
  }
  else
  {
    v6 = STATUS_INVALID_PARAMETER;
  }
  KeLeaveCriticalRegion();
  return (unsigned int)v6;
}
