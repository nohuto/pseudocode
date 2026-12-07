/*
 * XREFs of NtQueryCompositionSurfaceHDRMetaData
 * Callers:
 *     <none>
 * Callees:
 *     ?FindBuffer@CCompositionSurface@@IEBAJ_KPEAPEAVCCompositionBuffer@@@Z
 *     ?ResolveHandle@CompositionSurfaceObject@@KAJPEAXKDPEAPEAV1@@Z
 *     ?UnlockAndRelease@CCompositionSurface@@QEBA_NXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 *     memset
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall NtQueryCompositionSurfaceHDRMetaData(
        void *a1,
        volatile void *Source,
        volatile void *a3,
        unsigned __int64 a4,
        volatile void *a5)
{
  int Buffer; // ebx
  PVOID v9; // r14
  __int64 Win32kImportTable; // rax
  __int64 v11; // r8
  unsigned __int64 *v12; // r15
  unsigned __int64 *v13; // rsi
  unsigned __int64 *v14; // rcx
  unsigned __int64 *i; // rax
  size_t v16; // r8
  int v18; // eax
  PVOID Object; // [rsp+20h] [rbp-D8h] BYREF
  int Sourcea; // [rsp+28h] [rbp-D0h] BYREF
  int v21; // [rsp+2Ch] [rbp-CCh]
  PVOID v22; // [rsp+30h] [rbp-C8h]
  volatile void *Destination; // [rsp+38h] [rbp-C0h]
  void *v24; // [rsp+40h] [rbp-B8h]
  volatile void *v25; // [rsp+48h] [rbp-B0h]
  volatile void *v26; // [rsp+50h] [rbp-A8h]
  _BYTE v27[80]; // [rsp+60h] [rbp-98h] BYREF

  Destination = a3;
  v24 = a1;
  v25 = a3;
  v26 = a5;
  Buffer = 0;
  v9 = 0LL;
  v22 = 0LL;
  Sourcea = 0;
  memset(v27, 0, 0x48uLL);
  if ( Source )
  {
    Object = 0LL;
    RtlCopyFromUser(&Object, Source, 8uLL);
    v9 = Object;
    v22 = Object;
  }
  else
  {
    Buffer = -1073741811;
  }
  KeEnterCriticalRegion();
  if ( Buffer >= 0 )
  {
    Win32kImportTable = DxgkGetWin32kImportTable();
    if ( !(*(unsigned int (**)(void))(Win32kImportTable + 624))() )
    {
      Buffer = -1073741790;
    }
    if ( Buffer >= 0 )
    {
      Object = 0LL;
      Buffer = CompositionSurfaceObject::ResolveHandle(a1, 1u, v11, (struct CompositionSurfaceObject **)&Object);
      if ( Buffer >= 0 )
      {
        v12 = (unsigned __int64 *)Object;
        v13 = 0LL;
        Buffer = ObReferenceObjectByPointer(Object, 3u, g_pDxgkCompositionObjectType, 0);
        if ( Buffer >= 0 )
        {
          KeEnterCriticalRegion();
          ExAcquirePushLockSharedEx(v12 + 6, 0);
          Buffer = 0;
          v13 = v12 + 5;
        }
        if ( Buffer < 0 )
        {
          goto LABEL_19;
        }
        Buffer = -1073741275;
        v14 = 0LL;
        if ( *((_DWORD *)v13 + 30) )
        {
          for ( i = (unsigned __int64 *)v13[13]; i != v13 + 13; i = (unsigned __int64 *)*i )
          {
            if ( (PVOID)*(i - 1) == v9 )
            {
              v14 = i - 3;
              Buffer = 0;
              break;
            }
          }
        }
        if ( Buffer >= 0 )
        {
          Sourcea = (*(__int64 (__fastcall **)(unsigned __int64 *))(*v14 + 144))(v14);
          if ( Sourcea )
          {
            if ( Sourcea == 1 )
            {
              Object = 0LL;
              Buffer = CCompositionSurface::FindBuffer(
                         (CCompositionSurface *)v13,
                         (__int64)v9,
                         (struct CCompositionBuffer **)&Object);
              if ( Buffer < 0 )
              {
                goto LABEL_18;
              }
              v18 = (*(__int64 (__fastcall **)(PVOID, _BYTE *))(*(_QWORD *)Object + 160LL))(Object, v27);
            }
            else
            {
              if ( Sourcea != 2 )
              {
                Buffer = -1073741811;
                goto LABEL_18;
              }
              Object = 0LL;
              Buffer = CCompositionSurface::FindBuffer(
                         (CCompositionSurface *)v13,
                         (__int64)v9,
                         (struct CCompositionBuffer **)&Object);
              if ( Buffer < 0 )
              {
                goto LABEL_18;
              }
              v18 = (*(__int64 (__fastcall **)(PVOID, _BYTE *))(*(_QWORD *)Object + 168LL))(Object, v27);
            }
            Buffer = v18;
          }
        }
LABEL_18:
        CCompositionSurface::UnlockAndRelease((CCompositionSurface *)v13);
LABEL_19:
        ObfDereferenceObject(v12);
      }
    }
  }
  if ( Destination )
  {
    RtlCopyToUser(Destination, &Sourcea, 4uLL);
  }
  else
  {
    Buffer = -1073741811;
    v21 = -1073741811;
  }
  if ( Buffer >= 0 && a5 && Sourcea )
  {
    if ( Sourcea == 1 )
    {
      v16 = 28LL;
      if ( a4 >= 0x1C )
      {
        goto LABEL_32;
      }
    }
    else
    {
      if ( Sourcea != 2 )
      {
        Buffer = -1073741811;
LABEL_34:
        v21 = Buffer;
        goto LABEL_35;
      }
      if ( a4 >= 0x48 )
      {
        v16 = 72LL;
LABEL_32:
        RtlCopyToUser(a5, v27, v16);
        goto LABEL_35;
      }
    }
    Buffer = -1073741789;
    goto LABEL_34;
  }
LABEL_35:
  KeLeaveCriticalRegion();
  return (unsigned int)Buffer;
}
