/*
 * XREFs of ?_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x18008D134
 * Callers:
 *     ?AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x18008B9D8 (-AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
 *     ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z @ 0x180516B4C (-DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z.c)
 *     ?RenameEntry@CUADBLog@@QEAAJPEBG0@Z @ 0x180516E9C (-RenameEntry@CUADBLog@@QEAAJPEBG0@Z.c)
 *     ?SetCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@I@Z @ 0x180516FC4 (-SetCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@I@Z.c)
 *     ?SetExcludeNewAppFromMFU@CUADBLog@@QEAAJPEBGH@Z @ 0x1805170D0 (-SetExcludeNewAppFromMFU@CUADBLog@@QEAAJPEBGH@Z.c)
 *     ?SetFileTime@CUADBLog@@QEAAJPEBGPEBU_FILETIME@@@Z @ 0x180517210 (-SetFileTime@CUADBLog@@QEAAJPEBGPEBU_FILETIME@@@Z.c)
 *     ?SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x180517304 (-SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
 * Callees:
 *     ?Initialize@CUACount@@QEAAJPEAVIUASession@@@Z @ 0x180088DE0 (-Initialize@CUACount@@QEAAJPEAVIUASession@@@Z.c)
 *     ?_LoadSession@CUADBLog@@IEAAJXZ @ 0x18008D26C (-_LoadSession@CUADBLog@@IEAAJXZ.c)
 *     ?SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x18016BD2C (-SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CUADBLog::_GetCountWithDefault(
        CUADBLog *this,
        const unsigned __int16 *a2,
        int a3,
        struct CUACount *a4)
{
  int *v8; // rbx
  unsigned int v9; // esi
  int v10; // eax
  int v11; // ecx
  const struct FNNRW3 *v13; // r8
  CUADBLog *v14; // [rsp+20h] [rbp-48h] BYREF
  const wchar_t *v15; // [rsp+28h] [rbp-40h]

  CUADBLog::_LoadSession(this);
  v15 = a2;
  v14 = this;
  v8 = (int *)((char *)a4 + 80);
  if ( (int)CUADBLog::s_Nrw3Info(a4, 72LL, &v14) < 0 )
  {
    v9 = 1;
    if ( a3 )
    {
      v15 = L"UEME_CTLCUACount:ctor";
      if ( (int)CUADBLog::s_Nrw3Info(a4, 72LL, &v14) < 0 )
      {
        CUACount::Initialize(a4, (CUADBLog *)((char *)this + 1224));
        *(_DWORD *)a4 = -1;
        CUACount::SaveTo(a4, 1, v13, (struct NRWINFO *)&v14);
      }
      else
      {
        *v8 |= 1u;
      }
    }
  }
  else
  {
    *v8 |= 1u;
    v8 = (int *)((char *)a4 + 80);
    v9 = 0;
  }
  v10 = *v8;
  *((_QWORD *)a4 + 9) = (char *)this + 1224;
  if ( (v10 & 1) == 0 )
  {
    v10 |= 1u;
    *(_QWORD *)((char *)a4 + 4) = 0LL;
    *v8 = v10;
    *((_DWORD *)a4 + 3) = 0;
    *((_DWORD *)a4 + 17) = 0;
    *(_DWORD *)a4 = -1;
  }
  v11 = *(_DWORD *)a4;
  if ( *(_DWORD *)a4 == -1 )
  {
    *v8 = v10 | 2;
LABEL_8:
    v11 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 153) + 8LL))((char *)this + 1224);
    goto LABEL_9;
  }
  if ( v11 < 0 )
    goto LABEL_8;
LABEL_9:
  *(_DWORD *)a4 = v11;
  return v9;
}
