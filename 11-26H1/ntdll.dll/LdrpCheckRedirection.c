/*
 * XREFs of LdrpCheckRedirection
 * Callers:
 *     LdrpResolveForwarder
 *     LdrpResolveProcedureAddress
 *     LdrpSnapModule
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     LdrpCompareRedirectedFunction
 *     LdrpHashAsciizString
 *     LdrpLogInternal
 *     RtlCompareUnicodeStrings
 */

__int64 __fastcall LdrpCheckRedirection(__int64 a1, __int64 a2, char *a3)
{
  __int64 v3; // r15
  unsigned int v4; // eax
  char *v5; // r8
  __int64 v6; // r9
  const WCHAR *v7; // r13
  unsigned int v8; // esi
  unsigned int v9; // r14d
  __int64 Root; // rbx
  unsigned __int64 v11; // r12
  int v12; // edi
  LONG v13; // eax
  char *v14; // rax
  __int64 v15; // rdx
  char v16; // cl
  bool v17; // sf
  __int64 v18; // rax
  _QWORD *v20; // rax
  __int64 v21; // rax
  _UNICODE_STRING RedirectionDllName; // [rsp+50h] [rbp-20h] BYREF
  __int128 v23; // [rsp+60h] [rbp-10h]
  __int64 v25; // [rsp+B8h] [rbp+48h]

  *(_QWORD *)&RedirectionDllName.Length = 0LL;
  v23 = 0LL;
  v3 = -4530927LL;
  v4 = LdrpHashAsciizString(a3);
  v7 = *(const WCHAR **)(v6 + 96);
  v8 = v4;
  v9 = *(_DWORD *)(v6 + 264);
  Root = (__int64)LdrpRedirectionTree.Root;
  *(_QWORD *)&RedirectionDllName.Length = __PAIR64__(v9, v4);
  v11 = *(unsigned __int16 *)(v6 + 88);
  v25 = v6 + 88;
  *(_DWORD *)((char *)&v23 + 2) = *(_DWORD *)(v6 + 90);
  WORD3(v23) = *(_WORD *)(v6 + 94);
  RedirectionDllName.Buffer = (wchar_t *)v5;
  LOWORD(v23) = v11;
  *((_QWORD *)&v23 + 1) = v7;
  if ( (*(_BYTE *)&LdrpRedirectionTree.0 & 1) != 0 && LdrpRedirectionTree.Root )
  {
    Root = (unsigned __int64)&LdrpRedirectionTree ^ (unsigned __int64)LdrpRedirectionTree.Root;
  }
  v12 = *(_BYTE *)&LdrpRedirectionTree.0 & 1;
  while ( Root )
  {
    v13 = *(_DWORD *)(Root + 24) - v8;
    if ( v13 )
    {
      goto LABEL_11;
    }
    v13 = *(_DWORD *)(Root + 28) - v9;
    if ( v13 )
    {
      goto LABEL_11;
    }
    v14 = *(char **)(Root + 32);
    v15 = v5 - v14;
    while ( 1 )
    {
      v16 = *v14;
      if ( *v14 != v14[v15] )
      {
        break;
      }
      ++v14;
      if ( !v16 )
      {
        v13 = 0;
        goto LABEL_9;
      }
    }
    v13 = (unsigned __int8)*v14 < (unsigned __int8)v14[v15] ? -1 : 1;
LABEL_9:
    v17 = v13 < 0;
    if ( !v13 )
    {
      v13 = RtlCompareUnicodeStrings(
              *(PCWCH *)(Root + 48),
              (unsigned __int64)*(unsigned __int16 *)(Root + 40) >> 1,
              v7,
              v11 >> 1,
              1u);
      v5 = a3;
LABEL_11:
      v17 = v13 < 0;
    }
    if ( v17 )
    {
      v18 = *(_QWORD *)Root;
    }
    else
    {
      if ( v13 <= 0 )
      {
        break;
      }
      v18 = *(_QWORD *)(Root + 8);
    }
    if ( v12 && v18 )
    {
      Root ^= v18;
    }
    else
    {
      Root = v18;
    }
  }
  while ( Root && !LdrpCompareRedirectedFunction((__int64)&RedirectionDllName, Root) )
  {
    if ( !LdrpRedirectionByFunctionCalloutFunc
      || (unsigned __int8)LdrpRedirectionByFunctionCalloutFunc(*(_QWORD *)(a1 + 80), *(unsigned int *)(Root + 64)) )
    {
      v3 = *(_QWORD *)(Root + 56);
      RedirectionDllName = NtCurrentPeb()->ProcessParameters->RedirectionDllName;
      LdrpLogInternal(
        (__int64)"minkernel\\ldr\\ldrredirect.c",
        296LL,
        "LdrpCheckRedirection",
        2,
        "Import Redirection: %wZ %wZ!%s redirected to %wZ\n",
        a1 + 88,
        v25,
        a3,
        &RedirectionDllName);
      return v3;
    }
    v20 = *(_QWORD **)(Root + 8);
    if ( v20 )
    {
      Root = *(_QWORD *)(Root + 8);
      if ( *v20 )
      {
        do
        {
          Root = *(_QWORD *)Root;
        }
        while ( *(_QWORD *)Root );
      }
    }
    else
    {
      do
      {
        v21 = Root;
        Root = *(_QWORD *)(Root + 16) & 0xFFFFFFFFFFFFFFFCuLL;
      }
      while ( Root && *(_QWORD *)Root != v21 );
    }
  }
  return v3;
}
