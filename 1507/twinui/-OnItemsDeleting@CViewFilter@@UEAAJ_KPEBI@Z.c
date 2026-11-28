/*
 * XREFs of ?OnItemsDeleting@CViewFilter@@UEAAJ_KPEBI@Z @ 0x1802B5220
 * Callers:
 *     ?OnItemsUpdated@CViewFilter@@UEAAJ_KPEBVCTileLayoutData@@@Z @ 0x1802B54B0 (-OnItemsUpdated@CViewFilter@@UEAAJ_KPEBVCTileLayoutData@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Remove@?$CSet@I@@QEAAJAEBI@Z @ 0x1802B5CD4 (-Remove@-$CSet@I@@QEAAJAEBI@Z.c)
 */

__int64 __fastcall CViewFilter::OnItemsDeleting(CViewFilter *this, __int64 a2, const unsigned int *a3)
{
  const unsigned int *v6; // rbx
  __int64 v7; // rdi

  if ( a2 )
  {
    v6 = a3;
    v7 = a2;
    do
    {
      CSet<unsigned int>::Remove((char *)this + 40, v6++);
      --v7;
    }
    while ( v7 );
  }
  return (*(__int64 (__fastcall **)(_QWORD, __int64, const unsigned int *))(**((_QWORD **)this + 2) + 40LL))(
           *((_QWORD *)this + 2),
           a2,
           a3);
}
