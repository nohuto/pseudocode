/*
 * XREFs of ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x18003440C
 * Callers:
 *     SHAddSparseIcon @ 0x1800340F0 (SHAddSparseIcon.c)
 *     ?AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z @ 0x1800341D8 (-AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z @ 0x180034848 (-Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z.c)
 *     ?_GetFreeImage@CIconCache@@AEAAHXZ @ 0x180034AB0 (-_GetFreeImage@CIconCache@@AEAAHXZ.c)
 *     DSA_SetItem @ 0x180034C44 (DSA_SetItem.c)
 *     ?RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z @ 0x180034EC8 (-RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z.c)
 *     ?LookupHashed@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAHPEBGHIPEAPEAURECOVERY_ENTRY@@@Z @ 0x180057E40 (-LookupHashed@-$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAHPEBGHIPEAPEAURECOVERY_ENTR.c)
 *     ?_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z @ 0x1800750F8 (-_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z.c)
 *     ?LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z @ 0x180075430 (-LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z @ 0x180076300 (-CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CIconCache::AddSparseIcon(
        CIconCache *this,
        HICON *a2,
        int a3,
        const ITEMIDLIST *a4,
        int a5,
        unsigned __int16 a6)
{
  unsigned __int16 v6; // si
  int v11; // edi
  int v12; // eax
  LPITEMIDLIST v13; // rax
  int v14; // r12d
  __int128 v15; // xmm6
  __int64 i; // rsi
  __int64 v17; // rax
  void (__fastcall *v18)(__int64, __int128 *, _QWORD, HGDIOBJ); // rbx
  __int64 v19; // rax
  UINT v20; // eax
  int FreeImage; // eax
  __int128 pitem; // [rsp+38h] [rbp-59h] BYREF
  __int128 v24; // [rsp+48h] [rbp-49h] BYREF
  __int128 v25; // [rsp+58h] [rbp-39h] BYREF
  __int64 v26; // [rsp+68h] [rbp-29h] BYREF
  HGDIOBJ ho[2]; // [rsp+78h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+4Fh]

  v6 = a6;
  if ( (a6 & 3) != 1 || a4->mkid.cb )
  {
    v11 = -1;
    pitem = 0LL;
    LOWORD(pitem) = a6;
    v24 = 0LL;
    switch ( a6 & 3 )
    {
      case 1:
        LODWORD(v24) = a5;
        v12 = _AllocString<CTCoAllocPolicy>((a6 & 3u) - 1, a2, a4, (char *)&v24 + 8);
        if ( v12 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x8C2,
            (int)"shell\\shell32\\iconcache.cpp",
            (const char *)(unsigned int)v12);
        v13 = (LPITEMIDLIST)LowercaseHashItem(AddHashItem, *((struct _HashTable ***)this + 7), &a4->mkid.cb);
        *((_QWORD *)&pitem + 1) = v13;
        if ( v13 == *((LPITEMIDLIST *)this + 8) )
        {
          CIconCache::RedirectShell32Icon(this, (struct RECOVERY_ENTRY *)&pitem);
          v13 = (LPITEMIDLIST)*((_QWORD *)&pitem + 1);
        }
        if ( !v13 )
          goto LABEL_28;
        v6 = pitem;
        break;
      case 2:
        WORD1(v24) = a5;
        v20 = ILGetSize(a4);
        if ( v20 >= 0x10000 )
          goto LABEL_28;
        LOWORD(v24) = v20;
        v13 = ILClone(a4);
        *((_QWORD *)&pitem + 1) = v13;
        if ( !v13 )
          goto LABEL_28;
        break;
      case 3:
        v13 = (LPITEMIDLIST)*((_QWORD *)&pitem + 1);
        break;
      default:
        goto LABEL_28;
    }
    if ( v13 )
    {
      v14 = 1;
      v11 = CLookupTable<CRecoveryTable,RECOVERY_ENTRY>::LookupHashed((char *)this + 40, v13, (unsigned int)v24, v6);
      if ( v11 >= 0 )
        goto LABEL_11;
    }
    FreeImage = CIconCache::_GetFreeImage(this);
    v11 = FreeImage;
    if ( FreeImage >= 0 )
    {
      DSA_SetItem(*((HDSA *)this + 5), FreeImage, &pitem);
      v14 = 0;
LABEL_11:
      if ( a3 )
      {
        *(_OWORD *)ho = 0LL;
        if ( ((pitem & 3) == 1 || (pitem & 3) == 2)
          && (int)_ComputeThumbailIDFromRecoveryEntry(
                    (const struct RECOVERY_ENTRY *)&pitem,
                    (struct WTS_THUMBNAILID *)ho) >= 0
          && (*a2 || a2[1]) )
        {
          v26 = 0LL;
          if ( (int)GetThreadIconCache(&GUID_69bd8647_874f_4808_9b36_e8012d8560dd, &v26) >= 0 )
          {
            v15 = *(_OWORD *)ho;
            for ( i = 0LL; i != 2; ++i )
            {
              if ( a2[i] )
              {
                ho[0] = 0LL;
                v17 = Global_WindowsStorage_Untyped_rgshil();
                if ( CreateBitmapFromIconWithAlpha(a2[i], *(_DWORD *)(v17 + 8 * i + 48), (HBITMAP *)ho) >= 0 )
                {
                  v25 = v15;
                  v18 = *(void (__fastcall **)(__int64, __int128 *, _QWORD, HGDIOBJ))(*(_QWORD *)v26 + 24LL);
                  v19 = Global_WindowsStorage_Untyped_rgshil();
                  v18(v26, &v25, *(unsigned int *)(v19 + 8 * i + 48), ho[0]);
                  DeleteObject(ho[0]);
                }
              }
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
          }
        }
      }
      if ( !v14 )
        return (unsigned int)v11;
    }
LABEL_28:
    RECOVERY_ENTRY::Destruct((RECOVERY_ENTRY *)&pitem, *((struct _HashTable ***)this + 7));
    return (unsigned int)v11;
  }
  return 0xFFFFFFFFLL;
}
