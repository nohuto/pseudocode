/*
 * XREFs of RtlpTpIoDllProcessUnloads
 * Callers:
 *     RtlpTpIoDllUnloaded
 * Callees:
 *     RtlDuplicateUnicodeString
 *     TpAdjustBindingCount
 */

void __fastcall RtlpTpIoDllProcessUnloads(__int64 a1, __int64 a2)
{
  __int64 i; // rbx
  int v5; // ecx
  __int64 v6; // rdx
  int v7; // eax
  __int64 v8; // rax
  unsigned __int64 v9; // rdx

  for ( i = a2; ; i = *(_QWORD *)(i + 96) - 96LL )
  {
    while ( 1 )
    {
      v5 = *(_DWORD *)(i + 120);
      if ( (v5 & 2) == 0 )
      {
        v6 = *(_QWORD *)(i + 104);
        v7 = 2;
        goto LABEL_6;
      }
      if ( (v5 & 4) != 0 )
      {
        break;
      }
      v6 = *(_QWORD *)(i + 112);
      v7 = 4;
LABEL_6:
      *(_DWORD *)(i + 120) = v5 | v7;
      v8 = v6 - 96;
      if ( !v6 )
      {
        v8 = i;
      }
      i = v8;
    }
    v9 = *(_QWORD *)(a1 + 24);
    if ( v9 <= *(_QWORD *)i && *(_QWORD *)i < v9 + *(unsigned int *)(a1 + 32) )
    {
      *(_DWORD *)(i + 120) = v5 | 1;
      TpAdjustBindingCount(*(_QWORD *)(i + 80), -*(_DWORD *)(i + 88));
      *(_QWORD *)(i + 64) = 0LL;
      *(_QWORD *)(i + 144) = *(_QWORD *)(a1 + 24);
      *(_DWORD *)(i + 152) = *(_DWORD *)(a1 + 32);
      RtlDuplicateUnicodeString(1u, *(PCUNICODE_STRING *)(a1 + 8), (PUNICODE_STRING)(i + 128));
    }
    *(_DWORD *)(i + 120) &= 0xFFFFFFF9;
    if ( i == a2 )
    {
      break;
    }
  }
}
