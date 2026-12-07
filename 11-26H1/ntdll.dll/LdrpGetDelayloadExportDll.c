/*
 * XREFs of LdrpGetDelayloadExportDll
 * Callers:
 *     LdrpHandleProtectedDelayload
 *     LdrpHandleUnprotectedDelayLoad
 * Callees:
 *     __security_check_cookie
 *     LdrpFindLoadedDllByHandle
 *     LdrpInitializeDllPath
 *     LdrpLoadForwardedDll
 *     LdrpLogDelayLoadTrigger
 *     LdrpReleaseDllPath
 *     memset$thunk$772440563353939046
 *     strlen
 */

__int64 __fastcall LdrpGetDelayloadExportDll(__int64 a1, unsigned int *a2, __int64 *a3, unsigned int a4, __int64 a5)
{
  __int64 v9; // r15
  __int64 v10; // r12
  void *v11; // rcx
  char *v12; // rbp
  size_t v13; // rax
  int v14; // edi
  ANSI_STRING SourceString; // [rsp+30h] [rbp-E8h] BYREF
  __int64 v17[16]; // [rsp+40h] [rbp-D8h] BYREF

  memset_thunk_772440563353939046(v17, 0, 0x80uLL);
  *a3 = 0LL;
  v9 = a2[2];
  v10 = *(_QWORD *)(a1 + 48);
  v11 = *(void **)(v9 + v10);
  if ( v11 )
  {
    return (unsigned int)LdrpFindLoadedDllByHandle(v11, a3, 0LL);
  }
  else
  {
    v12 = (char *)(*(_QWORD *)(a1 + 48) + a2[1]);
    if ( !a4 )
    {
      a4 = *(_DWORD *)(a1 + 272);
    }
    LdrpInitializeDllPath(*(const WCHAR **)(a1 + 80), a4 | 1LL, (__int64)v17);
    *(_QWORD *)&SourceString.Length = 0LL;
    SourceString.Buffer = v12;
    if ( v12 )
    {
      v13 = strlen(v12);
      if ( v13 >= 0xFFFF )
      {
        LOWORD(v13) = -2;
      }
      SourceString.Length = v13;
      SourceString.MaximumLength = v13 + 1;
    }
    v14 = LdrpLoadForwardedDll(&SourceString, (__int64)v17, a1, (_QWORD *)a1, 3, (__int64)a3);
    if ( v14 >= 0 )
    {
      if ( (*(_DWORD *)(a1 + 104) & 0x8000) == 0 )
      {
        *(_QWORD *)(v9 + v10) = *(_QWORD *)(*a3 + 48);
      }
      LdrpLogDelayLoadTrigger(a1, a2, *a3, a5);
    }
    LdrpReleaseDllPath(v17);
  }
  return (unsigned int)v14;
}
