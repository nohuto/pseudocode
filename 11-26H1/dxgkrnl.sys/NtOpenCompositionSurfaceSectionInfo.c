/*
 * XREFs of NtOpenCompositionSurfaceSectionInfo
 * Callers:
 *     <none>
 * Callees:
 *     ?FindBuffer@CCompositionSurface@@IEBAJ_KPEAPEAVCCompositionBuffer@@@Z
 *     ?FindRealization@CCompositionBuffer@@QEBAJAEBUCSM_REALIZATION_INFO@@PEAPEAVCBufferRealization@@@Z
 *     ?LockForRead@CompositionSurfaceObject@@QEBAJPEAPEBVCCompositionSurface@@@Z
 *     ?ResolveHandle@CompositionSurfaceObject@@KAJPEAXKDPEAPEAV1@@Z
 *     ?UnlockAndRelease@CCompositionSurface@@QEBA_NXZ
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall NtOpenCompositionSurfaceSectionInfo(
        void *a1,
        volatile void *a2,
        volatile void *a3,
        volatile void *a4)
{
  CCompositionSurface *v7; // r15
  struct CCompositionBuffer *v8; // rbx
  int Buffer; // edi
  __int64 Win32kImportTable; // rax
  __int64 v11; // r8
  struct CCompositionBuffer *Destination; // [rsp+20h] [rbp-98h] BYREF
  int v14; // [rsp+28h] [rbp-90h]
  PVOID Object; // [rsp+30h] [rbp-88h] BYREF
  CCompositionSurface *v16; // [rsp+38h] [rbp-80h]
  struct CCompositionBuffer *v17; // [rsp+40h] [rbp-78h]
  __int128 Source; // [rsp+48h] [rbp-70h] BYREF
  __int64 v19; // [rsp+58h] [rbp-60h]
  _QWORD v20[2]; // [rsp+60h] [rbp-58h] BYREF
  __int128 v21; // [rsp+70h] [rbp-48h]
  __int64 v22; // [rsp+80h] [rbp-38h]
  struct CBufferRealization *v23; // [rsp+88h] [rbp-30h] BYREF
  CCompositionSurface *v24; // [rsp+C8h] [rbp+10h] BYREF
  volatile void *v25; // [rsp+D8h] [rbp+20h]

  v25 = a4;
  Object = 0LL;
  v7 = 0LL;
  v16 = 0LL;
  v8 = 0LL;
  v17 = 0LL;
  Source = 0LL;
  v19 = 0LL;
  if ( a2 && (Buffer = 0, a3) )
  {
    v24 = 0LL;
    RtlCopyFromUser(&v24, a2, 8uLL);
    v7 = v24;
    v16 = v24;
    Destination = 0LL;
    RtlCopyFromUser(&Destination, a3, 8uLL);
    v8 = Destination;
    v17 = Destination;
  }
  else
  {
    Buffer = -1073741811;
  }
  KeEnterCriticalRegion();
  if ( Buffer >= 0 )
  {
    Win32kImportTable = DxgkGetWin32kImportTable();
    if ( (*(unsigned int (**)(void))(Win32kImportTable + 624))() )
    {
      Buffer = CompositionSurfaceObject::ResolveHandle(a1, 1u, v11, (struct CompositionSurfaceObject **)&Object);
      if ( Buffer >= 0 )
      {
        v24 = 0LL;
        Buffer = CompositionSurfaceObject::LockForRead((CompositionSurfaceObject *)Object, &v24);
        if ( Buffer >= 0 )
        {
          Destination = 0LL;
          Buffer = CCompositionSurface::FindBuffer(v24, (__int64)v7, &Destination);
          if ( Buffer >= 0 )
          {
            v20[0] = 1LL;
            v21 = 0LL;
            v22 = 0LL;
            v20[1] = v8;
            Buffer = CCompositionBuffer::FindRealization(Destination, (const struct CSM_REALIZATION_INFO *)v20, &v23);
            if ( Buffer >= 0 )
            {
              Source = 0LL;
              v19 = 0LL;
              Buffer = -1073741822;
            }
          }
          CCompositionSurface::UnlockAndRelease(v24);
        }
        ObfDereferenceObject(Object);
      }
    }
    else
    {
      Buffer = -1073741790;
    }
  }
  if ( a4 )
  {
    RtlCopyToUser(a4, &Source, 0x18uLL);
  }
  else
  {
    Buffer = -1073741811;
    v14 = -1073741811;
  }
  KeLeaveCriticalRegion();
  return (unsigned int)Buffer;
}
