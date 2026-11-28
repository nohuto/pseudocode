/*
 * XREFs of ?VerifyInformation@CPackageInformation@@UEAAJXZ @ 0x180028A10
 * Callers:
 *     <none>
 * Callees:
 *     ?VerifyInformation@CApplicationTileInformation@@UEAAJXZ @ 0x180024BD0 (-VerifyInformation@CApplicationTileInformation@@UEAAJXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     Template_z @ 0x180119054 (Template_z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     Template_q @ 0x180233ED8 (Template_q.c)
 */

__int64 __fastcall CPackageInformation::VerifyInformation(CPackageInformation *this)
{
  unsigned int v2; // r12d
  int v3; // esi
  unsigned int v4; // r14d
  unsigned int v6; // r15d
  __int64 (__fastcall *v7)(CApplicationTileInformation *); // rdi
  int v8; // eax
  __int64 v9; // rax
  __int64 v10; // rdi
  int v11; // edx
  int v12; // ecx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // [rsp+38h] [rbp-50h] BYREF
  __int64 v16; // [rsp+40h] [rbp-48h]
  __int64 v17; // [rsp+48h] [rbp-40h]

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_z(this, &TileManagement_PackageInfo_VerifyInformation_Start, *((_QWORD *)this + 8));
  v2 = *((_DWORD *)this + 10);
  v3 = 0;
  v4 = 0;
  do
  {
    if ( v4 >= v2 )
      break;
    v6 = v4 + 1;
    do
    {
      if ( v6 >= v2 )
        break;
      v9 = *((_QWORD *)this + 4);
      v15 = 0LL;
      v16 = 0LL;
      v17 = 0LL;
      v10 = *(_QWORD *)(v9 + 8LL * v6);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v15);
      v16 = -1LL;
      v17 = -1LL;
      v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 72LL))(v10, &v15);
      if ( v3 >= 0
        && !(*(unsigned int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*((_QWORD *)this + 4) + 8LL * v4) + 88LL))(
              *(_QWORD *)(*((_QWORD *)this + 4) + 8LL * v4),
              v15) )
      {
        *((_DWORD *)this + 64) = 4;
        v3 = -2146958844;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 264);
        v13 = v15;
        v14 = -1LL;
        *((_QWORD *)this + 34) = -1LL;
        *((_QWORD *)this + 35) = -1LL;
        do
          ++v14;
        while ( *(_WORD *)(v13 + 2 * v14) );
        _AllocStringWorker<CTCoAllocPolicy>(v12, v11, v13, v14);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v15);
      ++v6;
    }
    while ( v3 >= 0 );
    if ( v3 >= 0 )
    {
      v7 = *(__int64 (__fastcall **)(CApplicationTileInformation *))(**(_QWORD **)(*((_QWORD *)this + 4) + 8LL * v4)
                                                                   + 104LL);
      if ( v7 == CApplicationTileInformation::VerifyInformation )
        v8 = CApplicationTileInformation::VerifyInformation(*(CApplicationTileInformation **)(*((_QWORD *)this + 4)
                                                                                            + 8LL * v4));
      else
        v8 = v7(*(CApplicationTileInformation **)(*((_QWORD *)this + 4) + 8LL * v4));
      v3 = v8;
    }
    ++v4;
  }
  while ( v3 >= 0 );
  if ( v3 < 0 && !*((_DWORD *)this + 64) )
    *((_DWORD *)this + 64) = 12;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_q(this, &TileManagement_PackageInfo_VerifyInformation_Stop, (unsigned int)v3);
  return (unsigned int)v3;
}
