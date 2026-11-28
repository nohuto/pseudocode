/*
 * XREFs of ?_InsertStartMenuPinnedList@CAppEnumerator@@AEAAJPEAUIPinnedList@@PEAH@Z @ 0x1800FB4E0
 * Callers:
 *     ?Enumerate@CAppEnumerator@@QEAAJPEAUIPinnedList@@0@Z @ 0x1800FB55C (-Enumerate@CAppEnumerator@@QEAAJPEAUIPinnedList@@0@Z.c)
 * Callees:
 *     ??$s_EnumeratePinnedList@V_lambda_3cca616d4161df3e3f92566853356197_@@@CAppEnumerator@@SAJPEAUIPinnedList@@V_lambda_3cca616d4161df3e3f92566853356197_@@@Z @ 0x1800FBA50 (--$s_EnumeratePinnedList@V_lambda_3cca616d4161df3e3f92566853356197_@@@CAppEnumerator@@SAJPEAUIPi.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ??$_InsertAt@AEBQEAVCAppEntryBase@@@?$CTSimpleArray@PEAVCAppEntryBase@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCAppEntryBase@@@@VCompareByUAInfo@1@V?$CSimpleArrayStandardMergeHelper@PEAVCAppEntryBase@@@@@@QEAAJAEBQEAVCAppEntryBase@@_K@Z @ 0x1802180B8 (--$_InsertAt@AEBQEAVCAppEntryBase@@@-$CTSimpleArray@PEAVCAppEntryBase@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 *     ??$Destroy@VCAppEntryBase@@@CTContainer_PolicyNewMem@@SAXPEAVCAppEntryBase@@@Z @ 0x1805A2560 (--$Destroy@VCAppEntryBase@@@CTContainer_PolicyNewMem@@SAXPEAVCAppEntryBase@@@Z.c)
 */

__int64 __fastcall CAppEnumerator::_InsertStartMenuPinnedList(CAppEnumerator *this, struct IPinnedList *a2, int *a3)
{
  int inserted; // edi
  char *v7; // rax
  _DWORD *v8; // rbx
  int v9; // [rsp+20h] [rbp-30h] BYREF
  _QWORD v10[2]; // [rsp+30h] [rbp-20h] BYREF

  *a3 = 0;
  v10[0] = this;
  v9 = 1;
  v10[1] = &v9;
  inserted = CAppEnumerator::s_EnumeratePinnedList<_lambda_3cca616d4161df3e3f92566853356197_>(a2);
  if ( v9 > 1 )
  {
    v7 = (char *)operator new(0x80uLL, (const struct std::nothrow_t *)&std::nothrow);
    v8 = v7;
    if ( v7 )
    {
      *((_DWORD *)v7 + 20) = -1;
      v7[84] = 0;
      memset_0(v7 + 88, 0, 0x24uLL);
      memset_0(v8 + 2, 0, 0x48uLL);
      v8[17] = -1;
      *(_QWORD *)v8 = &CListViewSeparatorAppEntry::`vftable';
      v8[24] = 1065353216;
    }
    else
    {
      v8 = 0LL;
    }
    v10[0] = v8;
    if ( v8 )
    {
      inserted = CTSimpleArray<CAppEntryBase *,4294967294,CTPolicyCoTaskMem<CAppEntryBase *>,CAppEntryBase::CompareByUAInfo,CSimpleArrayStandardMergeHelper<CAppEntryBase *>>::_InsertAt<CAppEntryBase * const &>(
                   (char *)this + 16,
                   v10,
                   v9 - 1);
      if ( inserted >= 0 )
      {
        v8 = 0LL;
        *a3 = v9;
      }
    }
    else
    {
      inserted = -2147024882;
    }
    CTContainer_PolicyNewMem::Destroy<CAppEntryBase>(v8);
  }
  return (unsigned int)inserted;
}
