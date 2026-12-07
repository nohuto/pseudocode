/*
 * XREFs of ?IsVidPnPathModeMatch@DMMVIDPNPRESENTPATH@@QEBA_NAEBV1@E@Z
 * Callers:
 *     ?BuildSetTimingsPathInfoFromClientVidPn@VIDPN_MGR@@AEBAJKQEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAK2AEAV?$unique_ptr@$$BY0A@U_DXGK_SET_TIMING_PATH_INFO@@U?$default_delete@$$BY0A@U_DXGK_SET_TIMING_PATH_INFO@@@wistd@@@wistd@@AEAV?$unique_ptr@$$BY0A@IU?$default_delete@$$BY0A@I@wistd@@@5@4@Z
 * Callees:
 *     ??8DMMVIDPNSOURCEMODE@@QEBA_NAEBV0@@Z
 *     ??9DMMVIDPNTARGETMODE@@QEBA_NAEBV0@@Z
 *     ?AcquireCofuncModeSetRef@DMMVIDPNTARGET@@QEBAPEAVDMMVIDPNTARGETMODESET@@XZ
 *     ?D3DKMDT_VPPR_GET_CONTENT_ROTATION@@YA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@W41@@Z
 *     ?IsFunctional@DMMVIDPNPRESENTPATH@@QEBAEXZ
 *     ?IsFunctionalContentRotationType@DMMVIDPNPRESENTPATH@@SAEW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@@Z
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 */

bool __fastcall DMMVIDPNPRESENTPATH::IsVidPnPathModeMatch(DMMVIDPNPRESENTPATH *this, DMMVIDPNTARGET **a2, char a3)
{
  unsigned int v6; // eax
  unsigned int v7; // eax
  struct DMMVIDPNTARGETMODESET *v8; // rbx
  __int64 v9; // rbp
  struct DMMVIDPNTARGETMODESET *v10; // rdi
  __int64 v11; // r15
  struct DMMVIDPNTARGETMODESET *v12; // rbp
  _DWORD *v13; // r15
  struct DMMVIDPNTARGETMODESET *v14; // rsi
  _DWORD *v15; // r14
  bool v16; // r14

  if ( !DMMVIDPNPRESENTPATH::IsFunctional(this)
    || (v6 = D3DKMDT_VPPR_GET_CONTENT_ROTATION(*((_DWORD *)this + 29)),
        !DMMVIDPNPRESENTPATH::IsFunctionalContentRotationType(v6)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 688;
  }
  if ( !DMMVIDPNPRESENTPATH::IsFunctional((DMMVIDPNPRESENTPATH *)a2)
    || (v7 = D3DKMDT_VPPR_GET_CONTENT_ROTATION(*((_DWORD *)this + 29)),
        !DMMVIDPNPRESENTPATH::IsFunctionalContentRotationType(v7)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 690;
  }
  if ( !a3 && *((_DWORD *)this + 29) != *((_DWORD *)a2 + 29) || *((_DWORD *)this + 28) != *((_DWORD *)a2 + 28) )
  {
    return 0;
  }
  v8 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(*((DMMVIDPNTARGET **)this + 12));
  v9 = *((_QWORD *)v8 + 18);
  if ( !v9 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 711;
  }
  v10 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(a2[12]);
  v11 = *((_QWORD *)v10 + 18);
  if ( !v11 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 714;
  }
  if ( DMMVIDPNTARGETMODE::operator!=(v9, v11) )
  {
    v16 = 0;
  }
  else
  {
    v12 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(*((DMMVIDPNTARGET **)this + 11));
    v13 = (_DWORD *)*((_QWORD *)v12 + 18);
    if ( !v13 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 726;
    }
    v14 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(a2[11]);
    v15 = (_DWORD *)*((_QWORD *)v14 + 18);
    if ( !v15 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 729;
    }
    v16 = DMMVIDPNSOURCEMODE::operator==(v13, v15);
    ReferenceCounted::Release((struct DMMVIDPNTARGETMODESET *)((char *)v14 + 88));
    ReferenceCounted::Release((struct DMMVIDPNTARGETMODESET *)((char *)v12 + 88));
  }
  ReferenceCounted::Release((struct DMMVIDPNTARGETMODESET *)((char *)v10 + 88));
  ReferenceCounted::Release((struct DMMVIDPNTARGETMODESET *)((char *)v8 + 88));
  return v16;
}
