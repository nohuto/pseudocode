/*
 * XREFs of ?s_Read@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x18007B430
 * Callers:
 *     ?_LoadSession@CUADBLog@@IEAAJXZ @ 0x180079A94 (-_LoadSession@CUADBLog@@IEAAJXZ.c)
 *     ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ @ 0x18007A0CC (-_GarbageCollectSlow@CUADBLog@@IEAAJXZ.c)
 *     ?_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x18007AF3C (-_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x18007B750 (-FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 *     ?LoadFrom@CUACount@@QEAAJPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x18007C0AC (-LoadFrom@CUACount@@QEAAJPEBUFNNRW3@@PEAUNRWINFO@@@Z.c)
 *     ?LoadFrom@CUASession@@QEAAJPEBUFNNRW3@@PEAUNRWINFO@@@Z @ 0x1801E828C (-LoadFrom@CUASession@@QEAAJPEBUFNNRW3@@PEAUNRWINFO@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?EncodeStringHelper@@YAPEBGPEBGPEAGI@Z @ 0x1800A5C50 (-EncodeStringHelper@@YAPEBGPEBGPEAGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180164648 (memcpy_0.c)
 *     _alloca_probe @ 0x1801659B0 (_alloca_probe.c)
 */

__int64 __fastcall CUADBLog::s_Read(void *a1, DWORD a2, LPCWCH *a3)
{
  LPCWCH v3; // r13
  const void **v4; // rbx
  LPCWCH v8; // rbp
  LPCWCH v9; // rdi
  __int64 v10; // r15
  const WCHAR *v11; // rax
  LSTATUS v12; // eax
  SIZE_T v13; // rdi
  unsigned int v14; // r15d
  WCHAR *v15; // rbx
  __int64 v16; // r12
  void *v18; // rcx
  void *v19; // rcx
  DWORD pcbData; // [rsp+30h] [rbp-10A8h] BYREF
  DWORD pdwType; // [rsp+38h] [rbp-10A0h] BYREF
  unsigned __int16 v22[2088]; // [rsp+40h] [rbp-1098h] BYREF

  v3 = *a3;
  v4 = 0LL;
  pcbData = a2;
  v8 = v3 + 44;
  v9 = v3 + 44;
  v10 = 2LL;
  do
  {
    if ( CompareStringOrdinal(a3[1], -1, v9 + 8, -1, 0) == 2 )
      v4 = (const void **)v9;
    v9 += 276;
    --v10;
  }
  while ( v10 );
  if ( v4
    && v4[1]
    && (*((_DWORD *)v4 + 136) || (unsigned __int64)v4[67] > GetTickCount64() - 1000)
    && *(_DWORD *)v4 <= a2 )
  {
    memcpy_0(a1, v4[1], *(unsigned int *)v4);
    return 0LL;
  }
  else
  {
    v11 = EncodeStringHelper(a3[1], v22, 0x824u);
    v12 = SHQueryValueExW(*((HKEY *)v3 + 151), v11, 0LL, &pdwType, a1, &pcbData);
    v13 = pcbData;
    v14 = v12 != 0 ? 0x80004005 : 0;
    v15 = 0LL;
    v16 = 2LL;
    do
    {
      if ( CompareStringOrdinal(a3[1], -1, v8 + 8, -1, 0) == 2 )
        v15 = (WCHAR *)v8;
      v8 += 276;
      --v16;
    }
    while ( v16 );
    if ( v15 )
    {
      if ( *(_DWORD *)v15 != (_DWORD)v13 )
      {
        v18 = (void *)*((_QWORD *)v15 + 1);
        if ( v18 )
        {
          *(_DWORD *)v15 = 0;
          LocalFree(v18);
        }
        *((_QWORD *)v15 + 1) = LocalAlloc(0x40u, v13);
      }
      v19 = (void *)*((_QWORD *)v15 + 1);
      if ( v19 )
      {
        *(_DWORD *)v15 = v13;
        memcpy_0(v19, a1, v13);
        if ( !*((_DWORD *)v15 + 136) )
        {
          StringCchCopyW((char *)v15 + 16, 260LL, (char *)a3[1]);
          *((_QWORD *)v15 + 67) = GetTickCount64();
        }
      }
    }
    return v14;
  }
}
