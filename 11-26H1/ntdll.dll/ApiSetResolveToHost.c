/*
 * XREFs of ApiSetResolveToHost
 * Callers:
 *     ApiSetQueryApiSetPresence
 *     ApiSetResolveToHost2
 * Callees:
 *     ApiSetpResolveHost
 *     ApiSetpSearchForApiSet
 *     ApiSetpSearchForApiSetHost
 */

__int64 __fastcall ApiSetResolveToHost(_DWORD *a1, unsigned __int16 *a2, __int64 a3, char *a4, __int64 a5)
{
  __int64 v7; // rbx
  char v8; // bp
  unsigned __int16 *v9; // rcx
  unsigned __int64 v10; // rax
  unsigned int v12; // r8d
  _WORD *v13; // rax
  __int64 v14; // rax
  __int64 v15; // rcx

  v7 = (__int64)a1;
  if ( *(_BYTE *)a1 != 7 )
  {
    if ( *a1 != 6 || a1[4] <= 8u || (a1 += 7, *(_BYTE *)a1 != 7) || (*(_BYTE *)(v7 + 30) & 4) != 0 )
    {
      v8 = 0;
      *(_OWORD *)a5 = 0LL;
      if ( *a2 < 8u )
      {
        goto LABEL_6;
      }
      v9 = (unsigned __int16 *)*((_QWORD *)a2 + 1);
      v10 = *(_QWORD *)v9 & 0xFFFFFFDFFFDFFFDFuLL;
      if ( v10 != 0x2D004900500041LL && v10 != 0x2D005400580045LL )
      {
        goto LABEL_6;
      }
      v12 = *a2;
      v13 = (unsigned __int16 *)((char *)v9 + *a2);
      do
      {
        if ( v12 <= 1 )
        {
          break;
        }
        --v13;
        v12 -= 2;
      }
      while ( *v13 != 45 );
      if ( (unsigned __int16)v12 < 2u )
      {
        goto LABEL_6;
      }
      v14 = ApiSetpSearchForApiSet((_DWORD *)v7, v9, (unsigned __int16)v12 >> 1);
      if ( !v14 )
      {
        goto LABEL_6;
      }
      if ( a3 && *(_DWORD *)(v14 + 20) > 1u )
      {
        v15 = ApiSetpSearchForApiSetHost(v14, *(unsigned __int16 **)(a3 + 8), *(_WORD *)a3 >> 1, v7);
      }
      else
      {
        if ( !*(_DWORD *)(v14 + 20) )
        {
          goto LABEL_6;
        }
        v15 = v7 + *(unsigned int *)(v14 + 16);
      }
      v8 = 1;
      *(_QWORD *)(a5 + 8) = v7 + *(unsigned int *)(v15 + 12);
      *(_WORD *)(a5 + 2) = *(_WORD *)(v15 + 16);
      *(_WORD *)a5 = *(_WORD *)(v15 + 16);
LABEL_6:
      *a4 = v8;
      return 0LL;
    }
  }
  return ApiSetpResolveHost((__int64)a1, *((_QWORD **)a2 + 1), *a2 >> 1, 1, a3, a4, a5);
}
