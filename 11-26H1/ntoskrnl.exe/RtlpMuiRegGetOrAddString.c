/*
 * XREFs of RtlpMuiRegGetOrAddString
 * Callers:
 *     _RtlMuiRegAddLIPParent
 *     _RtlpMuiRegInitAnyLanguage
 *     _RtlpMuiRegValidateInstalled
 *     RtlpLoadPolicyLanguageSpec
 *     RtlpMuiRegGetInstalledLanguageIndexByName
 *     RtlpMuiRegGetLanguageSpec
 * Callees:
 *     RtlpMuiRegGetOrAddStringToPool
 *     RtlpMuiRegResizeStringPool
 */

__int64 __fastcall RtlpMuiRegGetOrAddString(__int64 a1, const wchar_t *a2, char a3, __int16 *a4)
{
  int v8; // edi
  char v9; // r8
  __int16 v10; // bp
  unsigned __int16 *v11; // r10
  int v12; // edx
  unsigned int v13; // r11d
  int v14; // r8d
  int v15; // edx
  int v16; // ecx
  int v17; // eax
  __int64 result; // rax
  int v19; // [rsp+50h] [rbp+8h] BYREF

  v19 = 0;
  if ( a1 && a2 && *a2 )
  {
    v8 = *(_DWORD *)a1 & 2;
    if ( !a3 || (v9 = 1, !v8) )
    {
      v9 = 0;
    }
    v10 = RtlpMuiRegGetOrAddStringToPool(*(_QWORD *)(a1 + 32), a2, v9, &v19);
    if ( v10 >= 0 )
    {
LABEL_22:
      result = 0LL;
      goto LABEL_25;
    }
    if ( a3 )
    {
      v11 = *(unsigned __int16 **)(a1 + 32);
      if ( !v11 )
      {
        goto LABEL_21;
      }
      v12 = v19;
      v13 = v11[2];
      if ( v19 < 0 )
      {
        v12 = 16;
      }
      v14 = v12 + v11[5];
      v15 = v11[2];
      if ( (unsigned int)v11[3] + 1 >= v13 )
      {
        v15 = v11[3] + 1;
      }
      v16 = v11[4];
      v17 = v16;
      if ( v14 >= v16 )
      {
        v17 = v14;
      }
      if ( (!v8 || v15 != v13 || v17 != v16)
        && (v11 = (unsigned __int16 *)RtlpMuiRegResizeStringPool(*(const void ***)(a1 + 32), v15, v17, v8 == 0)) == 0LL
        || (*(_DWORD *)a1 |= 2u,
            *(_QWORD *)(a1 + 32) = v11,
            v10 = RtlpMuiRegGetOrAddStringToPool((__int64)v11, a2, 1, 0LL),
            v10 < 0) )
      {
LABEL_21:
        result = 3221225495LL;
        goto LABEL_25;
      }
      goto LABEL_22;
    }
  }
  else
  {
    v10 = -1;
  }
  result = 3221225485LL;
LABEL_25:
  if ( a4 )
  {
    *a4 = v10;
  }
  return result;
}
