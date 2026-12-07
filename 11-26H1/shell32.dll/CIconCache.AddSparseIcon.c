/*
 * XREFs of ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z
 * Callers:
 *     ?AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z
 *     SHAddSparseIcon
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ?_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z
 *     ?_GetFreeImage@CIconCache@@AEAAHXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z
 *     ?Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z
 *     ?LookupHashed@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAHPEBGHIPEAPEAURECOVERY_ENTRY@@@Z
 *     ?LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z
 *     ?RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_SetItem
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
  const ITEMIDLIST *v13; // rax
  int v14; // r12d
  __int64 v15; // rcx
  __int128 v16; // xmm6
  __int64 i; // rsi
  __int64 v18; // rax
  void (__fastcall *v19)(_QWORD *, __int128 *, _QWORD, HGDIOBJ); // rbx
  __int64 v20; // rax
  UINT v21; // eax
  int FreeImage; // eax
  __int128 pitem; // [rsp+38h] [rbp-59h] BYREF
  __int128 v25; // [rsp+48h] [rbp-49h] BYREF
  __int128 v26; // [rsp+58h] [rbp-39h] BYREF
  _QWORD *v27; // [rsp+68h] [rbp-29h] BYREF
  HGDIOBJ ho[2]; // [rsp+78h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+4Fh]

  v6 = a6;
  if ( (a6 & 3) != 1 || a4->mkid.cb )
  {
    v11 = -1;
    pitem = 0LL;
    LOWORD(pitem) = a6;
    v25 = 0LL;
    switch ( a6 & 3 )
    {
      case 1:
        LODWORD(v25) = a5;
        v12 = _AllocString<CTCoAllocPolicy>((a6 & 3u) - 1, (__int64)a2, &a4->mkid.cb, (_QWORD *)&v25 + 1);
        if ( v12 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            2242LL,
            (__int64)"shell\\shell32\\iconcache.cpp",
            (const char *)(unsigned int)v12);
        }
        v13 = (const ITEMIDLIST *)LowercaseHashItem(
                                    (__int64 (__fastcall *)(struct _HashTable **, const WCHAR *))AddHashItem,
                                    *((struct _HashTable ***)this + 7),
                                    &a4->mkid.cb);
        *((_QWORD *)&pitem + 1) = v13;
        if ( v13 == *((const ITEMIDLIST **)this + 8) )
        {
          CIconCache::RedirectShell32Icon((struct _HashTable ***)this, (struct RECOVERY_ENTRY *)&pitem);
          v13 = (const ITEMIDLIST *)*((_QWORD *)&pitem + 1);
        }
        if ( !v13 )
        {
          goto LABEL_28;
        }
        v6 = pitem;
        break;
      case 2:
        WORD1(v25) = a5;
        v21 = ILGetSize(a4);
        if ( v21 >= 0x10000 )
        {
          goto LABEL_28;
        }
        LOWORD(v25) = v21;
        v13 = ILClone(a4);
        *((_QWORD *)&pitem + 1) = v13;
        if ( !v13 )
        {
          goto LABEL_28;
        }
        break;
      case 3:
        v13 = (const ITEMIDLIST *)*((_QWORD *)&pitem + 1);
        break;
      default:
        goto LABEL_28;
    }
    if ( v13 )
    {
      v14 = 1;
      v11 = CLookupTable<CRecoveryTable,RECOVERY_ENTRY>::LookupHashed((struct _DSA **)this + 5, v13, v25, v6);
      if ( v11 >= 0 )
      {
        goto LABEL_11;
      }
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
          v27 = 0LL;
          if ( (int)GetThreadIconCache((__int64)&GUID_69bd8647_874f_4808_9b36_e8012d8560dd, (__int64)&v27) >= 0 )
          {
            v16 = *(_OWORD *)ho;
            for ( i = 0LL; i != 2; ++i )
            {
              if ( a2[i] )
              {
                ho[0] = 0LL;
                v18 = Global_WindowsStorage_Untyped_rgshil(v15);
                if ( (int)CreateBitmapFromIconWithAlpha(a2[i], *(_DWORD *)(v18 + 8 * i + 48), (HBITMAP *)ho) >= 0 )
                {
                  v26 = v16;
                  v19 = *(void (__fastcall **)(_QWORD *, __int128 *, _QWORD, HGDIOBJ))(*v27 + 24LL);
                  v20 = Global_WindowsStorage_Untyped_rgshil(*v27);
                  v19(v27, &v26, *(unsigned int *)(v20 + 8 * i + 48), ho[0]);
                  DeleteObject(ho[0]);
                }
              }
            }
            (*(void (__fastcall **)(_QWORD *))(*v27 + 16LL))(v27);
          }
        }
      }
      if ( !v14 )
      {
        return (unsigned int)v11;
      }
    }
LABEL_28:
    RECOVERY_ENTRY::Destruct((RECOVERY_ENTRY *)&pitem, *((struct _HashTable ***)this + 7));
    return (unsigned int)v11;
  }
  return 0xFFFFFFFFLL;
}
