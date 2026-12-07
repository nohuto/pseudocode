/*
 * XREFs of NtSetCompositionSurfaceBufferUsage
 * Callers:
 *     <none>
 * Callees:
 *     ?LockForWrite@CompositionSurfaceObject@@QEAAJPEAPEAVCCompositionSurface@@@Z
 *     ?ResolveHandle@CompositionSurfaceObject@@KAJPEAXKDPEAPEAV1@@Z
 *     ?UnlockAndRelease@CCompositionSurface@@QEBA_NXZ
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 *     RtlCopyFromUser
 */

__int64 __fastcall NtSetCompositionSurfaceBufferUsage(void *a1, volatile void *a2, unsigned int a3, int a4, int a5)
{
  int v8; // ebx
  PVOID v9; // rdi
  __int64 Win32kImportTable; // rax
  __int64 v11; // rcx
  __int64 v12; // r8
  CCompositionSurface *v13; // rdx
  _DWORD *v14; // rcx
  int v15; // r8d
  struct CCompositionSurface *i; // rax
  struct CCompositionSurface *v18; // [rsp+28h] [rbp-30h] BYREF
  PVOID Object; // [rsp+68h] [rbp+10h] BYREF
  unsigned int v20; // [rsp+70h] [rbp+18h]
  int v21; // [rsp+78h] [rbp+20h]

  v21 = a4;
  v20 = a3;
  v8 = 0;
  v9 = 0LL;
  if ( a2 )
  {
    Object = 0LL;
    RtlCopyFromUser(&Object, a2, 8uLL);
    v9 = Object;
  }
  else
  {
    v8 = -1073741811;
  }
  if ( v8 >= 0 && a3 > 2 )
  {
    v8 = -1073741811;
  }
  KeEnterCriticalRegion();
  if ( v8 >= 0 )
  {
    Win32kImportTable = DxgkGetWin32kImportTable();
    if ( (*(unsigned int (__fastcall **)(__int64))(Win32kImportTable + 624))(v11) )
    {
      Object = 0LL;
      v8 = CompositionSurfaceObject::ResolveHandle(a1, 2u, v12, (struct CompositionSurfaceObject **)&Object);
      if ( v8 >= 0 )
      {
        v18 = 0LL;
        v8 = CompositionSurfaceObject::LockForWrite((CompositionSurfaceObject *)Object, &v18);
        if ( v8 >= 0 )
        {
          v13 = v18;
          v14 = 0LL;
          v15 = -1073741275;
          if ( *((_DWORD *)v18 + 30) )
          {
            for ( i = (struct CCompositionSurface *)*((_QWORD *)v18 + 13);
                  i != (struct CCompositionSurface *)((char *)v18 + 104);
                  i = *(struct CCompositionSurface **)i )
            {
              if ( *((PVOID *)i - 1) == v9 )
              {
                v14 = (_DWORD *)((char *)i - 24);
                v15 = 0;
                break;
              }
            }
          }
          if ( v15 >= 0 )
          {
            v14[49] = a3;
            v14[50] = a4 != 0;
            v14[51] = a5;
          }
          CCompositionSurface::UnlockAndRelease(v13);
        }
        ObfDereferenceObject(Object);
      }
    }
    else
    {
      v8 = -1073741790;
    }
  }
  KeLeaveCriticalRegion();
  return (unsigned int)v8;
}
