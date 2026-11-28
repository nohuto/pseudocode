/*
 * XREFs of ?CreateItemKeyArray@@YAJPEAV?$CDSA@UtagITEMKEY@@@@W4IKA_INIT_TYPES@@PEAPEAUIItemKeyArray@@@Z @ 0x18032DED4
 * Callers:
 *     ?Clone@CItemKeyArray@@UEAAJPEAPEAUIItemKeyArray@@@Z @ 0x18032DE90 (-Clone@CItemKeyArray@@UEAAJPEAPEAUIItemKeyArray@@@Z.c)
 *     ?_AggregatePropertiesFromItems@CCategoryEntry@@AEAAJPEAUIItemStore@@PEAUIShellFolder@@PEAUIPropertyStore@@@Z @ 0x18032F22C (-_AggregatePropertiesFromItems@CCategoryEntry@@AEAAJPEAUIItemStore@@PEAUIShellFolder@@PEAUIPrope.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CItemKeyArray@@UEAAKXZ @ 0x18032ED00 (-Release@CItemKeyArray@@UEAAKXZ.c)
 *     DSA_Clone @ 0x18057AFC4 (DSA_Clone.c)
 */

__int64 __fastcall CreateItemKeyArray(HDSA *a1, int a2, void **a3)
{
  unsigned int v6; // edi
  _QWORD *v7; // rax
  _QWORD *v8; // rbx
  HDSA v9; // rax
  HDSA v10; // rax

  v6 = -2147024882;
  v7 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v7;
  if ( v7 )
  {
    *((_DWORD *)v7 + 4) = 1;
    *v7 = &CItemKeyArray::`vftable'{for `IItemKeyArray'};
    v7[1] = &CItemKeyArray::`vftable'{for `IDetachItemKeyHDSA'};
    v7[3] = 0LL;
    if ( a2 == 1 )
    {
      v9 = *a1;
      *a1 = 0LL;
      v8[3] = v9;
    }
    else if ( *a1 )
    {
      v10 = DSA_Clone(*a1);
      v8[3] = v10;
      if ( !v10 )
        goto LABEL_7;
    }
    v6 = QISearch(v8, &`CItemKeyArray::QueryInterface'::`2'::qit, &GUID_7e56debf_4e4a_4ce3_9d33_d62909685063, a3);
LABEL_7:
    CItemKeyArray::Release((CItemKeyArray *)v8);
  }
  return v6;
}
