/*
 * XREFs of IopLiveDumpValidateProtectedProcessExclusions
 * Callers:
 *     IopLiveDumpEndMirroringCallback
 * Callees:
 *     IopLiveDumpLookupProcessFilter
 */

__int64 __fastcall IopLiveDumpValidateProtectedProcessExclusions(__int64 a1)
{
  __int64 v1; // r10
  __int64 **v2; // r14
  unsigned int v4; // r11d
  char v5; // al
  __int64 v6; // rdi
  __int64 v7; // rbx
  __int64 v8; // rax
  __int64 *v9; // rax
  __int64 *v10; // rdx
  char v11; // cl
  char v12; // cl

  v1 = PsActiveProcessHead;
  v2 = (__int64 **)(a1 + 1200);
  v4 = 0;
  while ( (__int64 *)v1 != &PsActiveProcessHead )
  {
    v5 = *(_BYTE *)(v1 + 1058) & 7;
    if ( v5 == 2 && *(_BYTE *)(v1 + 1058) >> 4 != 7 || v5 == 1 )
    {
      v6 = *(unsigned int *)(v1 - 8);
      v7 = v1 - 472;
      v8 = IopLiveDumpLookupProcessFilter(a1, v6);
      if ( !v8 )
      {
        v9 = *v2;
        v10 = 0LL;
        v11 = 0;
        while ( v9 != (__int64 *)v2 )
        {
          v10 = v9;
          if ( *((_DWORD *)v9 + 8) == v4 )
          {
            v11 = 1;
            break;
          }
          v9 = (__int64 *)*v9;
        }
        v12 = -v11;
        v8 = (unsigned __int64)v10 & -(__int64)(v12 != 0);
        if ( !v8 )
        {
          return (unsigned int)-2147483622;
        }
        *(_QWORD *)(((unsigned __int64)v10 & -(__int64)(v12 != 0)) + 0x10) = v6;
LABEL_17:
        *(_DWORD *)(v8 + 32) = 2;
        *(_QWORD *)(v8 + 24) = v7;
        goto LABEL_18;
      }
      if ( *(_QWORD *)(v8 + 24) != v7 )
      {
        goto LABEL_17;
      }
      if ( *(_DWORD *)(v8 + 32) != 2 )
      {
        *(_DWORD *)(v8 + 32) = 2;
      }
    }
LABEL_18:
    v1 = *(_QWORD *)v1;
  }
  return v4;
}
