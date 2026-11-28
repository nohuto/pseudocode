/*
 * XREFs of ?GetInfoTip@CInfoTip@@UEAAJKPEAPEAG@Z @ 0x180225320
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_AppendTipText@@YAXPEAGHPEBG_N@Z @ 0x18022578C (-_AppendTipText@@YAXPEAGHPEBG_N@Z.c)
 *     ?_GetPropertyDescriptionListAndStore@CInfoTip@@AEAAJPEAPEAUIPropertyDescriptionList@@PEAPEAUIPropertyStore@@@Z @ 0x180225854 (-_GetPropertyDescriptionListAndStore@CInfoTip@@AEAAJPEAPEAUIPropertyDescriptionList@@PEAPEAUIPro.c)
 */

__int64 __fastcall CInfoTip::GetInfoTip(WCHAR *this, char a2, char **a3)
{
  unsigned int v3; // r15d
  const WCHAR *v4; // rbx
  char **v5; // rdi
  __int64 v8; // rdx
  __int64 v9; // rcx
  HRESULT PropertyDescriptionListAndStore; // esi
  const unsigned __int16 *v11; // r8
  LPVOID v12; // r12
  unsigned int v13; // r8d
  unsigned int v14; // ecx
  _DWORD *v15; // rdx
  __int64 v16; // rax
  int v17; // eax
  void *v18; // rcx
  unsigned __int64 v19; // r9
  __int64 v21; // [rsp+20h] [rbp-E0h]
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v24; // [rsp+40h] [rbp-C0h] BYREF
  struct IPropertyDescriptionList *v25; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v26; // [rsp+50h] [rbp-B0h] BYREF
  PROPVARIANT pvar; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v28[2]; // [rsp+70h] [rbp-90h] BYREF
  int v29; // [rsp+80h] [rbp-80h]
  WCHAR pszOutBuf[1024]; // [rsp+90h] [rbp-70h] BYREF

  v3 = 0;
  v4 = this + 110;
  *a3 = 0LL;
  v5 = a3;
  pszOutBuf[0] = 0;
  if ( StrCmpNICW(this + 110, L"prop:", 5) )
  {
    PropertyDescriptionListAndStore = SHLoadIndirectString(v4, pszOutBuf, 0x400u, 0LL);
  }
  else
  {
    PropertyDescriptionListAndStore = CInfoTip::_GetPropertyDescriptionListAndStore(
                                        (CInfoTip *)this,
                                        &v25,
                                        (struct IPropertyStore **)&pv);
    if ( PropertyDescriptionListAndStore >= 0 )
    {
      v11 = (const unsigned __int16 *)*((_QWORD *)this + 6);
      if ( v11 )
        _AppendTipText(pszOutBuf, v8, v11, (a2 & 0x10) != 0);
      PropertyDescriptionListAndStore = ((__int64 (__fastcall *)(struct IPropertyDescriptionList *, unsigned int *))v25->lpVtbl->GetCount)(
                                          v25,
                                          &v26);
      v12 = pv;
      if ( v26 )
      {
        do
        {
          PropertyDescriptionListAndStore = ((__int64 (__fastcall *)(struct IPropertyDescriptionList *, _QWORD, GUID *, __int64 *))v25->lpVtbl->GetAt)(
                                              v25,
                                              v3,
                                              &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                                              &v24);
          if ( PropertyDescriptionListAndStore >= 0 )
          {
            if ( (*(int (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v24 + 24LL))(v24, v28) >= 0 )
            {
              v13 = *((_DWORD *)this + 54);
              v14 = 0;
              if ( v13 )
              {
                v15 = this + 36;
                while ( 1 )
                {
                  if ( v29 == *v15 )
                  {
                    v16 = v28[0] - *(_QWORD *)&this[10 * v14 + 28];
                    if ( v28[0] == *(_QWORD *)&this[10 * v14 + 28] )
                      v16 = v28[1] - *(_QWORD *)&this[10 * v14 + 32];
                    if ( !v16 )
                      break;
                  }
                  ++v14;
                  v15 += 5;
                  if ( v14 >= v13 )
                    goto LABEL_15;
                }
                v17 = 1;
              }
              else
              {
LABEL_15:
                v17 = 0;
              }
              if ( !v17 )
              {
                memset(&pvar, 0, sizeof(pvar));
                if ( (*(int (__fastcall **)(LPVOID, _QWORD *, PROPVARIANT *))(*(_QWORD *)v12 + 40LL))(v12, v28, &pvar) >= 0 )
                {
                  if ( (*(int (__fastcall **)(__int64, PROPVARIANT *, __int64, LPVOID *))(*(_QWORD *)v24 + 176LL))(
                         v24,
                         &pvar,
                         1LL,
                         &pv) >= 0 )
                  {
                    v18 = pv;
                    if ( *(_WORD *)pv )
                    {
                      _AppendTipText(pszOutBuf, 0, (const unsigned __int16 *)pv, (a2 & 0x10) != 0);
                      v18 = pv;
                    }
                    CoTaskMemFree(v18);
                  }
                  PropVariantClear(&pvar);
                }
              }
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
          }
          ++v3;
        }
        while ( v3 < v26 );
      }
      ((void (__fastcall *)(struct IPropertyDescriptionList *))v25->lpVtbl->Release)(v25);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v12 + 16LL))(v12);
      v5 = a3;
    }
  }
  if ( pszOutBuf[0] )
  {
    if ( PropertyDescriptionListAndStore >= 0 )
    {
      v19 = -1LL;
      do
        ++v19;
      while ( pszOutBuf[v19] );
      return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(v9, v8, pszOutBuf, v19, v21, v5);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)PropertyDescriptionListAndStore;
}
