/*
 * XREFs of LdrpInsertDataTableEntry
 * Callers:
 *     LdrpInitializeNtdllDataTableEntry
 *     LdrpInitializeProcess
 *     LdrpMapDllWithSectionHandle
 * Callees:
 *     LdrpHashUnicodeString
 */

__int64 __fastcall LdrpInsertDataTableEntry(__int64 a1)
{
  __int64 result; // rax
  int v3; // eax
  char **v4; // rdx
  char *v5; // r8
  bool v6; // zf
  __int64 *v7; // rcx
  _QWORD *v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx

  result = *(unsigned int *)(a1 + 104);
  if ( (result & 0x40) == 0 )
  {
    v3 = *(_DWORD *)(a1 + 264);
    if ( !v3 )
    {
      v3 = LdrpHashUnicodeString((unsigned __int16 *)(a1 + 88));
      *(_DWORD *)(a1 + 264) = v3;
    }
    v4 = (char **)LdrpHashTable[2 * (v3 & 0x1F) + 1];
    v5 = (char *)&LdrpHashTable[2 * (v3 & 0x1F)];
    if ( *v4 != v5 )
    {
LABEL_5:
      __fastfail(3u);
    }
    v6 = a1 == LdrpImageEntry;
    *(_QWORD *)(a1 + 112) = v5;
    *(_QWORD *)(a1 + 120) = v4;
    *v4 = (char *)(a1 + 112);
    LdrpHashTable[2 * (v3 & 0x1F) + 1] = a1 + 112;
    if ( v6 )
    {
      v9 = qword_1801C88F0;
      if ( *(__int64 **)(qword_1801C88F0 + 8) != &qword_1801C88F0 )
      {
        goto LABEL_5;
      }
      *(_QWORD *)a1 = qword_1801C88F0;
      *(_QWORD *)(a1 + 8) = &qword_1801C88F0;
      *(_QWORD *)(v9 + 8) = a1;
      v10 = qword_1801C8900;
      qword_1801C88F0 = a1;
      if ( *(__int64 **)(qword_1801C8900 + 8) != &qword_1801C8900 )
      {
        goto LABEL_5;
      }
      *(_QWORD *)(a1 + 24) = &qword_1801C8900;
      *(_QWORD *)(a1 + 16) = v10;
      *(_QWORD *)(v10 + 8) = a1 + 16;
      qword_1801C8900 = a1 + 16;
    }
    else
    {
      v7 = (__int64 *)qword_1801C88F8;
      if ( *(__int64 **)qword_1801C88F8 != &qword_1801C88F0 )
      {
        goto LABEL_5;
      }
      *(_QWORD *)(a1 + 8) = qword_1801C88F8;
      *(_QWORD *)a1 = &qword_1801C88F0;
      *v7 = a1;
      v8 = (_QWORD *)qword_1801C8908;
      qword_1801C88F8 = a1;
      if ( *(__int64 **)qword_1801C8908 != &qword_1801C8900 )
      {
        goto LABEL_5;
      }
      *(_QWORD *)(a1 + 24) = qword_1801C8908;
      *(_QWORD *)(a1 + 16) = &qword_1801C8900;
      *v8 = a1 + 16;
      qword_1801C8908 = a1 + 16;
    }
    result = *(_DWORD *)(a1 + 104) | 0x40u;
    *(_DWORD *)(a1 + 104) = result;
  }
  return result;
}
