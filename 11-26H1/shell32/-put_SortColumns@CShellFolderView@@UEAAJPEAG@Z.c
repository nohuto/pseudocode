/*
 * XREFs of ?put_SortColumns@CShellFolderView@@UEAAJPEAG@Z @ 0x18054EE50
 * Callers:
 *     <none>
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18005CB88 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x1800E8498 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_CheckState@CShellFolderView@@AEAAJXZ @ 0x18054DF84 (-_CheckState@CShellFolderView@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CShellFolderView::put_SortColumns(CShellFolderView *this, OLECHAR *pszPropList)
{
  HRESULT v5; // ebx
  _DWORD *v6; // rdi
  unsigned int v7; // r14d
  void *v8; // rcx
  HRESULT v9; // eax
  int v10; // esi
  __int64 (__fastcall ***v11)(_QWORD, GUID *, unsigned __int64 *); // rcx
  unsigned __int64 v12; // [rsp+30h] [rbp-30h] BYREF
  void *ppv; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int64 v14; // [rsp+40h] [rbp-20h] BYREF
  void *v15; // [rsp+48h] [rbp-18h] BYREF

  if ( !SysStringLen(pszPropList) )
    return 2147942487LL;
  v5 = CShellFolderView::_CheckState(this);
  if ( v5 >= 0 )
  {
    ppv = 0LL;
    v5 = PSGetPropertyDescriptionListFromString(pszPropList, &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e, &ppv);
    if ( v5 >= 0 )
    {
      LODWORD(v14) = 0;
      v5 = (*(__int64 (__fastcall **)(void *, unsigned __int64 *))(*(_QWORD *)ppv + 24LL))(ppv, &v14);
      if ( v5 >= 0 )
      {
        if ( (_DWORD)v14 )
        {
          v6 = 0LL;
          v15 = 0LL;
          v7 = 0;
          v12 = 0LL;
          v5 = ULongLongMult((unsigned int)v14, 0x18uLL, &v12);
          if ( v5 >= 0 )
          {
            v9 = CTLocalAllocPolicy::Alloc(v8, 64, v12, &v15);
            v6 = v15;
            v5 = v9;
          }
          v10 = 0;
          if ( (_DWORD)v14 )
          {
            while ( v5 >= 0 )
            {
              v12 = 0LL;
              v5 = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, unsigned __int64 *))(*(_QWORD *)ppv + 32LL))(
                     ppv,
                     v7,
                     &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                     &v12);
              if ( v5 >= 0 )
              {
                v5 = (*(__int64 (__fastcall **)(unsigned __int64, _DWORD *))(*(_QWORD *)v12 + 24LL))(v12, &v6[6 * v7]);
                if ( v5 >= 0 )
                {
                  LODWORD(v15) = 0;
                  (*(void (__fastcall **)(unsigned __int64, void **))(*(_QWORD *)v12 + 72LL))(v12, &v15);
                  v6[6 * v7++ + 5] = ((unsigned __int8)v15 & 0x10) != 0 ? -1 : 1;
                }
                (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)v12 + 16LL))(v12);
              }
              if ( ++v10 >= (unsigned int)v14 )
                goto LABEL_16;
            }
          }
          else
          {
LABEL_16:
            if ( v5 >= 0 )
            {
              v11 = (__int64 (__fastcall ***)(_QWORD, GUID *, unsigned __int64 *))*((_QWORD *)this + 15);
              v12 = 0LL;
              v5 = (**v11)(v11, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, &v12);
              if ( v5 >= 0 )
              {
                v5 = (*(__int64 (__fastcall **)(unsigned __int64, _DWORD *, _QWORD))(*(_QWORD *)v12 + 216LL))(
                       v12,
                       v6,
                       v7);
                (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)v12 + 16LL))(v12);
              }
            }
          }
          LocalFree(v6);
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
