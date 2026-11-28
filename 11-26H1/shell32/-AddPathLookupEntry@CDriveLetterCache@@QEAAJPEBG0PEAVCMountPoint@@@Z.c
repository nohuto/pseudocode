/*
 * XREFs of ?AddPathLookupEntry@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@@Z @ 0x1805A6F18
 * Callers:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x18002B978 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 * Callees:
 *     ?AppendPtr@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICondition@@PEAH@Z @ 0x180103E80 (-AppendPtr@-$CDPA_Base@UICondition@@V-$CTContainer_PolicyRelease@UICondition@@@@@@QEAAJPEAUICond.c)
 *     DPA_DeletePtr @ 0x18012D538 (DPA_DeletePtr.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CPathLookupEntry@@QEAA@PEBG0PEAVCMountPoint@@@Z @ 0x1805A6E10 (--0CPathLookupEntry@@QEAA@PEBG0PEAVCMountPoint@@@Z.c)
 *     ??_GCPathLookupEntry@@QEAAPEAXI@Z @ 0x1805A6EE4 (--_GCPathLookupEntry@@QEAAPEAXI@Z.c)
 *     ?Create@?$CDPA_Base@VCPathLookupEntry@@V?$CTContainer_PolicyUnOwned@VCPathLookupEntry@@@@@@QEAAHH@Z @ 0x1805A71AC (-Create@-$CDPA_Base@VCPathLookupEntry@@V-$CTContainer_PolicyUnOwned@VCPathLookupEntry@@@@@@QEAAH.c)
 */

__int64 __fastcall CDriveLetterCache::AddPathLookupEntry(
        CDriveLetterCache *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        struct CMountPoint *a4)
{
  __int64 *v4; // rsi
  struct _DPA *v6; // rcx
  CMountPoint **v9; // rax
  int appended; // ebx
  CPathLookupEntry *v11; // rax
  CPathLookupEntry *v12; // rax
  CMountPoint **v13; // rdi

  v4 = (__int64 *)((char *)this + 832);
  v6 = (struct _DPA *)*((_QWORD *)this + 104);
  if ( v6 )
  {
    if ( *(_DWORD *)v6 == 16 )
    {
      v9 = (CMountPoint **)DPA_DeletePtr(v6, 0);
      if ( v9 )
        CPathLookupEntry::`scalar deleting destructor'(v9);
    }
  }
  appended = -2147024882;
  if ( *v4 || (unsigned int)CDPA_Base<CPathLookupEntry,CTContainer_PolicyUnOwned<CPathLookupEntry>>::Create(v4, 16LL) )
  {
    v11 = (CPathLookupEntry *)operator new(0x420uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v11 )
    {
      v12 = CPathLookupEntry::CPathLookupEntry(v11, a2, a3, a4);
      v13 = (CMountPoint **)v12;
      if ( v12 )
      {
        appended = CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::AppendPtr(v4, (__int64)v12);
        if ( appended < 0 )
          CPathLookupEntry::`scalar deleting destructor'(v13);
      }
    }
  }
  return (unsigned int)appended;
}
