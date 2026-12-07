/*
 * XREFs of ?_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z
 * Callers:
 *     ?AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z
 *     ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z
 *     ?RenameEntry@CUADBLog@@QEAAJPEBG0@Z
 *     ?SetCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@I@Z
 *     ?SetExcludeNewAppFromMFU@CUADBLog@@QEAAJPEBGH@Z
 *     ?SetFileTime@CUADBLog@@QEAAJPEBGPEBU_FILETIME@@@Z
 *     ?SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z
 * Callees:
 *     ?_LoadSession@CUADBLog@@IEAAJXZ
 *     ?Initialize@CUACount@@QEAAJPEAVIUASession@@@Z
 *     ?SaveTo@CUACount@@QEAAJHPEBUFNNRW3@@PEAUNRWINFO@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  {
    goto LABEL_8;
  }
LABEL_9:
  *(_DWORD *)a4 = v11;
  return v9;
}
