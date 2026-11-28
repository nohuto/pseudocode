/*
 * XREFs of ?get_SortColumns@CShellFolderView@@UEAAJPEAPEAG@Z @ 0x18054E810
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18005CB88 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180084028 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x1800E8498 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?SHSysAllocString@@YAJPEBGPEAPEAG@Z @ 0x18014C924 (-SHSysAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_CheckState@CShellFolderView@@AEAAJXZ @ 0x18054DF84 (-_CheckState@CShellFolderView@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CShellFolderView::get_SortColumns(CShellFolderView *this, unsigned __int16 **a2)
{
  __int64 v4; // rcx
  int v5; // ebx
  __int64 (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // rcx
  void *v7; // rcx
  char *v8; // r13
  __int64 v9; // rcx
  unsigned __int64 v10; // rdi
  unsigned __int16 *v11; // r15
  int v12; // r14d
  LPVOID v13; // rsi
  const unsigned __int16 *v14; // rdi
  unsigned __int64 v15; // rbx
  int v16; // eax
  int v17; // [rsp+20h] [rbp-40h]
  const PROPERTYKEY *v18; // [rsp+28h] [rbp-38h]
  void *ppv; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  __int64 v21; // [rsp+40h] [rbp-20h] BYREF
  int v22; // [rsp+48h] [rbp-18h] BYREF

  if ( !a2 )
    return 2147500035LL;
  *a2 = 0LL;
  v5 = CShellFolderView::_CheckState(this);
  if ( v5 >= 0 )
  {
    v6 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(v4 + 120);
    v21 = 0LL;
    v5 = (**v6)(v6, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, &v21);
    if ( v5 >= 0 )
    {
      v22 = 0;
      v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v21 + 208LL))(v21, &v22);
      if ( v5 >= 0 )
      {
        pv = 0LL;
        ppv = 0LL;
        v5 = ULongLongMult(v22, 0x18uLL, (unsigned __int64 *)&ppv);
        if ( v5 >= 0 )
        {
          v5 = CTLocalAllocPolicy::Alloc(v7, 64, (SIZE_T)ppv, &pv);
          if ( v5 >= 0 )
          {
            v8 = (char *)pv;
            v5 = (*(__int64 (__fastcall **)(__int64, LPVOID, _QWORD))(*(_QWORD *)v21 + 224LL))(
                   v21,
                   pv,
                   (unsigned int)v22);
            if ( v5 >= 0 )
            {
              ppv = 0LL;
              v10 = 260 * v22;
              v17 = 260 * v22;
              v5 = _AllocArray<unsigned short,CTLocalAllocPolicy>(v9, 64, v10, &ppv);
              if ( v5 >= 0 )
              {
                v11 = (unsigned __int16 *)ppv;
                StringCchCopyW((unsigned __int16 *)ppv, v10, L"prop:");
                v12 = 0;
                if ( v22 <= 0 )
                {
LABEL_20:
                  v5 = SHSysAllocString(v11, a2);
                }
                else
                {
                  while ( v5 >= 0 )
                  {
                    ppv = 0LL;
                    v18 = (const PROPERTYKEY *)&v8[24 * v12];
                    v5 = PSGetPropertyDescription(v18, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv);
                    if ( v5 >= 0 )
                    {
                      pv = 0LL;
                      v5 = (*(__int64 (__fastcall **)(void *, LPVOID *))(*(_QWORD *)ppv + 32LL))(ppv, &pv);
                      if ( v5 >= 0 )
                      {
                        v13 = pv;
                        v14 = L"-%s;";
                        if ( v18[1].fmtid.Data1 != -1 )
                          v14 = L"%s;";
                        v15 = v17 - lstrlenW(v11);
                        v16 = lstrlenW(v11);
                        v5 = StringCchPrintfW(&v11[v16], v15, v14, v13);
                        CoTaskMemFree(pv);
                      }
                      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
                    }
                    if ( ++v12 >= v22 )
                    {
                      if ( v5 < 0 )
                        break;
                      goto LABEL_20;
                    }
                  }
                }
                LocalFree(v11);
              }
            }
            LocalFree(v8);
          }
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
    }
  }
  return (unsigned int)v5;
}
