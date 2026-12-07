/*
 * XREFs of ?GetEnterpriseIdForSelection@CFSIDLData@@AEAAJPEAPEAG@Z
 * Callers:
 *     ?GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartComputationOfEnterpriseIdForSelectionAsync@CFSIDLData@@AEAAJXZ
 *     __security_check_cookie
 */

__int64 __fastcall CFSIDLData::GetEnterpriseIdForSelection(CFSIDLData *this, unsigned __int16 **a2)
{
  HANDLE *v2; // r14
  void *v3; // rbx
  DWORD v6; // eax
  const char *v7; // r9
  __int64 v8; // rdx
  __int64 v9; // rcx
  int started; // ebx
  __int64 v11; // rdx
  const WCHAR *v13; // r8
  DWORD dwindex; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v2 = (HANDLE *)((char *)this + 2104);
  *a2 = 0LL;
  v3 = (void *)*((_QWORD *)this + 263);
  if ( !v3 || (v6 = WaitForSingleObjectEx(*((HANDLE *)this + 263), 0, 0), v6 == 258) )
  {
    started = CFSIDLData::StartComputationOfEnterpriseIdForSelectionAsync(this);
    if ( started >= 0 )
    {
      dwindex = 0;
      started = CoWaitForMultipleHandles(8u, 0x4E20u, 1u, v2, &dwindex);
      if ( started >= 0 )
      {
        goto LABEL_11;
      }
      v11 = 1055LL;
    }
    else
    {
      v11 = 1052LL;
    }
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\fsdata.cpp",
      (const char *)(unsigned int)started);
    return (unsigned int)started;
  }
  if ( v6 || WaitForSingleObjectEx(v3, 0, 0) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      2785LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      v7);
  }
LABEL_11:
  v13 = (const WCHAR *)*((_QWORD *)this + 262);
  if ( v13 )
  {
    started = _AllocString<CTCoAllocPolicy>(v9, v8, v13, a2);
    if ( started < 0 )
    {
      v11 = 1060LL;
      goto LABEL_8;
    }
  }
  return 0LL;
}
