/*
 * XREFs of ?GetSidStringForPermissions@CSidResolver@@UEAAJPEAUISharePermissionList@@KPEAPEAG@Z @ 0x1802919A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800DB780 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_AddSidElementLength@CSidResolver@@AEAAJPEBGPEAK@Z @ 0x180292344 (-_AddSidElementLength@CSidResolver@@AEAAJPEBGPEAK@Z.c)
 */

__int64 __fastcall CSidResolver::GetSidStringForPermissions(
        CSidResolver *this,
        struct ISharePermissionList *a2,
        char a3,
        unsigned __int16 **a4)
{
  unsigned int v4; // esi
  unsigned __int16 **v5; // r12
  int v9; // ebx
  __int64 v10; // rax
  unsigned __int16 *v11; // rdi
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned int v14; // esi
  int v15; // eax
  CSidResolver *v16; // r12
  unsigned int v17; // r14d
  __int64 v19; // [rsp+20h] [rbp-E0h]
  unsigned int v20; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v21; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 **v22; // [rsp+40h] [rbp-C0h]
  CSidResolver *v23; // [rsp+48h] [rbp-B8h]
  LPVOID pv; // [rsp+50h] [rbp-B0h] BYREF
  int v25; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v26; // [rsp+5Ch] [rbp-A4h] BYREF
  unsigned __int16 v27[264]; // [rsp+60h] [rbp-A0h] BYREF

  v4 = 0;
  v22 = a4;
  v23 = this;
  v5 = a4;
  v9 = -2147467261;
  if ( a2 && a4 )
  {
    v10 = *(_QWORD *)a2;
    v11 = 0LL;
    v21 = 0LL;
    v9 = (*(__int64 (__fastcall **)(struct ISharePermissionList *, unsigned int *))(v10 + 32))(a2, &v26);
    if ( v9 >= 0 )
    {
      v20 = 0;
      do
      {
        if ( v4 >= v26 )
          break;
        v9 = (*(__int64 (__fastcall **)(struct ISharePermissionList *, _QWORD, LPVOID *, int *))(*(_QWORD *)a2 + 40LL))(
               a2,
               v4,
               &pv,
               &v25);
        if ( v9 >= 0 )
        {
          if ( ((a3 & 1) != 0 || v25 != 3) && v25 != -1 && v25 != 4 )
            v9 = CSidResolver::_AddSidElementLength(this, (const unsigned __int16 *)pv, &v20);
          CoTaskMemFree(pv);
        }
        ++v4;
      }
      while ( v9 >= 0 );
      if ( v9 >= 0 )
      {
        if ( v20 )
        {
          v14 = v20 - 1;
          v15 = _AllocStringWorker<CTCoAllocPolicy>(v13, v12, 0LL, v20 - 1, v19, (char **)&v21);
          v11 = v21;
          v9 = v15;
          if ( v15 >= 0 )
          {
            v16 = v23;
            v17 = 0;
            do
            {
              if ( v17 >= v26 )
                break;
              v9 = (*(__int64 (__fastcall **)(struct ISharePermissionList *, _QWORD, LPVOID *, int *))(*(_QWORD *)a2 + 40LL))(
                     a2,
                     v17,
                     &pv,
                     &v25);
              if ( v9 >= 0 )
              {
                if ( ((a3 & 1) != 0 || v25 != 3) && v25 != -1 && v25 != 4 )
                {
                  if ( *v11 )
                    v9 = StringCchCatW(v11, v14 + 1, (char *)L";");
                  if ( v9 >= 0 )
                  {
                    v9 = StringCchPrintfW(v27, 260LL, L"%s:%s", *((_QWORD *)v16 + 3), pv);
                    if ( v9 >= 0 )
                      v9 = StringCchCatW(v11, v14 + 1, (char *)v27);
                  }
                }
                CoTaskMemFree(pv);
              }
              ++v17;
            }
            while ( v9 >= 0 );
            v5 = v22;
            if ( v9 < 0 )
            {
              CoTaskMemFree(v11);
              v11 = 0LL;
            }
          }
        }
      }
    }
    *v5 = v11;
  }
  return (unsigned int)v9;
}
