/*
 * XREFs of EnumShellItemsFromHDROPDataObject @ 0x18020B5A8
 * Callers:
 *     EnumShellItemsFromUnknown @ 0x18020B7FC (EnumShellItemsFromUnknown.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?Initialize@CEnumShellItemsFromHDROP@@QEAAJPEAUHDROP__@@@Z @ 0x180207C88 (-Initialize@CEnumShellItemsFromHDROP@@QEAAJPEAUHDROP__@@@Z.c)
 *     ?Release@CEnumShellItemsFromHDROP@@UEAAKXZ @ 0x180208EB0 (-Release@CEnumShellItemsFromHDROP@@UEAAKXZ.c)
 */

__int64 __fastcall EnumShellItemsFromHDROPDataObject(__int64 *a1, void **a2)
{
  __int64 v3; // rax
  int v4; // edi
  LPVOID *v5; // rax
  LPVOID *v6; // rbx
  STGMEDIUM v8; // [rsp+20h] [rbp-40h] BYREF
  __int16 v9; // [rsp+38h] [rbp-28h] BYREF
  __int64 v10; // [rsp+40h] [rbp-20h]
  int v11; // [rsp+48h] [rbp-18h]
  int v12; // [rsp+4Ch] [rbp-14h]
  int v13; // [rsp+50h] [rbp-10h]

  *a2 = 0LL;
  v10 = 0LL;
  v12 = -1;
  memset(&v8, 0, sizeof(v8));
  v9 = 15;
  v3 = *a1;
  v11 = 1;
  v13 = 1;
  v4 = (*(__int64 (__fastcall **)(__int64 *, __int16 *, STGMEDIUM *))(v3 + 24))(a1, &v9, &v8);
  if ( v4 >= 0 )
  {
    v4 = -2147024882;
    v5 = (LPVOID *)DirectUI::HAllocAndZero((DirectUI *)0x20);
    v6 = v5;
    if ( v5 )
    {
      v5[2] = 0LL;
      *v5 = &CEnumShellItemsFromHDROP::`vftable';
      *((_DWORD *)v5 + 2) = 1;
    }
    else
    {
      v6 = 0LL;
    }
    if ( v6 )
    {
      v4 = CEnumShellItemsFromHDROP::Initialize(v6, (HDROP)v8.hBitmap);
      if ( v4 >= 0 )
        v4 = QISearch(v6, &stru_18062CDA0, &GUID_70629033_e363_4a28_a567_0db78006e6d7, a2);
      CEnumShellItemsFromHDROP::Release((CEnumShellItemsFromHDROP *)v6);
    }
    ReleaseStgMedium(&v8);
  }
  return (unsigned int)v4;
}
