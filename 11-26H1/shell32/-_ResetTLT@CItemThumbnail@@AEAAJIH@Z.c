/*
 * XREFs of ?_ResetTLT@CItemThumbnail@@AEAAJIH@Z @ 0x1800CE9C0
 * Callers:
 *     ?SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z @ 0x1800CE210 (-SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z.c)
 *     ?Reset@CItemThumbnail@@UEAAJXZ @ 0x1803E0B00 (-Reset@CItemThumbnail@@UEAAJXZ.c)
 *     ?_Resize@CItemThumbnail@@AEAAJH@Z @ 0x1803E0FCC (-_Resize@CItemThumbnail@@AEAAJH@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     ?SetImageToDraw@CThumbnailLookupTable@@QEAAJHIW4IMAGELIST_TYPE@1@_NPEAUIImageListImageDecorator@@@Z @ 0x1800CF60C (-SetImageToDraw@CThumbnailLookupTable@@QEAAJHIW4IMAGELIST_TYPE@1@_NPEAUIImageListImageDecorator@.c)
 *     ?IsDrawingSystemIcon@CThumbnailLookupTable@@QEAA_NHI@Z @ 0x1800CFE84 (-IsDrawingSystemIcon@CThumbnailLookupTable@@QEAA_NHI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CItemThumbnail::_ResetTLT(CItemThumbnail *this, unsigned int a2, int a3)
{
  __int64 v4; // rbx
  unsigned int v6; // r13d
  unsigned int v7; // r15d
  int v8; // ebx
  int v9; // ebp
  struct _DSA *v10; // rcx
  int v11; // eax
  unsigned int v13; // edi
  unsigned int v14; // r14d
  BOOL v15; // ebx
  int v16; // eax
  int v17; // [rsp+20h] [rbp-58h]

  ++*((_DWORD *)this + 9);
  v4 = *((_QWORD *)this + 2);
  v6 = a2;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v4 + 72) + 24LL))(*(_QWORD *)(v4 + 72));
  v7 = *(_DWORD *)(v4 + 32);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v4 + 72) + 32LL))(*(_QWORD *)(v4 + 72));
  v8 = 0;
  v9 = 0;
  do
  {
    v10 = (struct _DSA *)*((_QWORD *)this + 10);
    if ( v10 )
      v11 = *(_DWORD *)v10;
    else
      v11 = 0;
    if ( v9 >= v11 )
      break;
    v13 = v6;
    v14 = *(_DWORD *)DSA_GetItemPtr(v10, v9);
    do
    {
      if ( v13 >= v7 )
        break;
      v15 = 0;
      if ( a3 )
        v15 = !CThumbnailLookupTable::IsDrawingSystemIcon(*((CThumbnailLookupTable **)this + 2), v14, v13);
      LOBYTE(v17) = 1;
      v16 = CThumbnailLookupTable::SetImageToDraw(*((_QWORD *)this + 2), v14, v13++, v15, v17, 0LL);
      v8 = v16;
    }
    while ( v16 >= 0 );
    ++v9;
    v6 = a2;
  }
  while ( v8 >= 0 );
  if ( v8 >= 0 )
    *((_DWORD *)this + 12) = v7;
  return (unsigned int)v8;
}
