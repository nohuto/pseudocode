/*
 * XREFs of ?Save@CFileSource@@QEAAJPEAUICachedPrivateProfile@@@Z @ 0x180589868
 * Callers:
 *     ?Save@CSlideshowSettings@@QEAAJXZ @ 0x18058A16C (-Save@CSlideshowSettings@@QEAAJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _o_sqrtf_0 @ 0x1802ABB14 (_o_sqrtf_0.c)
 *     ?_RemoveExtraSections@CFileSource@@AEAAXPEAUICachedPrivateProfile@@K@Z @ 0x180589B84 (-_RemoveExtraSections@CFileSource@@AEAAXPEAUICachedPrivateProfile@@K@Z.c)
 *     ?s_SaveChildPIDL@CFileSource@@CAJPEAVCMultiSzBuilderW@@PEFBU_ITEMIDLIST_RELATIVE@@K@Z @ 0x180589E3C (-s_SaveChildPIDL@CFileSource@@CAJPEAVCMultiSzBuilderW@@PEFBU_ITEMIDLIST_RELATIVE@@K@Z.c)
 *     ?s_SavePIDL@CFileSource@@CAJPEAVCMultiSzBuilderW@@PEBGPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180589EB4 (-s_SavePIDL@CFileSource@@CAJPEAVCMultiSzBuilderW@@PEBGPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFileSource::Save(CFileSource *this, struct ICachedPrivateProfile *a2)
{
  const struct _ITEMIDLIST_RELATIVE *v2; // r8
  unsigned int v5; // r13d
  int v6; // edi
  __int64 v7; // rax
  void *v8; // rbx
  LPVOID v9; // r8
  void *v10; // rsi
  int **v11; // r12
  int *v12; // r12
  int v13; // r12d
  unsigned int v14; // r14d
  unsigned int v15; // ebx
  CFileSource *v16; // rcx
  const ITEMIDLIST *Ptr; // rax
  UINT v18; // eax
  __int64 v19; // rax
  void *v20; // rbx
  __int64 (__fastcall *v21)(struct ICachedPrivateProfile *, unsigned __int16 *, void *); // rax
  int v22; // eax
  void *v23; // rbx
  void *v24; // r8
  __int64 v26; // [rsp+20h] [rbp-49h]
  LPVOID pv; // [rsp+30h] [rbp-39h] BYREF
  __int64 v28; // [rsp+38h] [rbp-31h]
  unsigned int v29; // [rsp+40h] [rbp-29h]
  CFileSource *v30; // [rsp+48h] [rbp-21h]
  struct _ITEMIDLIST_RELATIVE *v31; // [rsp+50h] [rbp-19h]
  unsigned __int16 v32[24]; // [rsp+58h] [rbp-11h] BYREF

  v2 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)this + 1);
  v30 = this;
  v5 = 0;
  pv = 0LL;
  v28 = 0LL;
  v6 = CFileSource::s_SavePIDL((struct CMultiSzBuilderW *)&pv, L"ImagesRootPIDL", v2);
  if ( v6 < 0 )
  {
    v10 = pv;
    goto LABEL_22;
  }
  v7 = *(_QWORD *)a2;
  v8 = pv;
  v9 = pv;
  pv = 0LL;
  v10 = 0LL;
  v28 = 0LL;
  v6 = (*(__int64 (__fastcall **)(struct ICachedPrivateProfile *, const unsigned __int16 *, LPVOID))(v7 + 88))(
         a2,
         L"Slideshow",
         v9);
  CoTaskMemFree(v8);
  if ( v6 >= 0 )
  {
    v11 = (int **)*((_QWORD *)this + 2);
    if ( v11 && (v12 = *v11) != 0LL )
      v13 = *v12;
    else
      v13 = 0;
    v14 = 1;
    v15 = 0;
    v29 = (int)(float)(o_sqrtf_0((float)v13) + 1.0);
    while ( 1 )
    {
      if ( v5 >= v13 )
      {
        if ( !v15 )
          goto LABEL_20;
        LODWORD(v26) = v14;
        v6 = StringCchPrintfW(v32, 0x15uLL, L"%s%u", L"Slideshow", v26);
        if ( v6 >= 0 )
        {
          v23 = v10;
          v24 = v10;
          v10 = 0LL;
          v6 = (*(__int64 (__fastcall **)(struct ICachedPrivateProfile *, unsigned __int16 *, void *))(*(_QWORD *)a2 + 88LL))(
                 a2,
                 v32,
                 v24);
          CoTaskMemFree(v23);
          ++v14;
          if ( v6 >= 0 )
LABEL_20:
            CFileSource::_RemoveExtraSections(v16, a2, v14);
        }
        goto LABEL_22;
      }
      Ptr = (const ITEMIDLIST *)DPA_GetPtr(**((HDPA **)v30 + 2), v5);
      v31 = (struct _ITEMIDLIST_RELATIVE *)ILFindChild(*((LPITEMIDLIST *)v30 + 1), Ptr);
      v18 = ILGetSize((LPCITEMIDLIST)v31);
      v16 = (CFileSource *)(2 * ((unsigned int)v28 + v18) + 40);
      if ( (unsigned int)v16 <= 0x100000 && v15 < v29 )
        goto LABEL_13;
      LODWORD(v26) = v14;
      v6 = StringCchPrintfW(v32, 0x15uLL, L"%s%u", L"Slideshow", v26);
      if ( v6 >= 0 )
        break;
LABEL_15:
      ++v15;
      ++v5;
      if ( v6 < 0 )
        goto LABEL_22;
    }
    v19 = *(_QWORD *)a2;
    v20 = v10;
    v10 = 0LL;
    pv = 0LL;
    v21 = *(__int64 (__fastcall **)(struct ICachedPrivateProfile *, unsigned __int16 *, void *))(v19 + 88);
    v28 = 0LL;
    v6 = v21(a2, v32, v20);
    CoTaskMemFree(v20);
    v15 = 0;
    ++v14;
LABEL_13:
    if ( v6 >= 0 )
    {
      v22 = CFileSource::s_SaveChildPIDL((struct CMultiSzBuilderW *)&pv, v31, v15);
      v10 = pv;
      v6 = v22;
    }
    goto LABEL_15;
  }
LABEL_22:
  CoTaskMemFree(v10);
  return (unsigned int)v6;
}
