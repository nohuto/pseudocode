/*
 * XREFs of ?OpenLifetimeDirtyRegion@CBufferRealization@@QEBAJPEAUCSM_RGNDATA_@@@Z
 * Callers:
 *     ?GetRenderingRealizationInfo@CCompositionSurface@@QEBAJPEAUCSM_SURFACE_UPDATE_@@@Z
 *     NtOpenCompositionSurfaceDirtyRegion
 * Callees:
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 */

__int64 __fastcall CBufferRealization::OpenLifetimeDirtyRegion(CBufferRealization *this, struct CSM_RGNDATA_ *a2)
{
  __int64 Win32kImportTable; // rax
  int v5; // ebx
  __int64 v6; // rsi
  _DWORD *v7; // rdi
  int v8; // eax
  int v10; // [rsp+60h] [rbp+18h] BYREF
  __int64 v11; // [rsp+68h] [rbp+20h] BYREF

  v11 = 0LL;
  Win32kImportTable = DxgkGetWin32kImportTable();
  v5 = (*(__int64 (__fastcall **)(__int64 *))(Win32kImportTable + 32))(&v11);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v11 + 48LL))(v11, *((_QWORD *)this + 9), 5LL);
    if ( v5 >= 0 )
    {
      v6 = v11;
      v7 = (_DWORD *)((char *)a2 + 160);
      *((_DWORD *)a2 + 40) = 10;
      v10 = 0;
      v8 = (*(__int64 (__fastcall **)(__int64, char *, struct CSM_RGNDATA_ *, int *))(*(_QWORD *)v6 + 56LL))(
             v6,
             (char *)a2 + 160,
             a2,
             &v10);
      v5 = v8;
      if ( v10 )
      {
        if ( v10 == 1 )
        {
          *v7 = -1;
        }
        else if ( v8 == -1073741789 && v10 == 2 )
        {
          (*(void (__fastcall **)(__int64, struct CSM_RGNDATA_ *))(*(_QWORD *)v6 + 64LL))(v6, a2);
          v5 = 0;
          *v7 = 1;
        }
      }
      else
      {
        *v7 = 0;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    (**(void (__fastcall ***)(__int64))v11)(v11);
  }
  return (unsigned int)v5;
}
