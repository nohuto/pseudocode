/*
 * XREFs of ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x1800402D0
 * Callers:
 *     ?AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z @ 0x1800406AC (-AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z.c)
 *     SHAddSparseIcon @ 0x1802452E4 (SHAddSparseIcon.c)
 * Callees:
 *     ?RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z @ 0x18003FAC8 (-RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z.c)
 *     ?_GetFreeImage@CIconCache@@AEAAHXZ @ 0x1800401A0 (-_GetFreeImage@CIconCache@@AEAAHXZ.c)
 *     ?LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z @ 0x180041560 (-LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z.c)
 *     ?Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z @ 0x180041DD8 (-Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z.c)
 *     GetThreadIconCache @ 0x180041F40 (GetThreadIconCache.c)
 *     ?_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z @ 0x1800421B0 (-_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z.c)
 *     ?CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z @ 0x180043F50 (-CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z.c)
 *     DSA_SetItem @ 0x18004F440 (DSA_SetItem.c)
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     ILGetSizeAndDepth @ 0x1800C67A4 (ILGetSizeAndDepth.c)
 *     ILClone @ 0x1800C9220 (ILClone.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x18016592A (memcmp_0.c)
 */

__int64 __fastcall CIconCache::AddSparseIcon(
        struct _HashTable ***this,
        const struct ADDICONSINFO *a2,
        int a3,
        const ITEMIDLIST *a4,
        int a5,
        __int16 a6)
{
  CIconCache *v6; // rdi
  int v8; // edx
  int v9; // r13d
  struct _HashTable **v10; // rdx
  LPITEMIDLIST v11; // r15
  int v12; // r14d
  int v13; // r12d
  struct _DSA *v14; // rcx
  int v15; // esi
  int v16; // edi
  char *ItemPtr; // rax
  const void **v18; // rbx
  int FreeImage; // eax
  __int64 v20; // rcx
  char *v21; // r12
  int v23; // ecx
  int v24; // ecx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r15
  WTS_THUMBNAILID v29; // xmm6
  __int64 v30; // rax
  __int64 v31; // rax
  int v32; // edx
  unsigned int v33; // eax
  int v34; // [rsp+20h] [rbp-59h]
  HGDIOBJ ho; // [rsp+28h] [rbp-51h] BYREF
  CIconCache *v36; // [rsp+30h] [rbp-49h]
  _QWORD pitem[3]; // [rsp+38h] [rbp-41h] BYREF
  __int64 v38; // [rsp+50h] [rbp-29h] BYREF
  WTS_THUMBNAILID v39; // [rsp+60h] [rbp-19h] BYREF

  v6 = (CIconCache *)this;
  v36 = (CIconCache *)this;
  LODWORD(v38) = a3;
  ho = a2;
  if ( (a6 & 3) != 1 || a4->mkid.cb )
  {
    v8 = a6 & 3;
    v9 = -1;
    memset((char *)pitem + 2, 0, 22);
    LOWORD(pitem[0]) = a6;
    v34 = 1;
    if ( v8 == 1 )
    {
      v10 = this[7];
      LODWORD(pitem[2]) = a5;
      v11 = (LPITEMIDLIST)LowercaseHashItem((LPWSTR)AddHashItem, v10, &a4->mkid.cb);
      pitem[1] = v11;
      if ( v11 == *((LPITEMIDLIST *)v6 + 8) )
      {
        CIconCache::RedirectShell32Icon((struct _HashTable ***)v6, (struct RECOVERY_ENTRY *)pitem);
        v11 = (LPITEMIDLIST)pitem[1];
      }
      if ( !v11 )
        goto LABEL_50;
    }
    else
    {
      v32 = v8 - 2;
      if ( v32 )
      {
        if ( v32 != 1 )
          goto LABEL_50;
        goto LABEL_15;
      }
      WORD1(pitem[2]) = a5;
      v33 = ILGetSizeAndDepth(a4, 0LL);
      if ( v33 >= 0x10000 )
      {
        v11 = (LPITEMIDLIST)pitem[1];
      }
      else
      {
        LOWORD(pitem[2]) = v33;
        v11 = ILClone(a4);
        pitem[1] = v11;
      }
      if ( !v11 )
        goto LABEL_50;
    }
    v12 = pitem[2];
    v13 = LOWORD(pitem[0]);
    v14 = (struct _DSA *)*((_QWORD *)v6 + 5);
    if ( v14 )
      v15 = *(_DWORD *)v14;
    else
      v15 = 0;
    v16 = 0;
    ItemPtr = (char *)g_pfn_DSA_GetItemPtr(v14, 0);
    if ( v15 > 0 )
    {
      v18 = (const void **)(ItemPtr + 16);
      do
      {
        if ( *(_DWORD *)v18 == v12 )
        {
          v23 = *((unsigned __int16 *)v18 - 8);
          if ( v23 == v13 )
          {
            v24 = (v23 & 3) - 1;
            if ( v24 )
            {
              if ( v24 == 1
                && (unsigned int)ILGetSizeAndDepth(v11, 0LL) == *(unsigned __int16 *)v18
                && !memcmp_0(v11, *(v18 - 1), *(unsigned __int16 *)v18) )
              {
LABEL_48:
                v9 = v16;
                break;
              }
            }
            else if ( *(v18 - 1) == v11 )
            {
              goto LABEL_48;
            }
          }
        }
        ++v16;
        v18 += 3;
      }
      while ( v16 < v15 );
    }
    if ( v9 >= 0 )
      goto LABEL_17;
    v6 = v36;
LABEL_15:
    FreeImage = CIconCache::_GetFreeImage(v6);
    v9 = FreeImage;
    if ( FreeImage < 0 )
      goto LABEL_50;
    DSA_SetItem(*((HDSA *)v6 + 5), FreeImage, pitem);
    v34 = 0;
LABEL_17:
    if ( (_DWORD)v38 )
    {
      *(_QWORD *)v39.rgbKey = 0LL;
      *(_QWORD *)&v39.rgbKey[8] = 0LL;
      if ( (pitem[0] & 3) - 1 <= 1
        && (int)_ComputeThumbailIDFromRecoveryEntry((const struct RECOVERY_ENTRY *)pitem, &v39) >= 0 )
      {
        v21 = (char *)ho;
        if ( (*(_QWORD *)ho || *((_QWORD *)ho + 1)) && (int)GetThreadIconCache(v20, &v38) >= 0 )
        {
          v28 = 40LL;
          v29 = v39;
          do
          {
            if ( *(_QWORD *)&v21[v28 - 40] )
            {
              v30 = Global_WindowsStorage_Untyped_rgshil(v26, v25, v27);
              if ( (int)CreateBitmapFromIconWithAlpha(*(HICON *)&v21[v28 - 40], *(_DWORD *)(v28 + v30), (HBITMAP *)&ho) >= 0 )
              {
                v39 = v29;
                v31 = Global_WindowsStorage_Untyped_rgshil(v26, v25, v27);
                (*(void (__fastcall **)(__int64, WTS_THUMBNAILID *, _QWORD, HGDIOBJ))(*(_QWORD *)v38 + 24LL))(
                  v38,
                  &v39,
                  *(unsigned int *)(v28 + v31),
                  ho);
                DeleteObject(ho);
              }
            }
            v28 += 8LL;
          }
          while ( v28 <= 48 );
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 16LL))(v38);
        }
      }
    }
    if ( !v34 )
      return (unsigned int)v9;
    v6 = v36;
LABEL_50:
    RECOVERY_ENTRY::Destruct((RECOVERY_ENTRY *)pitem, *((struct _HashTable ***)v6 + 7));
    return (unsigned int)v9;
  }
  return 0xFFFFFFFFLL;
}
