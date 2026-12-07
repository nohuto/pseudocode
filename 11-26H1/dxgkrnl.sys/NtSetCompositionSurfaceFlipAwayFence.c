/*
 * XREFs of NtSetCompositionSurfaceFlipAwayFence
 * Callers:
 *     <none>
 * Callees:
 *     ?FindBuffer@CCompositionSurface@@IEBAJ_KPEAPEAVCCompositionBuffer@@@Z
 *     ?LockForWrite@CompositionSurfaceObject@@QEAAJPEAPEAVCCompositionSurface@@@Z
 *     ?ResolveHandle@CompositionSurfaceObject@@KAJPEAXKDPEAPEAV1@@Z
 *     ?UnlockAndRelease@CCompositionSurface@@QEBA_NXZ
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 *     Feature_FlipExFlipAwaySync__private_IsEnabledDeviceUsageNoInline
 *     RtlCopyFromUser
 */

__int64 __fastcall NtSetCompositionSurfaceFlipAwayFence(void *a1, volatile void *Source, __int128 *Address, __int64 a4)
{
  PVOID v9; // rdi
  int Buffer; // ebx
  __int64 Win32kImportTable; // rax
  __int64 v12; // r8
  struct CCompositionSurface *v13; // [rsp+20h] [rbp-68h] BYREF
  PVOID Object; // [rsp+28h] [rbp-60h] BYREF
  PVOID v15; // [rsp+30h] [rbp-58h]
  struct CCompositionBuffer *v16; // [rsp+38h] [rbp-50h] BYREF
  __int128 v17; // [rsp+40h] [rbp-48h] BYREF
  __int64 v18; // [rsp+50h] [rbp-38h]

  v17 = 0LL;
  v18 = 0LL;
  if ( !(unsigned int)Feature_FlipExFlipAwaySync__private_IsEnabledDeviceUsageNoInline() )
  {
    return 3221225659LL;
  }
  v9 = 0LL;
  v15 = 0LL;
  if ( Source && (Buffer = 0, Address) )
  {
    Object = 0LL;
    RtlCopyFromUser(&Object, Source, 8uLL);
    v9 = Object;
    v15 = Object;
    ProbeForRead(Address, 0x18uLL, 8u);
    v17 = *Address;
    v18 = *((_QWORD *)Address + 2);
  }
  else
  {
    Buffer = -1073741811;
  }
  if ( Buffer >= 0 )
  {
    KeEnterCriticalRegion();
    Win32kImportTable = DxgkGetWin32kImportTable();
    if ( (*(unsigned int (**)(void))(Win32kImportTable + 624))() )
    {
      Object = 0LL;
      Buffer = CompositionSurfaceObject::ResolveHandle(a1, 2u, v12, (struct CompositionSurfaceObject **)&Object);
      if ( Buffer >= 0 )
      {
        v13 = 0LL;
        Buffer = CompositionSurfaceObject::LockForWrite((CompositionSurfaceObject *)Object, &v13);
        if ( Buffer >= 0 )
        {
          v16 = 0LL;
          Buffer = CCompositionSurface::FindBuffer(v13, (__int64)v9, &v16);
          if ( Buffer >= 0 )
          {
            Buffer = (*(__int64 (__fastcall **)(struct CCompositionBuffer *, __int128 *, __int64))(*(_QWORD *)v16 + 120LL))(
                       v16,
                       &v17,
                       a4);
          }
          CCompositionSurface::UnlockAndRelease(v13);
        }
        ObfDereferenceObject(Object);
      }
    }
    else
    {
      Buffer = -1073741790;
    }
    KeLeaveCriticalRegion();
  }
  return (unsigned int)Buffer;
}
