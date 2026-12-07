/*
 * XREFs of HmgCreate
 * Callers:
 *     InitializeGre
 * Callees:
 *     ?Create@GdiHandleManager@Cxx@@SAPEAV12@IPEAU_ENTRY@@IE@Z
 *     ?HmgInitializeLookAsideList@@YAHKKKG@Z
 *     ?HmgrStacksInit@@YAXXZ
 *     ?InitializeReferenceTracker@@YA_NXZ
 *     ?InitializeTypeIsolation@@YA_NXZ
 *     ?Win32AllocPoolImpl@@YAPEAX_K0K@Z
 *     _guard_dispatch_icall
 *     bLoadProcessHandleQuota
 *     memset
 *     PALLOCNOZ
 */

__int64 __fastcall HmgCreate(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 (*v4)(void); // rax
  __int64 v5; // rcx
  unsigned int v6; // edi
  __int64 (*v7)(void); // rax
  __int64 v8; // rcx
  int (*v9)(void); // rax
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 (*v12)(void); // rax
  __int64 v13; // r8
  __int64 v14; // r8
  __int64 v15; // r8
  __int64 v16; // r8
  __int64 v17; // r8
  __int64 v18; // rcx
  int (*v19)(void); // rax
  __int64 v20; // rcx
  unsigned int (*v21)(void); // rax
  struct _ENTRY *v22; // rdx
  unsigned int v23; // ecx
  struct Cxx::GdiHandleManager *v24; // rax
  __int64 v25; // rcx
  _DWORD *v26; // rax
  __int64 v27; // r8
  _QWORD *v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rcx

  v1 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  v3 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v2) + 24);
  v4 = *(__int64 (**)(void))(v3 + 1176);
  if ( v4 )
  {
    LODWORD(v4) = v4();
  }
  *(_DWORD *)(v1 + 1840) = (_DWORD)v4;
  if ( !(unsigned int)bLoadProcessHandleQuota(v3) )
  {
    *(_DWORD *)(v1 + 2304) = 10000;
  }
  v6 = 0x10000;
  if ( *(_DWORD *)(v1 + 1840) < 0x10000u )
  {
    v6 = *(_DWORD *)(v1 + 1840);
  }
  v7 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v5) + 24) + 1592LL);
  if ( v7 )
  {
    v7 = (__int64 (*)(void))v7();
  }
  *(_QWORD *)(v1 + 1832) = v7;
  memset((void *)(v1 + 2128), 0, 0x7CuLL);
  v9 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v8) + 24) + 1600LL);
  if ( v9 && v9() >= 0 )
  {
    v12 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v11) + 24) + 1608LL);
    if ( v12 )
    {
      LODWORD(v12) = v12();
    }
    if ( !HmgInitializeLookAsideList(10LL, (unsigned int)v12, v13, 0x40u) )
    {
      return 0LL;
    }
  }
  if ( !HmgInitializeLookAsideList(1LL, 0x880u, v10, 0x28u) )
  {
    return 0LL;
  }
  if ( !HmgInitializeLookAsideList(4LL, 0x78u, v14, 0x60u) )
  {
    return 0LL;
  }
  if ( !HmgInitializeLookAsideList(5LL, 0x3B8u, v15, 0x28u) )
  {
    return 0LL;
  }
  if ( !HmgInitializeLookAsideList(8LL, 0xC8u, v16, 0xCu) )
  {
    return 0LL;
  }
  if ( !HmgInitializeLookAsideList(16LL, 0xB8u, v17, 0x60u) )
  {
    return 0LL;
  }
  *(_QWORD *)(v1 + 2256) = 0LL;
  *(_QWORD *)(v1 + 2264) = 0LL;
  *(_QWORD *)(v1 + 3736) = 0LL;
  v19 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v18) + 24) + 1616LL);
  if ( v19 )
  {
    if ( v19() >= 0 )
    {
      v21 = *(unsigned int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v20) + 24) + 1624LL);
      if ( !v21 || !v21() )
      {
        return 0LL;
      }
    }
  }
  v22 = *(struct _ENTRY **)(v1 + 1856);
  v23 = *(_DWORD *)(v1 + 1840);
  *(_QWORD *)(v1 + 1864) = v22;
  *(_QWORD *)(v1 + 1848) = (char *)v22 + 1572864;
  v24 = Cxx::GdiHandleManager::Create(v23, v22, v6);
  *(_QWORD *)(v1 + 8) = v24;
  if ( !v24 )
  {
    return 0LL;
  }
  v25 = *(_QWORD *)(v1 + 1856);
  *(_QWORD *)(v1 + 3088) = v25 + 1573040;
  *(_QWORD *)(v1 + 3096) = v25 + 1573216;
  *(_QWORD *)(v1 + 3104) = v25 + 1573392;
  HmgrStacksInit();
  v26 = (_DWORD *)Win32AllocPoolImpl(64LL, 8uLL, 1819109447LL);
  *(_QWORD *)(v1 + 2280) = v26;
  if ( !v26 )
  {
    return 0LL;
  }
  *v26 = -100000;
  *(_DWORD *)(*(_QWORD *)(v1 + 2280) + 4LL) = -1;
  *(_QWORD *)(v1 + 2296) = PALLOCNOZ(0x1000uLL, 1836345415LL, v27);
  v28 = (_QWORD *)Win32AllocPoolImpl(64LL, 8uLL, 1836345415LL);
  v29 = *(_QWORD *)(v1 + 2296);
  *(_QWORD *)(v1 + 2288) = v28;
  if ( v29 && v28 && (*v28 = v29, InitializeReferenceTracker(v29)) && InitializeTypeIsolation(v30) )
  {
    return 1LL;
  }
  else
  {
    return 0LL;
  }
}
