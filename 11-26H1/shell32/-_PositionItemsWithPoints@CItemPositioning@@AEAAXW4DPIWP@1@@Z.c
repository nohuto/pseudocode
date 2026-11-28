/*
 * XREFs of ?_PositionItemsWithPoints@CItemPositioning@@AEAAXW4DPIWP@1@@Z @ 0x1801C5578
 * Callers:
 *     ?PositionItems@CItemPositioning@@QEAAXXZ @ 0x1801C5438 (-PositionItems@CItemPositioning@@QEAAXXZ.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18005CB88 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x1800E8498 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?_GetPoints@CItemPositioning@@AEAAPEAUtagPOINT@@W4DPIWP@1@@Z @ 0x1801C56F8 (-_GetPoints@CItemPositioning@@AEAAPEAUtagPOINT@@W4DPIWP@1@@Z.c)
 *     ?_PositionItems@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z @ 0x1801C58B8 (-_PositionItems@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_DropPositionPoints@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z @ 0x180486DD4 (-_DropPositionPoints@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z.c)
 *     ?_DropScalePoints@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z @ 0x180486E08 (-_DropScalePoints@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CItemPositioning::_PositionItemsWithPoints(CItemPositioning *a1, int a2)
{
  struct tagPOINT *Points; // rax
  struct tagPOINT *v5; // rsi
  struct tagPOINT *v6; // rdx
  unsigned __int64 v7; // rcx
  void *v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 i; // rbp
  __int64 v13; // rdx
  __int64 v14; // kr00_8
  __int64 v15; // kr08_8
  struct tagPOINT *v16; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v17; // [rsp+28h] [rbp-30h] BYREF

  Points = (struct tagPOINT *)CItemPositioning::_GetPoints();
  v5 = Points;
  if ( Points )
  {
    if ( a2 == 1 )
    {
      CItemPositioning::_DropScalePoints(a1, Points + 1);
      CItemPositioning::_DropPositionPoints(a1, v5 + 1);
    }
    v6 = v5 + 1;
LABEL_5:
    CItemPositioning::_PositionItems(a1, v6);
    LocalFree(v5);
    return;
  }
  if ( *((_QWORD *)a1 + 5) )
  {
    if ( *((_DWORD *)a1 + 6) <= 0xAu )
    {
      v7 = *((unsigned int *)a1 + 6);
      v16 = 0LL;
      v17 = 0LL;
      if ( (int)ULongLongMult(v7, 8uLL, &v17) >= 0 && (int)CTLocalAllocPolicy::Alloc(v8, 64, v17, (void **)&v16) >= 0 )
      {
        v9 = *(_QWORD *)a1;
        v17 = 0LL;
        (*(void (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v9 + 104LL))(v9, &v17);
        v5 = v16;
        for ( i = 0LL; (unsigned int)i < *((_DWORD *)a1 + 6); i = (unsigned int)(i + 1) )
        {
          v14 = *(int *)(Global_WindowsStorage_Untyped_rgshil(v11, v10) + 48);
          v13 = HIDWORD(v14);
          LODWORD(v13) = v14 % -2;
          v5[i].x = v14 / -2;
          v15 = *(int *)(Global_WindowsStorage_Untyped_rgshil(4294967294LL, v13) + 52);
          v10 = HIDWORD(v15);
          LODWORD(v10) = v15 % 2;
          v11 = (_DWORD)i * HIDWORD(v17) - (unsigned int)(v15 / 2);
          v5[i].y = v11;
        }
        CItemPositioning::_DropScalePoints(a1, v5);
        CItemPositioning::_DropPositionPoints(a1, v5);
        goto LABEL_5;
      }
    }
  }
  CItemPositioning::_PositionItems(a1, 0LL);
}
