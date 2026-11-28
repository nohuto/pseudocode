/*
 * XREFs of ?_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x18007AF3C
 * Callers:
 *     ?AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x180008D9C (-AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
 *     ?_LockedGetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x180008F40 (-_LockedGetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     ?IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z @ 0x180079B68 (-IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z.c)
 *     ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z @ 0x1804C5688 (-DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z.c)
 *     ?RenameEntry@CUADBLog@@QEAAJPEBG0@Z @ 0x1804C58E0 (-RenameEntry@CUADBLog@@QEAAJPEBG0@Z.c)
 *     ?SetCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@I@Z @ 0x1804C59FC (-SetCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@I@Z.c)
 *     ?SetExcludeNewAppFromMFU@CUADBLog@@QEAAJPEBGH@Z @ 0x1804C5AFC (-SetExcludeNewAppFromMFU@CUADBLog@@QEAAJPEBGH@Z.c)
 *     ?SetFileTime@CUADBLog@@QEAAJPEBGPEBU_FILETIME@@@Z @ 0x1804C5C30 (-SetFileTime@CUADBLog@@QEAAJPEBGPEBU_FILETIME@@@Z.c)
 *     ?SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x1804C5D20 (-SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
 * Callees:
 *     ?SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x1800091C0 (-SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z.c)
 *     ?s_Read@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x18007B430 (-s_Read@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z.c)
 *     ?Initialize@CUACount@@QEAAJPEAVIUASession@@@Z @ 0x18007C038 (-Initialize@CUACount@@QEAAJPEAVIUASession@@@Z.c)
 *     ?LoadFrom@CUACount@@QEAAJPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x18007C0AC (-LoadFrom@CUACount@@QEAAJPEBUFNNRW3@@PEAUNRWINFO@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?LoadFrom@CUASession@@QEAAJPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x1801E828C (-LoadFrom@CUASession@@QEAAJPEBUFNNRW3@@PEAUNRWINFO@@@Z.c)
 */

int __fastcall CUADBLog::_GetCountWithDefault(
        __int64 SecuritySet,
        const struct FNNRW3 *a2,
        int a3,
        struct CUACount *a4)
{
  int v8; // eax
  const struct FNNRW3 *v9; // rdx
  int v10; // esi
  int result; // eax
  __int64 v12; // rsi
  const struct FNNRW3 *v13; // r8
  BOOL SecuritySeta[2]; // [rsp+20h] [rbp-58h] BYREF
  const unsigned __int16 *v15; // [rsp+28h] [rbp-50h]
  _QWORD v16[2]; // [rsp+30h] [rbp-48h] BYREF

  if ( *(_DWORD *)(SecuritySet + 1220) )
  {
    v12 = SecuritySet + 1224;
    v16[0] = SecuritySet;
    v16[1] = L"UEME_CTLSESSION";
    if ( CUASession::LoadFrom((CUASession *)(SecuritySet + 1224), a2, (struct NRWINFO *)v16) < 0
      && (*(_BYTE *)(v12 + 1620) & 1) == 0 )
    {
      memset_0((void *)(v12 + 8), 0, 0x64CuLL);
      *(_DWORD *)(v12 + 1620) |= 3u;
    }
    *(_DWORD *)(SecuritySet + 1220) = 0;
  }
  *(_QWORD *)SecuritySeta = SecuritySet;
  v15 = (const unsigned __int16 *)a2;
  if ( CUADBLog::s_Nrw3Info == (LPWSTR)CUADBLog::s_Read )
    v8 = CUADBLog::s_Read(a4, 0x48u, (struct NRWINFO *)SecuritySeta);
  else
    v8 = ((__int64 (__fastcall *)(void *, unsigned int, struct NRWINFO *))CUADBLog::s_Nrw3Info)(
           a4,
           0x48u,
           (struct NRWINFO *)SecuritySeta);
  if ( v8 >= 0 )
    *((_DWORD *)a4 + 20) |= 1u;
  v10 = 0;
  if ( v8 < 0 )
  {
    v10 = 1;
    if ( a3 )
    {
      v15 = L"UEME_CTLCUACount:ctor";
      if ( (int)CUACount::LoadFrom(a4, v9, (struct NRWINFO *)SecuritySeta) < 0 )
      {
        CUACount::Initialize(a4, (struct IUASession *)(SecuritySet + 1224));
        *(_DWORD *)a4 = -1;
        CUACount::SaveTo(a4, 1, v13, (struct NRWINFO *)SecuritySeta);
      }
    }
  }
  result = CUACount::Initialize(a4, (struct IUASession *)(SecuritySet + 1224));
  if ( result >= 0 )
    return v10;
  return result;
}
