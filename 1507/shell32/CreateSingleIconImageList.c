/*
 * XREFs of CreateSingleIconImageList @ 0x180245074
 * Callers:
 *     StampIconForElevation @ 0x180245370 (StampIconForElevation.c)
 *     ?Draw@CTypeOverlayAdorner@@UEAAJPEAUHDC__@@@Z @ 0x18042EF10 (-Draw@CTypeOverlayAdorner@@UEAAJPEAUHDC__@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180031E40 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ImageList_CoCreateInstance @ 0x1800EE16C (ImageList_CoCreateInstance.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CreateSingleIconImageList(__int64 a1, __int64 a2, unsigned int a3, _QWORD *a4)
{
  unsigned int v6; // edi
  HRESULT v8; // ebx
  void *v9; // rax
  void *ppv; // [rsp+38h] [rbp-18h] BYREF
  int v13; // [rsp+40h] [rbp-10h] BYREF

  *a4 = 0LL;
  ppv = 0LL;
  v13 = -1;
  v6 = a2;
  v8 = ImageList_CoCreateInstance(&CLSID_ImageList, 0LL, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &ppv);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, _QWORD, int, int, __int64))(*(_QWORD *)ppv + 328LL))(
           ppv,
           v6,
           HIDWORD(a2),
           a3,
           1,
           1,
           a2);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(void *, __int64, __int64, int *))(*(_QWORD *)ppv + 32LL))(
             ppv,
             0xFFFFFFFFLL,
             a1,
             &v13);
      if ( v8 >= 0 )
      {
        v9 = ppv;
        ppv = 0LL;
        *a4 = v9;
      }
    }
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&ppv);
  return (unsigned int)v8;
}
