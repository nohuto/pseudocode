/*
 * XREFs of ?_InitItems@CConflictResolutionDlg@@AEAAJXZ @ 0x1803C10FC
 * Callers:
 *     ?_InitMainUI@CConflictResolutionDlg@@AEAAJXZ @ 0x1803C1404 (-_InitMainUI@CConflictResolutionDlg@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     FreeConfirmConflictItem @ 0x1802C02EC (FreeConfirmConflictItem.c)
 *     ?AppendTag@CItemTile@@QEAAJPEBGI@Z @ 0x1803BDE4C (-AppendTag@CItemTile@@QEAAJPEBGI@Z.c)
 *     ?_CheckForDeletedItem@CConflictResolutionDlg@@AEAAXXZ @ 0x1803C02A4 (-_CheckForDeletedItem@CConflictResolutionDlg@@AEAAXXZ.c)
 *     ?_CreateAndAddItem@CConflictResolutionDlg@@AEAAJIAEBUCONFIRM_CONFLICT_ITEM@@PEAVElement@DirectUI@@PEAPEAVCItemTile@@@Z @ 0x1803C035C (-_CreateAndAddItem@CConflictResolutionDlg@@AEAAJIAEBUCONFIRM_CONFLICT_ITEM@@PEAVElement@DirectUI.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CConflictResolutionDlg::_InitItems(CItemTile **this)
{
  unsigned int *v2; // r12
  int v3; // ebp
  char v4; // r15
  char v5; // r14
  unsigned int v6; // esi
  CItemTile *v7; // rcx
  struct DirectUI::Element *v8; // r9
  const PROPVARIANT *v9; // rdi
  const PROPVARIANT *v10; // rdx
  __int16 v11; // ax
  int v12; // eax
  const PROPVARIANT *v13; // rdx
  VARTYPE vt; // ax
  int v15; // eax
  struct CItemTile *v17; // [rsp+30h] [rbp-88h] BYREF
  struct CONFIRM_CONFLICT_ITEM v18; // [rsp+38h] [rbp-80h] BYREF

  CConflictResolutionDlg::_CheckForDeletedItem((CConflictResolutionDlg *)this);
  v2 = (unsigned int *)(this + 44);
  v3 = (*(__int64 (__fastcall **)(CItemTile *, char *))(*(_QWORD *)this[50] + 24LL))(this[50], (char *)this + 352);
  if ( v3 >= 0 )
  {
    v4 = 0;
    v5 = 0;
    v6 = 0;
    if ( *v2 )
    {
      do
      {
        v7 = this[50];
        memset(&v18, 0, sizeof(v18));
        v3 = (*(__int64 (__fastcall **)(CItemTile *, _QWORD, struct CONFIRM_CONFLICT_ITEM *))(*(_QWORD *)v7 + 32LL))(
               v7,
               v6,
               &v18);
        if ( v3 >= 0 )
        {
          v8 = this[36];
          v17 = 0LL;
          v3 = CConflictResolutionDlg::_CreateAndAddItem((unsigned __int64)this, v6, &v18, v8, &v17);
          if ( v3 >= 0 )
          {
            v9 = (const PROPVARIANT *)v17;
            v10 = (const PROPVARIANT *)this[45];
            v11 = *((_WORD *)v17 + 120);
            if ( v10 )
            {
              if ( v11 )
              {
                v12 = PropVariantCompareEx((const PROPVARIANT *const)v17 + 10, v10 + 10, PVCU_DEFAULT, 0);
                if ( v12 )
                {
                  if ( v12 > 0 )
                    this[45] = (CItemTile *)v9;
                  v4 = 1;
                }
              }
            }
            else
            {
              this[45] = (CItemTile *)((unsigned __int64)v17 & -(__int64)(v11 != 0));
            }
            v13 = (const PROPVARIANT *)this[46];
            vt = v9[9].vt;
            if ( v13 )
            {
              if ( vt )
              {
                v15 = PropVariantCompareEx(v9 + 9, v13 + 9, PVCU_DEFAULT, 0);
                if ( v15 )
                {
                  if ( v15 > 0 )
                    this[46] = (CItemTile *)v9;
                  v5 = 1;
                }
              }
            }
            else
            {
              this[46] = (CItemTile *)((unsigned __int64)v9 & -(__int64)(vt != 0));
            }
          }
          FreeConfirmConflictItem((__int64 *)&v18);
        }
        ++v6;
      }
      while ( v6 < *v2 );
      if ( v4 )
        CItemTile::AppendTag(this[45], L"tileDate", 0x428Eu);
      if ( v5 )
        CItemTile::AppendTag(this[46], L"tileSize", 0x428Du);
    }
  }
  return (unsigned int)v3;
}
