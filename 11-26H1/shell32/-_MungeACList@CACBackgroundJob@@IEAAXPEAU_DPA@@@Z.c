/*
 * XREFs of ?_MungeACList@CACBackgroundJob@@IEAAXPEAU_DPA@@@Z @ 0x1804CCD9C
 * Callers:
 *     ?_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KKPEAUIAutoCompTestHook@@@Z @ 0x1801FAD38 (-_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KKPEAUIAutoCompTestHook@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     DPA_Sort @ 0x1800E9768 (DPA_Sort.c)
 *     DPA_DeletePtr @ 0x18012D538 (DPA_DeletePtr.c)
 *     ?Release@CACString@@QEAAKXZ @ 0x1801C1B2C (-Release@CACString@@QEAAKXZ.c)
 */

void __fastcall CACBackgroundJob::_MungeACList(CACBackgroundJob *this, struct _DPA *a2)
{
  __int64 v3; // rsi
  int *Ptr; // rdi
  int *v5; // rbx
  int v6; // eax
  __int64 v7; // rcx
  unsigned int v8; // eax
  int v9; // edx
  int v10; // r12d
  int v11; // ebp
  int v12; // r15d
  unsigned int v13; // eax
  CACString *v14; // rcx
  unsigned int v15; // eax

  DPA_Sort(a2, (PFNDACOMPARE)CACBackgroundJob::_DpaCompare, 0LL);
  LODWORD(v3) = *(_DWORD *)a2;
  while ( 1 )
  {
    v3 = (unsigned int)(v3 - 1);
    if ( (int)v3 <= 0 )
      break;
    Ptr = (int *)DPA_GetPtr(a2, v3 - 1);
    v5 = (int *)DPA_GetPtr(a2, (unsigned int)v3);
    v6 = CompareStringOrdinal(
           (LPCWCH)(*((_QWORD *)Ptr + 2) + 2LL * Ptr[2]),
           -1,
           (LPCWCH)(*((_QWORD *)v5 + 2) + 2LL * v5[2]),
           -1,
           1);
    v7 = Ptr[1];
    if ( v6 == 2 )
    {
      if ( (int)v7 > v5[1] )
      {
LABEL_23:
        v15 = v5[3];
        if ( v15 < Ptr[3] )
          Ptr[3] = v15;
        v9 = v3;
      }
      else
      {
        v8 = Ptr[3];
        if ( v8 < v5[3] )
          v5[3] = v8;
        v5 = Ptr;
        v9 = v3 - 1;
      }
      DPA_DeletePtr(a2, v9);
      v14 = (CACString *)v5;
      goto LABEL_27;
    }
    v10 = v7 - Ptr[2];
    v11 = v5[1] - v5[2];
    v12 = v10 - v11;
    if ( ((v10 - v11 + 1) & 0xFFFFFFFD) == 0
      && (v10 > 0 && *(_WORD *)(*((_QWORD *)Ptr + 2) + 2 * v7 - 2) == 47
       || v11 > 0 && *(_WORD *)(*((_QWORD *)v5 + 2) + 2LL * v5[1] - 2) == 47)
      && (!StrCmpNW(*((PCWSTR *)Ptr + 2), L"http://", 7)
       || !StrCmpNW(*((PCWSTR *)Ptr + 2), L"https://", 8)
       || !StrCmpNW(*((PCWSTR *)v5 + 2), L"http://", 7)
       || !StrCmpNW(*((PCWSTR *)v5 + 2), L"https://", 8)) )
    {
      if ( v12 <= 0 )
        v11 = v10;
      if ( !StrCmpNIW((PCWSTR)(*((_QWORD *)Ptr + 2) + 2LL * Ptr[2]), (PCWSTR)(*((_QWORD *)v5 + 2) + 2LL * v5[2]), v11) )
      {
        if ( v12 <= 0 )
          goto LABEL_23;
        v13 = Ptr[3];
        if ( v13 < v5[3] )
          v5[3] = v13;
        DPA_DeletePtr(a2, v3 - 1);
        v14 = (CACString *)Ptr;
LABEL_27:
        CACString::Release(v14);
      }
    }
  }
}
