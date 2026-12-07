/*
 * XREFs of NtSetCompositionSurfaceIndependentFlipInfo
 * Callers:
 *     <none>
 * Callees:
 *     ?LockForWrite@CompositionSurfaceObject@@QEAAJPEAPEAVCCompositionSurface@@@Z
 *     ?ResolveHandle@CompositionSurfaceObject@@KAJPEAXKDPEAPEAV1@@Z
 *     ?UnlockAndRelease@CCompositionSurface@@QEBA_NXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall NtSetCompositionSurfaceIndependentFlipInfo(
        void *a1,
        volatile void *Source,
        int a3,
        int a4,
        unsigned int a5,
        unsigned int a6,
        volatile void *a7,
        volatile void *a8)
{
  struct CCompositionSurface *v11; // rsi
  int v12; // edi
  unsigned int v13; // ecx
  __int64 Win32kImportTable; // rax
  __int64 v15; // r8
  __int64 v16; // r8
  CCompositionSurface *v17; // r15
  char *v18; // rcx
  struct CCompositionSurface *i; // rax
  _BYTE *v20; // rdx
  int v22; // [rsp+40h] [rbp-C8h] BYREF
  PVOID Object; // [rsp+48h] [rbp-C0h] BYREF
  struct CCompositionSurface *Destination; // [rsp+50h] [rbp-B8h] BYREF
  int v25; // [rsp+58h] [rbp-B0h]
  struct CCompositionSurface *v26; // [rsp+60h] [rbp-A8h]
  volatile void *Sourcea; // [rsp+68h] [rbp-A0h]
  void *v28; // [rsp+70h] [rbp-98h]
  volatile void *v29; // [rsp+78h] [rbp-90h]
  _BYTE v30[64]; // [rsp+80h] [rbp-88h] BYREF

  v28 = a1;
  Sourcea = a7;
  v29 = a8;
  v11 = 0LL;
  v26 = 0LL;
  v22 = 0;
  if ( Source
    && a7
    && a6
    && (v12 = 0,
        v13 = ((((((((a6 >> 1) & 0x55555555) + (a6 & 0x55555555)) >> 2) & 0x33333333)
               + ((((a6 >> 1) & 0x55555555) + (a6 & 0x55555555)) & 0x33333333)) >> 4) & 0xF0F0F0F)
            + (((((((a6 >> 1) & 0x55555555) + (a6 & 0x55555555)) >> 2) & 0x33333333)
              + ((((a6 >> 1) & 0x55555555) + (a6 & 0x55555555)) & 0x33333333)) & 0xF0F0F0F),
        LODWORD(Object) = (((v13 & 0xFF00FF) + ((v13 >> 8) & 0xFF00FF)) >> 16)
                        + (unsigned __int16)((unsigned __int8)v13 + BYTE1(v13)),
        (unsigned int)Object < 0x10) )
  {
    Destination = 0LL;
    RtlCopyFromUser(&Destination, Source, 8uLL);
    v11 = Destination;
    v26 = Destination;
    RtlCopyFromUser(v30, Sourcea, 4LL * (unsigned int)Object);
  }
  else
  {
    v12 = -1073741811;
  }
  KeEnterCriticalRegion();
  if ( v12 >= 0 )
  {
    Win32kImportTable = DxgkGetWin32kImportTable();
    if ( (*(unsigned int (**)(void))(Win32kImportTable + 624))() )
    {
      Object = 0LL;
      v12 = CompositionSurfaceObject::ResolveHandle(a1, 2u, v15, (struct CompositionSurfaceObject **)&Object);
      if ( v12 >= 0 )
      {
        Destination = 0LL;
        v12 = CompositionSurfaceObject::LockForWrite((CompositionSurfaceObject *)Object, &Destination);
        if ( v12 >= 0 )
        {
          v17 = Destination;
          v12 = -1073741275;
          v18 = 0LL;
          if ( *((_DWORD *)Destination + 30) )
          {
            for ( i = (struct CCompositionSurface *)*((_QWORD *)Destination + 13);
                  i != (struct CCompositionSurface *)((char *)Destination + 104);
                  i = *(struct CCompositionSurface **)i )
            {
              if ( *((struct CCompositionSurface **)i - 1) == v11 )
              {
                v18 = (char *)i - 24;
                v12 = 0;
                break;
              }
            }
          }
          if ( v12 >= 0 )
          {
            v20 = v30;
            LOBYTE(v16) = a4 != 0;
            LOBYTE(v20) = a3 != 0;
            v12 = (*(__int64 (__fastcall **)(char *, _BYTE *, __int64, _QWORD, unsigned int, _BYTE *, int *))(*(_QWORD *)v18 + 192LL))(
                    v18,
                    v20,
                    v16,
                    a5,
                    a6,
                    v30,
                    &v22);
          }
          CCompositionSurface::UnlockAndRelease(v17);
        }
        ObfDereferenceObject(Object);
      }
    }
    else
    {
      v12 = -1073741790;
    }
  }
  if ( v12 >= 0 )
  {
    if ( a8 )
    {
      RtlCopyToUser(a8, &v22, 4uLL);
    }
    else
    {
      v12 = -1073741811;
      v25 = -1073741811;
    }
  }
  KeLeaveCriticalRegion();
  return (unsigned int)v12;
}
