/*
 * XREFs of ?GetIcon@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1804A39B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x18005252C (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CCopyMoveToItem::GetIcon(CCopyMoveToItem *this, struct IShellItemArray *a2, unsigned __int16 **a3)
{
  __int64 v4; // rdi
  int v5; // edi
  void *v6; // rcx
  unsigned __int16 *v7; // rbx
  unsigned __int16 *v8; // rax
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-E0h]
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v12[8]; // [rsp+38h] [rbp-C8h] BYREF
  BOOL v13[2]; // [rsp+40h] [rbp-C0h] BYREF
  BOOL v14; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v15[528]; // [rsp+50h] [rbp-B0h] BYREF

  *a3 = 0LL;
  v4 = *((_QWORD *)this + 2);
  *(_QWORD *)v13 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, BOOL *))(*(_QWORD *)v4 + 24LL))(
         v4,
         0LL,
         &BHID_SFUIObject,
         &GUID_000214fa_0000_0000_c000_000000000046,
         v13);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, _BYTE *, __int64, BOOL *, _BYTE *))(**(_QWORD **)v13 + 24LL))(
           *(_QWORD *)v13,
           2LL,
           v15,
           260LL,
           &v14,
           v12);
    if ( v5 >= 0 )
    {
      if ( (v12[0] & 8) != 0 )
      {
        v5 = -2147467263;
      }
      else
      {
        pv = 0LL;
        CoTaskMemFree(0LL);
        v5 = _AllocArray<unsigned short,CTCoAllocPolicy>(v6, 1u, 0x118uLL, &pv);
        if ( v5 < 0 )
        {
          v7 = (unsigned __int16 *)pv;
        }
        else
        {
          SecuritySet[0] = v14;
          v7 = (unsigned __int16 *)pv;
          v5 = StringCchPrintfW((unsigned __int16 *)pv, 280LL, L"%s,%d", v15, *(_QWORD *)SecuritySet);
          if ( v5 >= 0 )
          {
            v8 = v7;
            v7 = 0LL;
            *a3 = v8;
          }
        }
        CoTaskMemFree(v7);
      }
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v13);
  return (unsigned int)v5;
}
