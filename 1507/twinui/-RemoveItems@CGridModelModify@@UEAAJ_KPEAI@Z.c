/*
 * XREFs of ?RemoveItems@CGridModelModify@@UEAAJ_KPEAI@Z @ 0x180588AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?DeleteItem@?$CSimpleHashTable@IVCTileLayoutData@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAJAEBI@Z @ 0x1802B9A8C (-DeleteItem@-$CSimpleHashTable@IVCTileLayoutData@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare.c)
 */

__int64 __fastcall CGridModelModify::RemoveItems(CGridModelModify *this, __int64 a2, unsigned int *a3)
{
  unsigned int *v6; // rbx
  __int64 v7; // rdi

  if ( a2 )
  {
    v6 = a3;
    v7 = a2;
    do
    {
      CSimpleHashTable<unsigned int,CTileLayoutData,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::DeleteItem(
        (__int64)this + 144,
        (__int64)v6++);
      --v7;
    }
    while ( v7 );
  }
  return (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned int *))(**((_QWORD **)this + 6) + 232LL))(
           *((_QWORD *)this + 6),
           a2,
           a3);
}
