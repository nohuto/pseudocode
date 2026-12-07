/*
 * XREFs of NtBindCompositionSurface
 * Callers:
 *     <none>
 * Callees:
 *     ?Bind@CCompositionSurface@@QEAAJPEAVCCompositionBuffer@@PEA_K@Z
 *     ?Create@CCompositionBuffer@@SAJAEBUCSM_BUFFER_ATTRIBUTES@@AEBUCSM_SINGLE_BUFFER_INFO@@PEAPEAV1@@Z
 *     ?Create@CFlipExBuffer@@SAJAEBUCSM_BUFFER_ATTRIBUTES@@AEBUCSM_SWAPCHAIN_BUFFER_INFO_@@_NPEAPEAV1@@Z
 *     ?GetActiveBuffer@CCompositionSurface@@IEBAPEAVCCompositionBuffer@@XZ
 *     ?LockForWrite@CompositionSurfaceObject@@QEAAJPEAPEAVCCompositionSurface@@@Z
 *     ?PairBind@CCompositionSurface@@IEAAJPEAVCFlipExBuffer@@@Z
 *     ?ReleaseAllBuffers@CCompositionSurface@@IEAA_NXZ
 *     ?ResolveHandle@CompositionSurfaceObject@@KAJPEAXKDPEAPEAV1@@Z
 *     ?UnBind@CCompositionSurface@@QEAAJ_N@Z
 *     ?UnlockAndRelease@CCompositionSurface@@QEBA_NXZ
 *     _guard_dispatch_icall
 *     DxgkGetSessionTokenManager
 *     DxgkGetWin32kImportTable
 *     memmove
 *     memset
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall NtBindCompositionSurface(
        void *a1,
        int a2,
        unsigned int a3,
        int a4,
        volatile void *Source,
        volatile void *Destination)
{
  signed int SessionTokenManager; // edi
  struct CFlipExBuffer *v7; // r14
  CompositionSurfaceObject *v8; // r13
  struct CCompositionSurface *v9; // rsi
  void *v10; // r12
  char v11; // r15
  __int64 Win32kImportTable; // rax
  __int64 v13; // r8
  struct CCompositionSurface *v14; // r15
  __int64 v15; // r8
  struct CFlipExBuffer *v16; // rdx
  __int64 v17; // rcx
  __int64 v19; // rax
  struct CFlipExBuffer *v20; // [rsp+28h] [rbp-FE0h] BYREF
  struct CCompositionSurface *v21; // [rsp+30h] [rbp-FD8h] BYREF
  unsigned int v22; // [rsp+38h] [rbp-FD0h]
  void *v23; // [rsp+40h] [rbp-FC8h]
  unsigned int v24; // [rsp+48h] [rbp-FC0h]
  CompositionSurfaceObject *v25; // [rsp+50h] [rbp-FB8h] BYREF
  unsigned __int64 v26; // [rsp+58h] [rbp-FB0h] BYREF
  volatile void *v27; // [rsp+60h] [rbp-FA8h]
  void *v28; // [rsp+68h] [rbp-FA0h]
  _QWORD v29[164]; // [rsp+70h] [rbp-F98h] BYREF
  _BYTE Src[1312]; // [rsp+590h] [rbp-A78h] BYREF
  _BYTE v31[1368]; // [rsp+AB0h] [rbp-558h] BYREF

  v22 = a3;
  v23 = a1;
  v28 = a1;
  v24 = a3;
  v27 = Destination;
  SessionTokenManager = 0;
  memset(v29, 0, sizeof(v29));
  v26 = 0LL;
  v7 = 0LL;
  v20 = 0LL;
  v8 = 0LL;
  v25 = 0LL;
  v9 = 0LL;
  v21 = 0LL;
  if ( Source )
  {
    memset(Src, 0, sizeof(Src));
    RtlCopyFromUser(Src, Source, 0x520uLL);
    memmove(v31, Src, 0x520uLL);
    memmove(v29, v31, 0x520uLL);
    RtlCopyToUser(Destination, &v26, 8uLL);
  }
  else
  {
    SessionTokenManager = -1073741811;
  }
  v10 = v23;
  v11 = 0;
  KeEnterCriticalRegion();
  if ( SessionTokenManager >= 0 )
  {
    Win32kImportTable = DxgkGetWin32kImportTable();
    if ( (*(unsigned int (**)(void))(Win32kImportTable + 624))() )
    {
      SessionTokenManager = DxgkGetSessionTokenManager(&v20);
      v7 = v20;
      if ( SessionTokenManager >= 0 )
      {
        (*(void (__fastcall **)(struct CFlipExBuffer *))(*(_QWORD *)v20 + 32LL))(v20);
      }
    }
    if ( SessionTokenManager >= 0 )
    {
      SessionTokenManager = CompositionSurfaceObject::ResolveHandle(v10, 2u, v13, &v25);
      v8 = v25;
      if ( SessionTokenManager >= 0 )
      {
        SessionTokenManager = CompositionSurfaceObject::LockForWrite(v25, &v21);
        v9 = v21;
      }
    }
  }
  if ( v7 && (SessionTokenManager < 0 || !*((_QWORD *)v9 + 19)) )
  {
    (*(void (__fastcall **)(struct CFlipExBuffer *))(*(_QWORD *)v7 + 40LL))(v7);
    (*(void (__fastcall **)(struct CFlipExBuffer *))(*(_QWORD *)v7 + 8LL))(v7);
    v7 = 0LL;
  }
  if ( SessionTokenManager >= 0 )
  {
    v14 = 0LL;
    v21 = 0LL;
    v20 = 0LL;
    SessionTokenManager = CCompositionSurface::GetActiveBuffer(v9) != 0LL ? 0xC0000510 : 0;
    if ( *((_QWORD *)v9 + 19) && LODWORD(v29[0]) != 2 )
    {
      SessionTokenManager = -1073741790;
    }
    if ( SessionTokenManager >= 0 )
    {
      if ( LODWORD(v29[0]) == 1 )
      {
        SessionTokenManager = CCompositionBuffer::Create(
                                (const struct CSM_BUFFER_ATTRIBUTES *)&v29[2],
                                (const struct CSM_SINGLE_BUFFER_INFO *)&v29[20],
                                &v21);
        v14 = v21;
      }
      else if ( LODWORD(v29[0]) == 2 )
      {
        SessionTokenManager = CFlipExBuffer::Create(
                                (const struct CSM_BUFFER_ATTRIBUTES *)&v29[2],
                                (const struct CSM_SWAPCHAIN_BUFFER_INFO_ *)&v29[20],
                                v15,
                                &v20);
        if ( SessionTokenManager >= 0 )
        {
          v14 = v20;
        }
      }
      else
      {
        SessionTokenManager = -1073741811;
      }
      if ( SessionTokenManager >= 0 )
      {
        if ( a4 )
        {
          *((_BYTE *)v14 + 41) = 1;
        }
        if ( !a2 )
        {
          CCompositionSurface::ReleaseAllBuffers(v9);
        }
        SessionTokenManager = CCompositionSurface::Bind(v9, v14, &v26);
        if ( SessionTokenManager >= 0 )
        {
          v16 = v20;
          if ( v20 )
          {
            if ( *((_QWORD *)v9 + 19) )
            {
              SessionTokenManager = CCompositionSurface::PairBind(v9, v20);
              if ( SessionTokenManager < 0 )
              {
                CCompositionSurface::UnBind(v9, 0);
              }
            }
            else
            {
              *((_BYTE *)v9 + 160) = 0;
              *((_BYTE *)v16 + 647) = 0;
            }
          }
        }
      }
    }
    v11 = 0;
  }
  if ( v7 )
  {
    (*(void (__fastcall **)(struct CFlipExBuffer *))(*(_QWORD *)v7 + 40LL))(v7);
    (*(void (__fastcall **)(struct CFlipExBuffer *))(*(_QWORD *)v7 + 8LL))(v7);
  }
  if ( SessionTokenManager < 0 )
  {
    goto LABEL_29;
  }
  v11 = 1;
  if ( v29[145] )
  {
    v19 = DxgkGetWin32kImportTable();
    if ( !(*(unsigned int (__fastcall **)(_QWORD, _QWORD, void *))(v19 + 616))(v29[145], v22, v23) )
    {
      SessionTokenManager = -1073741790;
    }
  }
  if ( SessionTokenManager < 0 )
  {
LABEL_29:
    if ( v11 )
    {
      v17 = *((_QWORD *)v9 + 19);
      if ( v17 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v17 + 32LL))(v17, 0LL);
      }
      CCompositionSurface::ReleaseAllBuffers(v9);
    }
  }
  if ( v9 )
  {
    CCompositionSurface::UnlockAndRelease(v9);
  }
  if ( v8 )
  {
    ObfDereferenceObject(v8);
  }
  KeLeaveCriticalRegion();
  if ( v27 )
  {
    RtlCopyToUser(v27, &v26, 8uLL);
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)SessionTokenManager;
}
