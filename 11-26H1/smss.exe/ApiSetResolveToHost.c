/*
 * XREFs of ApiSetResolveToHost
 * Callers:
 *     SmpProcessModuleImports
 * Callees:
 *     ApiSetpResolveHost
 *     ApiSetpSearchForApiSet
 *     ApiSetpSearchForApiSetHost
 */

__int64 __fastcall ApiSetResolveToHost(__int64 a1, unsigned __int16 *a2, __int64 a3, char *a4, _UNICODE_STRING *a5)
{
  __int64 v7; // rbx
  char v9; // bp
  _QWORD *v10; // rcx
  unsigned __int64 v11; // rax
  unsigned int v12; // r8d
  _WORD *v13; // rax
  __int64 v14; // rax
  __int64 v15; // rcx

  v7 = a1;
  if ( *(_BYTE *)a1 == 7 )
  {
    return ApiSetpResolveHost(a1, *((_QWORD *)a2 + 1), *a2 >> 1, (__int64)a4, a3, a4, (__int64)a5);
  }
  if ( *(_DWORD *)a1 == 6 && *(_DWORD *)(a1 + 16) > 8u )
  {
    a1 += 28LL;
    if ( *(_BYTE *)a1 == 7 && (*(_BYTE *)(v7 + 30) & 4) == 0 )
    {
      return ApiSetpResolveHost(a1, *((_QWORD *)a2 + 1), *a2 >> 1, (__int64)a4, a3, a4, (__int64)a5);
    }
  }
  v9 = 0;
  *a5 = 0LL;
  if ( *a2 >= 8u )
  {
    v10 = (_QWORD *)*((_QWORD *)a2 + 1);
    v11 = *v10 & 0xFFFFFFDFFFDFFFDFuLL;
    if ( v11 == 0x2D004900500041LL || v11 == 0x2D005400580045LL )
    {
      v12 = *a2;
      v13 = (_WORD *)((char *)v10 + *a2);
      do
      {
        v12 -= 2;
        --v13;
      }
      while ( *v13 != 45 && v12 > 1 );
      if ( (unsigned __int16)v12 >= 2u )
      {
        v14 = ApiSetpSearchForApiSet((_DWORD *)v7, *((const WCHAR **)a2 + 1), (unsigned __int16)v12 >> 1);
        if ( v14 )
        {
          if ( a3 && *(_DWORD *)(v14 + 20) > 1u )
          {
            v15 = ApiSetpSearchForApiSetHost(v14, *(const WCHAR **)(a3 + 8), *(_WORD *)a3 >> 1, v7);
LABEL_20:
            v9 = 1;
            a5->Buffer = (PWCH)(v7 + *(unsigned int *)(v15 + 12));
            a5->MaximumLength = *(_WORD *)(v15 + 16);
            a5->Length = *(_WORD *)(v15 + 16);
            goto LABEL_21;
          }
          if ( *(_DWORD *)(v14 + 20) )
          {
            v15 = v7 + *(unsigned int *)(v14 + 16);
            goto LABEL_20;
          }
        }
      }
    }
  }
LABEL_21:
  *a4 = v9;
  return 0LL;
}
