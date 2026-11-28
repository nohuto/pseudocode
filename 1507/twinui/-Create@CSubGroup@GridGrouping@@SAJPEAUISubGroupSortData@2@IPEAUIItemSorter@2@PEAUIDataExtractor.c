/*
 * XREFs of ?Create@CSubGroup@GridGrouping@@SAJPEAUISubGroupSortData@2@IPEAUIItemSorter@2@PEAUIDataExtractor@2@PEAPEAV12@@Z @ 0x1802C3EB8
 * Callers:
 *     ?CreateSubGroup@CSubGroupFactory@GridGrouping@@UEAAJW4GROUP_ID@2@PEAUISubGroupSortData@2@PEAPEAVCSubGroup@2@@Z @ 0x1802BE3F0 (-CreateSubGroup@CSubGroupFactory@GridGrouping@@UEAAJW4GROUP_ID@2@PEAUISubGroupSortData@2@PEAPEAV.c)
 * Callees:
 *     ??4?$ComPtr@UITileNotificationSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileNotificationSink@@@Z @ 0x18009DB08 (--4-$ComPtr@UITileNotificationSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileNotificationSink@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x1801BCBE8 (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 */

__int64 __fastcall GridGrouping::CSubGroup::Create(
        struct GridGrouping::ISubGroupSortData *a1,
        int a2,
        struct GridGrouping::IItemSorter *a3,
        struct GridGrouping::IDataExtractor *a4,
        struct GridGrouping::CSubGroup **a5)
{
  unsigned int v5; // ebx
  _QWORD *v10; // rax
  _QWORD *v11; // rdi

  v5 = 0;
  *a5 = 0LL;
  v10 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v10;
  if ( v10 )
  {
    *v10 = 0LL;
    v10[1] = 0LL;
    v10[2] = 0LL;
    v10[3] = 0LL;
    v10[4] = 0LL;
    *((_DWORD *)v10 + 10) = 0;
    v10[6] = 0LL;
    v10[7] = 0LL;
  }
  else
  {
    v11 = 0LL;
  }
  if ( v11 )
  {
    Microsoft::WRL::ComPtr<ITileNotificationSink>::operator=(v11 + 4, (__int64)a1);
    *((_DWORD *)v11 + 10) = a2;
    Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=(v11 + 6, (__int64)a3);
    Microsoft::WRL::ComPtr<ITileNotificationSink>::operator=(v11 + 7, (__int64)a4);
    *a5 = (struct GridGrouping::CSubGroup *)v11;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
