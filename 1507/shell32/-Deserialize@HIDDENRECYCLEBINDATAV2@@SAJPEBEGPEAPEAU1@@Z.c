/*
 * XREFs of ?Deserialize@HIDDENRECYCLEBINDATAV2@@SAJPEBEGPEAPEAU1@@Z @ 0x1802B78C0
 * Callers:
 *     ?_ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUtagDELETEDITEM@@@Z @ 0x1802BB198 (-_ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUtagDELETEDITEM@@@Z.c)
 * Callees:
 *     SHCreateMemoryStream @ 0x18000845C (SHCreateMemoryStream.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18006BAF8 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall HIDDENRECYCLEBINDATAV2::Deserialize(
        unsigned __int8 *a1,
        unsigned __int16 a2,
        struct HIDDENRECYCLEBINDATAV2 **a3)
{
  int v6; // eax
  struct HIDDENRECYCLEBINDATAV2 *v7; // rbx
  int StrLong; // esi
  __int128 v9; // xmm0
  LPVOID v10; // rdi
  struct HIDDENRECYCLEBINDATAV2 *v11; // rax
  LPVOID pv; // [rsp+28h] [rbp-18h] BYREF

  *a3 = 0LL;
  pv = 0LL;
  v6 = CTCoAllocPolicy::Alloc(a1, 1, 0x28uLL, &pv);
  v7 = (struct HIDDENRECYCLEBINDATAV2 *)pv;
  StrLong = v6;
  if ( v6 >= 0 )
  {
    if ( a2 > 0x18u )
    {
      v9 = *(_OWORD *)a1;
      pv = 0LL;
      *(_OWORD *)v7 = v9;
      *((_QWORD *)v7 + 2) = *((_QWORD *)a1 + 2);
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&pv);
      StrLong = SHCreateMemoryStream(a1, a2, (IStream **)&pv);
      if ( StrLong >= 0 )
      {
        v10 = pv;
        StrLong = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, _QWORD, __int64))(*(_QWORD *)pv + 40LL))(
                    pv,
                    24LL,
                    0LL,
                    0LL,
                    24LL);
        if ( StrLong >= 0 )
        {
          StrLong = IStream_ReadStrLong(v10, (char *)v7 + 24);
          if ( StrLong >= 0 )
          {
            StrLong = IStream_ReadStrLong(v10, (char *)v7 + 32);
            if ( StrLong >= 0 )
            {
              v11 = v7;
              v7 = 0LL;
              *a3 = v11;
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&pv);
    }
    else
    {
      StrLong = -2147418113;
    }
  }
  CoTaskMemFree(v7);
  return (unsigned int)StrLong;
}
