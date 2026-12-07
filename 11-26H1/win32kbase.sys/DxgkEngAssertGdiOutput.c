/*
 * XREFs of DxgkEngAssertGdiOutput
 * Callers:
 *     <none>
 * Callees:
 *     ??$hdevEnumerate@$00@@YAPEAUHDEV__@@PEAU0@@Z
 *     _guard_dispatch_icall
 */

_BOOL8 __fastcall DxgkEngAssertGdiOutput(__int64 a1, __int64 a2, unsigned int a3, bool *a4)
{
  BOOL v8; // edi
  HDEV i; // rcx
  __int64 (__fastcall *v10)(_QWORD, _QWORD); // rax
  __int64 v11; // rax
  HDEV v12; // rbx
  __int64 v13; // rax
  __int64 v14; // rcx
  int v15; // esi
  HDEV j; // rcx
  __int64 v17; // rax
  HDEV v18; // rbx
  __int64 v19; // rax
  __int64 v20; // rcx
  _BOOL8 result; // rax
  __int64 (__fastcall *v22)(_QWORD, __int64); // rax

  if ( *(_DWORD *)(*(_QWORD *)(W32GetSessionState(a1) + 88) + 1220LL) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 747;
  }
  v8 = 1;
  for ( i = 0LL; ; i = v12 )
  {
    v11 = hdevEnumerate<1>(i);
    v12 = (HDEV)v11;
    if ( !v11 )
    {
      break;
    }
    if ( (*(_DWORD *)(v11 + 40) & 0x20400) == 0 )
    {
      v13 = *(_QWORD *)(v11 + 2568);
      if ( *(_QWORD *)(v13 + 232) == a1 )
      {
        v14 = *(unsigned int *)(v13 + 248);
        if ( (unsigned int)v14 < a3 )
        {
          *((_DWORD *)v12 + 652) = -(*(_BYTE *)(v14 + a2) != 0) - 2147483645;
          v10 = (__int64 (__fastcall *)(_QWORD, _QWORD))*((_QWORD *)v12 + 340);
          if ( v10 )
          {
            LODWORD(v10) = v10(*((_QWORD *)v12 + 223), 0LL);
          }
          *((_DWORD *)v12 + 652) = 0;
          v8 = v8 && (_DWORD)v10;
        }
      }
    }
  }
  v15 = 0;
  for ( j = 0LL; ; j = v18 )
  {
    v17 = hdevEnumerate<1>(j);
    v18 = (HDEV)v17;
    if ( !v17 )
    {
      break;
    }
    if ( (*(_DWORD *)(v17 + 40) & 0x20400) == 0 )
    {
      v19 = *(_QWORD *)(v17 + 2568);
      if ( *(_QWORD *)(v19 + 232) == a1 )
      {
        v20 = *(unsigned int *)(v19 + 248);
        if ( (unsigned int)v20 < a3 )
        {
          if ( *(_BYTE *)(v20 + a2) )
          {
            *((_DWORD *)v18 + 652) = 0x80000000;
            v22 = (__int64 (__fastcall *)(_QWORD, __int64))*((_QWORD *)v18 + 340);
            if ( v22 )
            {
              LODWORD(v22) = v22(*((_QWORD *)v18 + 223), 1LL);
            }
            *((_DWORD *)v18 + 652) = 0;
            v8 = v8 && (_DWORD)v22;
            v15 = 1;
          }
        }
      }
    }
  }
  result = v8;
  *a4 = v15 != 0;
  return result;
}
