/*
 * XREFs of ?put_SortColumns@CShellFolderView@@UEAAJPEAG@Z @ 0x18052DBA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004F2A8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_CheckState@CShellFolderView@@AEAAJXZ @ 0x18052CDDC (-_CheckState@CShellFolderView@@AEAAJXZ.c)
 */

__int64 __fastcall CShellFolderView::put_SortColumns(CShellFolderView *this, OLECHAR *pszPropList)
{
  HRESULT v5; // esi
  void *v6; // rcx
  unsigned int v7; // r8d
  unsigned int v8; // r12d
  char *v9; // r14
  HRESULT v10; // eax
  int v11; // r15d
  char *v12; // rax
  void *v13; // [rsp+20h] [rbp-30h] BYREF
  char *v14; // [rsp+28h] [rbp-28h] BYREF
  void *ppv; // [rsp+30h] [rbp-20h] BYREF
  unsigned int pInvokeSetting; // [rsp+38h] [rbp-18h] BYREF
  int pInvokeSetting_4; // [rsp+3Ch] [rbp-14h] BYREF

  if ( !SysStringLen(pszPropList) )
    return 2147942487LL;
  v5 = CShellFolderView::_CheckState(this);
  if ( v5 >= 0 )
  {
    v5 = PSGetPropertyDescriptionListFromString(pszPropList, &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e, &ppv);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(void *, unsigned int *))(*(_QWORD *)ppv + 24LL))(ppv, &pInvokeSetting);
      if ( v5 >= 0 )
      {
        v7 = pInvokeSetting;
        if ( pInvokeSetting )
        {
          v8 = 0;
          v9 = 0LL;
          v13 = 0LL;
          if ( is_mul_ok(pInvokeSetting, 0x18uLL) )
          {
            v10 = CTLocalAllocPolicy::Alloc(v6, 64, 24LL * pInvokeSetting, &v13);
            v7 = pInvokeSetting;
            v5 = v10;
            v9 = (char *)v13;
          }
          else
          {
            v5 = -2147024362;
          }
          v11 = 0;
          if ( v7 )
          {
            v14 = v9 + 20;
            while ( v5 >= 0 )
            {
              v5 = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, void **))(*(_QWORD *)ppv + 32LL))(
                     ppv,
                     v8,
                     &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                     &v13);
              if ( v5 >= 0 )
              {
                v5 = (*(__int64 (__fastcall **)(void *, char *))(*(_QWORD *)v13 + 24LL))(v13, &v9[24 * v8]);
                if ( v5 >= 0 )
                {
                  pInvokeSetting_4 = 0;
                  (*(void (__fastcall **)(void *, int *))(*(_QWORD *)v13 + 72LL))(v13, &pInvokeSetting_4);
                  v12 = v14;
                  ++v8;
                  *(_DWORD *)v14 = (pInvokeSetting_4 & 0x10) != 0 ? -1 : 1;
                  v14 = v12 + 24;
                }
                (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
              }
              if ( ++v11 >= pInvokeSetting )
                goto LABEL_18;
            }
          }
          else
          {
LABEL_18:
            if ( v5 >= 0 )
            {
              v5 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, char **))this + 15))(
                     *((_QWORD *)this + 15),
                     &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
                     &v14);
              if ( v5 >= 0 )
              {
                v5 = (*(__int64 (__fastcall **)(char *, char *, _QWORD))(*(_QWORD *)v14 + 216LL))(v14, v9, v8);
                (*(void (__fastcall **)(char *))(*(_QWORD *)v14 + 16LL))(v14);
              }
            }
          }
          LocalFree(v9);
        }
        else
        {
          v5 = -2147467259;
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)v5;
}
