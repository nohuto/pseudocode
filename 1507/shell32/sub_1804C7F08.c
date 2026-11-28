/*
 * XREFs of sub_1804C7F08 @ 0x1804C7F08
 * Callers:
 *     ?GetIcon@CIncludeInLibraryCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1804C6C00 (-GetIcon@CIncludeInLibraryCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?GetIcon@CLibraryLocationCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1804C6CB0 (-GetIcon@CLibraryLocationCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x18005252C (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1804C7F08(__int64 *a1, _QWORD *a2)
{
  __int64 v2; // rax
  int v4; // edi
  void *v5; // rcx
  void *v6; // rbx
  void *v7; // rax
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-E0h]
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v11[8]; // [rsp+38h] [rbp-C8h] BYREF
  BOOL v12[2]; // [rsp+40h] [rbp-C0h] BYREF
  BOOL v13; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v14[528]; // [rsp+50h] [rbp-B0h] BYREF

  v2 = *a1;
  *(_QWORD *)v12 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, const GUID *, GUID *, BOOL *))(v2 + 24))(
         a1,
         0LL,
         &BHID_SFUIObject,
         &GUID_000214fa_0000_0000_c000_000000000046,
         v12);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, _BYTE *, __int64, BOOL *, _BYTE *))(**(_QWORD **)v12 + 24LL))(
           *(_QWORD *)v12,
           2LL,
           v14,
           260LL,
           &v13,
           v11);
    if ( v4 >= 0 )
    {
      if ( (v11[0] & 8) != 0 )
      {
        v4 = -2147467263;
      }
      else
      {
        pv = 0LL;
        CoTaskMemFree(0LL);
        v4 = _AllocArray<unsigned short,CTCoAllocPolicy>(v5, 1u, 0x118uLL, &pv);
        if ( v4 < 0 )
        {
          v6 = pv;
        }
        else
        {
          SecuritySet[0] = v13;
          v6 = pv;
          v4 = StringCchPrintfW((unsigned __int16 *)pv, 280LL, L"%s,%d", v14, *(_QWORD *)SecuritySet);
          if ( v4 >= 0 )
          {
            v7 = v6;
            v6 = 0LL;
            *a2 = v7;
          }
        }
        CoTaskMemFree(v6);
      }
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v12);
  return (unsigned int)v4;
}
