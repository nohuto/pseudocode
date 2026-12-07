/*
 * XREFs of vInitFontSubTable
 * Callers:
 *     GrepFontSubSystemInitialize
 * Callees:
 *     PALLOCMEM
 *     PREALLOCMEM2
 */

__int64 __fastcall vInitFontSubTable(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdi
  void *v3; // rcx
  __int64 result; // rax
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 i; // rcx
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+30h] [rbp-19h] BYREF
  __int64 v10; // [rsp+68h] [rbp+1Fh]
  int v11; // [rsp+70h] [rbp+27h]
  __int64 v12; // [rsp+78h] [rbp+2Fh]
  unsigned int Context; // [rsp+B0h] [rbp+67h] BYREF

  v1 = 0LL;
  Context = 0;
  QueryTable.QueryRoutine = (PRTL_QUERY_REGISTRY_ROUTINE)QueryRegistryFontSubstituteListRoutine;
  QueryTable.Flags = 0;
  memset(&QueryTable.Name, 0, 20);
  QueryTable.DefaultData = 0LL;
  QueryTable.DefaultLength = 0;
  v10 = 0LL;
  v11 = 0;
  v12 = 0LL;
  v2 = *(_QWORD *)(W32GetSessionState(a1) + 96);
  *(_QWORD *)(v2 + 19656) = 0LL;
  *(_DWORD *)(v2 + 19672) = 1;
  *(_DWORD *)(v2 + 19680) = 0;
  RtlQueryRegistryValues(3u, L"FontSubstitutes", &QueryTable, &Context, 0LL);
  v3 = *(void **)(v2 + 19656);
  result = *(unsigned int *)(v2 + 19672);
  if ( v3 )
  {
    if ( Context <= (unsigned int)result )
    {
      goto LABEL_4;
    }
    result = (__int64)PREALLOCMEM2(v3, (unsigned int)(196 * result), 196 * (int)result, 0x62736647u);
    if ( !result )
    {
      goto LABEL_4;
    }
  }
  else
  {
    result = PALLOCMEM(196 * (int)result, 1651729991LL);
  }
  *(_QWORD *)(v2 + 19656) = result;
LABEL_4:
  v5 = *(_QWORD *)(v2 + 19656);
  if ( v5 )
  {
    *(_OWORD *)v5 = xmmword_14036AF90;
    *(_OWORD *)(v5 + 16) = xmmword_14036AFA0;
    *(_DWORD *)(v5 + 32) = 6684777;
    *(_WORD *)(v5 + 36) = 0;
    v6 = *(_QWORD *)(v2 + 19656);
    *(_OWORD *)(v6 + 64) = xmmword_14036AFB8;
    *(_OWORD *)(v6 + 80) = xmmword_14036AFC8;
    *(_DWORD *)(v6 + 96) = 4587593;
    *(_WORD *)(v6 + 100) = 0;
    v7 = *(_QWORD *)(v2 + 19656);
    *(_OWORD *)(v7 + 130) = xmmword_14036AFE0;
    *(_QWORD *)(v7 + 146) = 0x49005200450053LL;
    *(_DWORD *)(v7 + 154) = 70;
    for ( i = 0LL; i < 2; ++i )
    {
      *(_BYTE *)(*(_QWORD *)(v2 + 19656) + i + 128) = 1;
    }
    do
    {
      result = *(_QWORD *)(v2 + 19656);
      *(_BYTE *)(result + v1++ + 194) = 1;
    }
    while ( v1 < 2 );
  }
  else
  {
    *(_DWORD *)(v2 + 19672) = 0;
  }
  return result;
}
