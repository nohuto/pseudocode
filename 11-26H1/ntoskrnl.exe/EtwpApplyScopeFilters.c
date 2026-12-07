/*
 * XREFs of EtwpApplyScopeFilters
 * Callers:
 *     EtwpAddRegEntryToGroup
 *     EtwpRegisterUMProvider
 *     EtwpUpdateRegEntryEnableMask
 * Callees:
 *     EtwpApplyContainerFilter
 *     EtwpApplyExeFilter
 *     EtwpApplyPackageIdFilter
 */

void __fastcall EtwpApplyScopeFilters(__int64 a1, char a2, char a3, char a4, _WORD *a5)
{
  __int64 v8; // rax
  __int64 v9; // rdi
  unsigned int i; // ebx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // r15
  int v14; // edx
  __int64 v15; // rdx
  __int64 v16; // rdx
  _DWORD *v17; // r10
  char v18; // r8
  __int64 j; // r9

  if ( (*(_BYTE *)(a1 + 98) & 1) == 0 )
  {
    *a5 = 0;
    v8 = 32LL;
    if ( a3 )
    {
      v8 = 40LL;
    }
    v9 = *(_QWORD *)(v8 + a1);
    if ( a4 )
    {
      v9 = *(_QWORD *)(v9 + 656);
    }
    for ( i = 0; i < 0x10; ++i )
    {
      v11 = 32LL * i;
      if ( *(_DWORD *)(v9 + v11 + 128)
        && (!a4 || (*(_DWORD *)(v9 + v11 + 136) & 0x400) != 0)
        && (!a2 || *(_WORD *)(v9 + v11 + 134) == *(_WORD *)(v9 + 88)) )
      {
        v12 = *(_QWORD *)(v9 + 640);
        if ( !v12 )
        {
          goto LABEL_14;
        }
        v13 = 104LL * i;
        v14 = *(_DWORD *)(v12 + v13);
        if ( (v14 & 0x80000004) != 0x80000004 )
        {
          goto LABEL_40;
        }
        v17 = *(_DWORD **)(v12 + v13 + 8);
        if ( !v17 )
        {
          goto LABEL_40;
        }
        v18 = 0;
        for ( j = 0LL; (unsigned int)j < *v17; j = (unsigned int)(j + 1) )
        {
          if ( v17[j + 1] == *(_DWORD *)(*(_QWORD *)(a1 + 80) + 464LL) )
          {
            v18 = 1;
            break;
          }
        }
        if ( v18 )
        {
LABEL_40:
          if ( (v14 & 0x80000008) != 0x80000008 || EtwpApplyExeFilter(a1, *(unsigned __int16 **)(v12 + v13 + 16)) )
          {
            if ( (v15 = *(_QWORD *)(v9 + 640), (*(_DWORD *)(v15 + 104LL * i) & 0x80000010) != 0x80000010)
              && (*(_DWORD *)(v15 + 104LL * i) & 0x80000020) != 0x80000020
              || EtwpApplyPackageIdFilter(
                   a1,
                   *(unsigned __int16 **)(v15 + v13 + 24),
                   *(unsigned __int16 **)(v15 + v13 + 32)) )
            {
              v16 = *(_QWORD *)(v9 + 640);
              if ( (*(_DWORD *)(v16 + 104LL * i) & 0x80008000) != 0x80008000
                || EtwpApplyContainerFilter(a1, *(unsigned __int16 **)(v16 + v13 + 40)) )
              {
LABEL_14:
                *a5 |= 1 << i;
              }
            }
          }
        }
        if ( a2 )
        {
          break;
        }
      }
    }
  }
}
