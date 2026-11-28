/*
 * XREFs of ?AddItem@CPagedFileLayout@@UEAAJAEBVCTileLayoutData@@@Z @ 0x180598070
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddUpdateItem@?$CSimpleHashTable@IPEAVCGroupItem@GridGrouping@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBIAEBQEAVCGroupItem@GridGrouping@@PEAPEAV23@@Z @ 0x180597114 (-_AddUpdateItem@-$CSimpleHashTable@IPEAVCGroupItem@GridGrouping@@V-$CDefaultHashPolicy@I@@V-$CDe.c)
 *     ??$HrNew@VCTileLayoutData@@AEBIAEB_KAEB_KAEBW4TILE_LAYOUT_SIZE@@AEBW4GRID_LAYOUT_TYPES@@@@YAJAEBIAEB_K1AEBW4TILE_LAYOUT_SIZE@@AEBW4GRID_LAYOUT_TYPES@@PEAPEAVCTileLayoutData@@@Z @ 0x180597DAC (--$HrNew@VCTileLayoutData@@AEBIAEB_KAEB_KAEBW4TILE_LAYOUT_SIZE@@AEBW4GRID_LAYOUT_TYPES@@@@YAJAEB.c)
 *     ?AppendItem@?$CDSA_Base@I@@QEAAJPEBIPEAH@Z @ 0x180598130 (-AppendItem@-$CDSA_Base@I@@QEAAJPEBIPEAH@Z.c)
 *     ?Create@?$CDSA_Base@I@@QEAAHH@Z @ 0x180598248 (-Create@-$CDSA_Base@I@@QEAAHH@Z.c)
 */

__int64 __fastcall CPagedFileLayout::AddItem(CPagedFileLayout *this, const struct CTileLayoutData *a2)
{
  __int64 result; // rax
  __int64 v5; // rdx
  char *v6; // rcx
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  *((_BYTE *)this + 36) = 1;
  result = 0LL;
  if ( !*((_QWORD *)this + 8) )
    result = (unsigned int)CDSA_Base<unsigned int>::Create() == 0 ? 0x80004005 : 0;
  if ( *((_QWORD *)this + 9) )
  {
LABEL_6:
    if ( (int)result < 0 )
      return result;
    goto LABEL_7;
  }
  if ( !(unsigned int)CDSA_Base<unsigned int>::Create() )
  {
    result = 2147500037LL;
    goto LABEL_6;
  }
LABEL_7:
  v7 = 0LL;
  result = HrNew<CTileLayoutData,unsigned int const &,unsigned __int64 const &,unsigned __int64 const &,enum TILE_LAYOUT_SIZE const &,enum GRID_LAYOUT_TYPES const &>(
             (int *)a2,
             (__int64 *)a2 + 1,
             (__int64 *)a2 + 2,
             (int *)a2 + 6,
             (int *)a2 + 7,
             &v7);
  if ( (int)result >= 0 )
  {
    result = CSimpleHashTable<unsigned int,GridGrouping::CGroupItem *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
               (__int64)this + 40,
               v5,
               (unsigned __int8 *)a2,
               &v7);
    if ( (int)result >= 0 )
    {
      v6 = (char *)this + 64;
      if ( *((_DWORD *)a2 + 7) )
        v6 = (char *)this + 72;
      return CDSA_Base<unsigned int>::AppendItem(v6, a2);
    }
  }
  return result;
}
