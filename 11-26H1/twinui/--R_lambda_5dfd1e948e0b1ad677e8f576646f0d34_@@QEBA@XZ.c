/*
 * XREFs of ??R_lambda_5dfd1e948e0b1ad677e8f576646f0d34_@@QEBA@XZ @ 0x18012CCC8
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_5dfd1e948e0b1ad677e8f576646f0d34_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180138F30 (-Run@-$CTaskWrapper@V_lambda_5dfd1e948e0b1ad677e8f576646f0d34_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     memset_0 @ 0x18010705C (memset_0.c)
 *     ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z @ 0x18037B6FC (--0CExecuteItem@@QEAA@PEAUIShellItem@@@Z.c)
 *     ??1CExecuteItem@@QEAA@XZ @ 0x18037B778 (--1CExecuteItem@@QEAA@XZ.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x18037B7D8 (-Execute@CExecuteItem@@QEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
HRESULT __fastcall _lambda_5dfd1e948e0b1ad677e8f576646f0d34_::operator()(__int64 *a1)
{
  __int64 v2; // rbx
  __int64 v3; // rax
  ULONG v4; // edx
  const WCHAR *v5; // rcx
  HRESULT result; // eax
  const WCHAR *v7; // rdi
  __int64 v8; // rdi
  __int64 v9; // rbx
  IShellItem *psi[2]; // [rsp+30h] [rbp-D0h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-C0h] BYREF
  LPWSTR ppwsz; // [rsp+108h] [rbp+8h] BYREF

  v2 = *a1;
  v3 = *(_QWORD *)&GUID_NULL.Data1 - *(_QWORD *)(*a1 + 36);
  if ( *(_QWORD *)&GUID_NULL.Data1 == *(_QWORD *)(*a1 + 36) )
    v3 = *(_QWORD *)GUID_NULL.Data4 - *(_QWORD *)(v2 + 44);
  if ( v3 )
  {
    psi[0] = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)psi);
    if ( SHCreateItemInKnownFolder(
           (const KNOWNFOLDERID *const)(*a1 + 36),
           0,
           *(PCWSTR *)(*a1 + 56),
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           (void **)psi) >= 0 )
    {
      CExecuteItem::CExecuteItem((CExecuteItem *)&pExecInfo, psi[0]);
      v4 = pExecInfo.fMask | 0x4000100;
      pExecInfo.fMask |= 0x4000100u;
      v5 = *(const WCHAR **)(*a1 + 64);
      if ( v5 )
      {
        pExecInfo.fMask = v4 | 0x4000;
        SHStrDupW(v5, &ppwsz);
        pExecInfo.lpClass = ppwsz;
      }
      CExecuteItem::Execute((CExecuteItem *)&pExecInfo);
      CExecuteItem::~CExecuteItem((CExecuteItem *)&pExecInfo);
    }
    return Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)psi);
  }
  else
  {
    v7 = *(const WCHAR **)(v2 + 56);
    if ( v7 )
    {
      pExecInfo.cbSize = 112;
      memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
      pExecInfo.fMask = 67109632;
      pExecInfo.lpFile = v7;
      pExecInfo.lpParameters = *(LPCWSTR *)(v2 + 64);
      pExecInfo.nShow = 1;
      return ShellExecuteExW(&pExecInfo);
    }
    else
    {
      v8 = *(_QWORD *)(v2 + 80);
      v9 = *(_QWORD *)(v2 + 72);
      psi[0] = 0LL;
      result = CoCreateInstance(
                 &GUID_06622d85_6856_4460_8de1_a81921b41c4b,
                 0LL,
                 1u,
                 &GUID_d11ad862_66de_4df4_bf6c_1f5621996af1,
                 (LPVOID *)psi);
      if ( result >= 0 )
      {
        ((void (__fastcall *)(IShellItem *, __int64, __int64, _QWORD))psi[0]->lpVtbl->BindToHandler)(
          psi[0],
          v9,
          v8,
          0LL);
        return ((__int64 (__fastcall *)(IShellItem *))psi[0]->lpVtbl->Release)(psi[0]);
      }
    }
  }
  return result;
}
