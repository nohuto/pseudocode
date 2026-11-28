/*
 * XREFs of StgCopyFileToStream @ 0x1804A30F0
 * Callers:
 *     ?_CopyTemplate@CNewMenu@@AEAAJPEAUIStream@@PEBUNEWFILEINFO@@@Z @ 0x1804A02B4 (-_CopyTemplate@CNewMenu@@AEAAJPEAUIStream@@PEBUNEWFILEINFO@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall StgCopyFileToStream(const WCHAR *a1, __int64 a2)
{
  HRESULT v3; // esi
  IStream *v5; // [rsp+38h] [rbp-30h] BYREF

  v3 = SHCreateStreamOnFileEx(a1, 0x20u, 0, 0, 0LL, &v5);
  if ( v3 >= 0 )
  {
    v3 = ((__int64 (__fastcall *)(IStream *, __int64, __int64, _QWORD, _QWORD))v5->lpVtbl->CopyTo)(
           v5,
           a2,
           -1LL,
           0LL,
           0LL);
    if ( v3 >= 0 )
      v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 64LL))(a2, 0LL);
    ((void (__fastcall *)(IStream *))v5->lpVtbl->Release)(v5);
  }
  return (unsigned int)v3;
}
