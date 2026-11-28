/*
 * XREFs of _lambda_8c4b48aee2d43766f7386709829f104e_::operator() @ 0x1801C88E0
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_8c4b48aee2d43766f7386709829f104e_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1801C9370 (-Run@-$CTaskWrapper@V_lambda_8c4b48aee2d43766f7386709829f104e_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ??1CExecuteItem@@QEAA@XZ @ 0x1800240C4 (--1CExecuteItem@@QEAA@XZ.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x180024174 (-Execute@CExecuteItem@@QEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?SHOpenControlPanel@@YAJPEBG0PEAUIUnknown@@@Z @ 0x1801C9390 (-SHOpenControlPanel@@YAJPEBG0PEAUIUnknown@@@Z.c)
 *     ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z @ 0x18052B558 (--0CExecuteItem@@QEAA@PEAUIShellItem@@@Z.c)
 */

int __fastcall lambda_8c4b48aee2d43766f7386709829f104e_::operator()(__int64 *a1, __int64 a2, struct IUnknown *a3)
{
  __int64 v3; // rbx
  __int64 v6; // rax
  __int64 v7; // rax
  ULONG v8; // edx
  const WCHAR *v9; // rcx
  const WCHAR *v10; // rdi
  IShellItem *psi[2]; // [rsp+30h] [rbp-D0h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-C0h] BYREF
  LPWSTR ppwsz; // [rsp+108h] [rbp+8h] BYREF

  v3 = *a1;
  if ( *(_DWORD *)(*a1 + 96) == 4 )
    return ShowVAN(0, 0, 0LL);
  v6 = *(_QWORD *)&GUID_NULL.Data1 - *(_QWORD *)(v3 + 36);
  if ( *(_QWORD *)&GUID_NULL.Data1 == *(_QWORD *)(v3 + 36) )
    v6 = *(_QWORD *)GUID_NULL.Data4 - *(_QWORD *)(v3 + 44);
  if ( v6 )
  {
    psi[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)psi);
    if ( SHCreateItemInKnownFolder(
           (const KNOWNFOLDERID *const)(*a1 + 36),
           0,
           *(PCWSTR *)(*a1 + 56),
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           (void **)psi) >= 0 )
    {
      CExecuteItem::CExecuteItem((CExecuteItem *)&pExecInfo, psi[0]);
      v7 = *a1;
      v8 = pExecInfo.fMask | 0x4000100;
      pExecInfo.fMask |= 0x4000100u;
      v9 = *(const WCHAR **)(v7 + 64);
      if ( v9 )
      {
        pExecInfo.fMask = v8 | 0x4000;
        SHStrDupW(v9, &ppwsz);
        pExecInfo.lpClass = ppwsz;
      }
      CExecuteItem::Execute((const CHAR **)&pExecInfo);
      CExecuteItem::~CExecuteItem((LPVOID *)&pExecInfo);
    }
    return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)psi);
  }
  else
  {
    v10 = *(const WCHAR **)(v3 + 56);
    if ( v10 )
    {
      pExecInfo.cbSize = 112;
      memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
      pExecInfo.fMask = 67109632;
      pExecInfo.lpFile = v10;
      pExecInfo.lpParameters = *(LPCWSTR *)(v3 + 64);
      pExecInfo.nShow = 1;
      return ShellExecuteExW(&pExecInfo);
    }
    else
    {
      return SHOpenControlPanel(*(const unsigned __int16 **)(v3 + 72), *(const unsigned __int16 **)(v3 + 80), a3);
    }
  }
}
