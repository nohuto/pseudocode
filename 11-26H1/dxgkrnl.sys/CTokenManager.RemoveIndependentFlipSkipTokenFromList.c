/*
 * XREFs of ?RemoveIndependentFlipSkipTokenFromList@CTokenManager@@IEAAXU_LUID@@IPEAPEAVCToken@@@Z
 * Callers:
 *     ?CompleteIndependentFlipToken@CTokenManager@@IEAAJ_KAEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@I@Z
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall CTokenManager::RemoveIndependentFlipSkipTokenFromList(
        CTokenManager *this,
        struct _LUID a2,
        int a3,
        struct CToken **a4)
{
  char *v4; // r14
  char *v5; // rdi
  ULONG LowPart; // ebx
  __int64 v9; // rax
  char **v10; // rcx
  LONG HighPart; // [rsp+6Ch] [rbp+14h]

  HighPart = a2.HighPart;
  v4 = (char *)this + 328;
  *a4 = 0LL;
  v5 = (char *)*((_QWORD *)this + 41);
  LowPart = a2.LowPart;
  while ( v5 != v4 )
  {
    if ( *(_QWORD *)(*((_QWORD *)v5 + 5) + 24LL) == __PAIR64__(HighPart, LowPart)
      && (*(unsigned int (__fastcall **)(_QWORD *))(*((_QWORD *)v5 - 1) + 112LL))((_QWORD *)v5 - 1) == a3 )
    {
      v9 = *(_QWORD *)v5;
      if ( *(char **)(*(_QWORD *)v5 + 8LL) != v5 || (v10 = (char **)*((_QWORD *)v5 + 1), *v10 != v5) )
      {
        __fastfail(3u);
      }
      *v10 = (char *)v9;
      *(_QWORD *)(v9 + 8) = v10;
      *a4 = (struct CToken *)(v5 - 8);
      return;
    }
    v5 = *(char **)v5;
  }
}
