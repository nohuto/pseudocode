/*
 * XREFs of ?ReadAtPosition@CFilePlaceholderRemoteStream@@UEAAJT_LARGE_INTEGER@@PEAEKPEAK@Z @ 0x180476D00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CFilePlaceholderRemoteStream::ReadAtPosition(
        CFilePlaceholderRemoteStream *this,
        union _LARGE_INTEGER a2,
        unsigned __int8 *a3,
        unsigned int a4,
        unsigned int *a5)
{
  int v9; // ebx
  __int64 v11; // [rsp+20h] [rbp-58h] BYREF
  __int64 v12; // [rsp+28h] [rbp-50h] BYREF

  if ( a5 )
    *a5 = 0;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v11);
  v9 = (*(__int64 (__fastcall **)(char *, __int64 *))(*((_QWORD *)this - 1) + 104LL))((char *)this - 8, &v11);
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, union _LARGE_INTEGER, _QWORD, __int64 *))(*(_QWORD *)v11 + 40LL))(
           v11,
           a2,
           0LL,
           &v12);
    if ( v9 >= 0 )
    {
      if ( a2.QuadPart == v12 )
        v9 = (*(__int64 (__fastcall **)(__int64, unsigned __int8 *, _QWORD, unsigned int *))(*(_QWORD *)v11 + 24LL))(
               v11,
               a3,
               a4,
               a5);
      else
        v9 = -2147024809;
    }
  }
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(&v11);
  return (unsigned int)v9;
}
