/*
 * XREFs of ?Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z @ 0x180500F38
 * Callers:
 *     ?MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z @ 0x1800ABE40 (-MatchMany@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCIDLMatchMany@@@Z.c)
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800CD4D0 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x1800CDB70 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800CED50 (-_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x1800CF868 (-AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 * Callees:
 *     DPA_Destroy @ 0x18004EE00 (DPA_Destroy.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Step@?$CLinkedWalk@VCIDLNode@@@@QEAAHXZ @ 0x1800694C4 (-Step@-$CLinkedWalk@VCIDLNode@@@@QEAAHXZ.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x180078554 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     DPA_InsertPtr @ 0x1800A5B10 (DPA_InsertPtr.c)
 *     DPA_DeletePtr @ 0x1800AC1F0 (DPA_DeletePtr.c)
 *     DPA_Create @ 0x1800AC390 (DPA_Create.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?DestroyCallback@?$CDPA_Base@V?$CLinkedWalk@VCIDLNode@@@@V?$CTContainer_PolicyUnOwned@V?$CLinkedWalk@VCIDLNode@@@@@@@@QEAAXP6AHPEAV?$CLinkedWalk@VCIDLNode@@@@PEAX@Z1@Z @ 0x180500F0C (-DestroyCallback@-$CDPA_Base@V-$CLinkedWalk@VCIDLNode@@@@V-$CTContainer_PolicyUnOwned@V-$CLinked.c)
 */

__int64 __fastcall CIDLTreeTraversor::Initialize(HDPA *this, struct CIDLNode *a2)
{
  struct CIDLNode *v2; // rsi
  int v5; // edi
  HDPA v6; // rax
  struct _DPA *v7; // rbx
  _QWORD *v8; // rax
  _QWORD *v9; // r9
  HDPA hdpa; // [rsp+48h] [rbp+10h] BYREF

  v2 = a2;
  if ( !a2 )
    return 2147942487LL;
  v5 = -2147467259;
  v6 = g_pfn_DPA_Create(10);
  *this = v6;
  if ( v6 )
  {
    hdpa = g_pfn_DPA_Create(10);
    v7 = hdpa;
    if ( hdpa )
    {
      v5 = 0;
      do
      {
        if ( v5 < 0 )
          break;
        v8 = operator new((DirectUI *)0x10, (const struct std::nothrow_t *)&std::nothrow);
        v9 = v8;
        if ( v8 )
        {
          v8[1] = 0LL;
          *v8 = (char *)v2 + 32;
        }
        else
        {
          v9 = 0LL;
        }
        if ( !v9 )
          v5 = -2147024882;
        if ( !v5 )
        {
          do
          {
            if ( (unsigned int)CLinkedWalk<CIDLNode>::Step((__int64)v9) )
              break;
            CZeroInitNew::operator delete(v9);
            if ( *(int *)v7 <= 0 )
              v9 = 0LL;
            else
              v9 = g_pfn_DPA_DeletePtr(v7, *(_DWORD *)v7 - 1);
            if ( !v9 )
            {
              v5 = 1;
              v2 = 0LL;
            }
          }
          while ( !v5 );
          if ( !v5 )
          {
            v2 = (struct CIDLNode *)v9[1];
            if ( v2 )
              v2 = (struct CIDLNode *)((char *)v2 + 8);
            if ( DPA_InsertPtr(v7, 0x7FFFFFFF, v9) == -1 || DPA_InsertPtr(*this, 0x7FFFFFFF, v2) == -1 )
              v5 = -2147024882;
          }
        }
      }
      while ( v2 );
      CDPA_Base<CLinkedWalk<CIDLNode>,CTContainer_PolicyUnOwned<CLinkedWalk<CIDLNode>>>::DestroyCallback(
        &hdpa,
        (int (__stdcall *)(void *, void *))DPA_DeleteCB<WALLPAPER_SLIDESHOW_IMAGE_ENTRY>);
      v7 = hdpa;
    }
    if ( v7 )
    {
      if ( !IsProcessShutdownInProgress() )
      {
        CDPA_Base<CLinkedWalk<CIDLNode>,CTContainer_PolicyUnOwned<CLinkedWalk<CIDLNode>>>::DestroyCallback(
          &hdpa,
          (int (__stdcall *)(void *, void *))CQueueItem::AppliesTo);
        DPA_Destroy(hdpa);
      }
    }
  }
  return (unsigned int)v5;
}
