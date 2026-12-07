/*
 * XREFs of MiProcessVpabAccessedInfo
 * Callers:
 *     MiAgeTrimListsTail
 *     MiAgeWorkingSetTail
 *     MiFastTrimWorkingSet
 *     MiTrimWorkingSetTail
 *     MiUpdateOldWorkingSetPagesTail
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     MiRecheckVpabAccessedVa
 */

void __fastcall MiProcessVpabAccessedInfo(__int64 a1, _DWORD *a2, __int64 a3, __int64 a4)
{
  _QWORD *v4; // rbx
  _DWORD *v8; // rbp
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rax

  v4 = a2 + 2;
  v8 = &a2[2 * *a2 + 2];
  while ( v4 < (_QWORD *)v8 )
  {
    v9 = *v4 & 0xFFFFFFFFFFFFF000uLL;
    v10 = MiRecheckVpabAccessedVa(a1, v9);
    if ( v10 )
    {
      if ( (unsigned int)guard_dispatch_icall_no_overrides(a1, v4, v10, v9, a4) )
      {
        break;
      }
    }
    ++v4;
  }
  *a2 = 0;
}
