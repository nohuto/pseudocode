/*
 * XREFs of ?_PositionItemsWithPoints@CItemPositioning@@AEAAXW4DPIWP@1@@Z
 * Callers:
 *     ?PositionItems@CItemPositioning@@QEAAXXZ
 * Callees:
 *     ?_DropPositionPoints@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z
 *     ?_DropScalePoints@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z
 *     ?_GetPoints@CItemPositioning@@AEAAPEAUtagPOINT@@W4DPIWP@1@@Z
 *     ?_PositionItems@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CItemPositioning::_PositionItemsWithPoints(__int64 a1, int a2)
{
  struct tagPOINT *Points; // rax
  struct tagPOINT *v5; // rsi
  struct tagPOINT *v6; // rdx
  unsigned __int64 v7; // rcx
  void *v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 i; // rbp
  __int64 v12; // rax
  struct tagPOINT *v13; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v14; // [rsp+28h] [rbp-30h] BYREF

  Points = (struct tagPOINT *)CItemPositioning::_GetPoints(a1, a2);
  v5 = Points;
  if ( Points )
  {
    if ( a2 == 1 )
    {
      CItemPositioning::_DropScalePoints((CItemPositioning *)a1, Points + 1);
      CItemPositioning::_DropPositionPoints((CItemPositioning *)a1, v5 + 1);
    }
    v6 = v5 + 1;
LABEL_5:
    CItemPositioning::_PositionItems((CItemPositioning *)a1, v6);
    LocalFree(v5);
    return;
  }
  if ( *(_QWORD *)(a1 + 40) )
  {
    if ( *(_DWORD *)(a1 + 24) <= 0xAu )
    {
      v7 = *(unsigned int *)(a1 + 24);
      v13 = 0LL;
      v14 = 0LL;
      if ( (int)ULongLongMult(v7, 8uLL, &v14) >= 0 && (int)CTLocalAllocPolicy::Alloc(v8, 64, v14, (void **)&v13) >= 0 )
      {
        v9 = *(_QWORD *)a1;
        v14 = 0LL;
        (*(void (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v9 + 104LL))(v9, &v14);
        v5 = v13;
        for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 24); i = (unsigned int)(i + 1) )
        {
          v5[i].x = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v10) + 48) / -2;
          v12 = Global_WindowsStorage_Untyped_rgshil(4294967294LL);
          v10 = (unsigned int)(i * HIDWORD(v14) - *(_DWORD *)(v12 + 52) / 2);
          v5[i].y = v10;
        }
        CItemPositioning::_DropScalePoints((CItemPositioning *)a1, v5);
        CItemPositioning::_DropPositionPoints((CItemPositioning *)a1, v5);
        goto LABEL_5;
      }
    }
  }
  CItemPositioning::_PositionItems((CItemPositioning *)a1, 0LL);
}
