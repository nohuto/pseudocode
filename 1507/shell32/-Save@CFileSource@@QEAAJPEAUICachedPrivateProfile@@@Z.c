/*
 * XREFs of ?Save@CFileSource@@QEAAJPEAUICachedPrivateProfile@@@Z @ 0x180587364
 * Callers:
 *     ?Save@CSlideshowSettings@@QEAAJXZ @ 0x180588CAC (-Save@CSlideshowSettings@@QEAAJXZ.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 *     ILGetSizeAndDepth @ 0x1800C67A4 (ILGetSizeAndDepth.c)
 *     _ILIsParent @ 0x1800C871C (_ILIsParent.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     sqrtf_0 @ 0x18016595A (sqrtf_0.c)
 *     ?_RemoveExtraSections@CFileSource@@AEAAXPEAUICachedPrivateProfile@@K@Z @ 0x180587B80 (-_RemoveExtraSections@CFileSource@@AEAAXPEAUICachedPrivateProfile@@K@Z.c)
 *     ?s_SaveChildPIDL@CFileSource@@CAJPEAVCMultiSzBuilderW@@PEFBU_ITEMIDLIST_RELATIVE@@K@Z @ 0x180588984 (-s_SaveChildPIDL@CFileSource@@CAJPEAVCMultiSzBuilderW@@PEFBU_ITEMIDLIST_RELATIVE@@K@Z.c)
 *     ?s_SavePIDL@CFileSource@@CAJPEAVCMultiSzBuilderW@@PEBGPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1805889FC (-s_SavePIDL@CFileSource@@CAJPEAVCMultiSzBuilderW@@PEBGPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 */

__int64 __fastcall CFileSource::Save(CFileSource *this, struct ICachedPrivateProfile *a2)
{
  const struct _ITEMIDLIST_RELATIVE *v2; // r8
  unsigned int v5; // r13d
  int v6; // ebx
  __int64 v7; // rax
  void *v8; // rsi
  void *v9; // rdi
  int **v10; // rax
  int v11; // r12d
  unsigned int v12; // r14d
  unsigned int v13; // edi
  CFileSource *v14; // rcx
  _WORD *Ptr; // rax
  int v16; // eax
  __int64 v17; // rax
  void *v18; // rdi
  __int64 (__fastcall *v19)(struct ICachedPrivateProfile *, unsigned __int16 *, void *); // rbx
  int v20; // eax
  void *v21; // rdi
  __int64 SecuritySet; // [rsp+20h] [rbp-49h]
  LPVOID pv; // [rsp+30h] [rbp-39h] BYREF
  __int64 v25; // [rsp+38h] [rbp-31h]
  unsigned int v26; // [rsp+40h] [rbp-29h]
  CFileSource *v27; // [rsp+48h] [rbp-21h]
  struct _ITEMIDLIST_RELATIVE *v28; // [rsp+50h] [rbp-19h]
  unsigned __int16 v29[24]; // [rsp+58h] [rbp-11h] BYREF

  v2 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)this + 1);
  v27 = this;
  v5 = 0;
  pv = 0LL;
  v25 = 0LL;
  v6 = CFileSource::s_SavePIDL((struct CMultiSzBuilderW *)&pv, L"ImagesRootPIDL", v2);
  if ( v6 < 0 )
  {
    v8 = pv;
    goto LABEL_23;
  }
  v7 = *(_QWORD *)a2;
  v8 = 0LL;
  v9 = pv;
  pv = 0LL;
  v25 = 0LL;
  v6 = (*(__int64 (__fastcall **)(struct ICachedPrivateProfile *, const unsigned __int16 *, void *))(v7 + 88))(
         a2,
         L"Slideshow",
         v9);
  CoTaskMemFree(v9);
  if ( v6 >= 0 )
  {
    v10 = (int **)*((_QWORD *)this + 2);
    if ( v10 && *v10 )
      v11 = **v10;
    else
      v11 = 0;
    v12 = 1;
    v13 = 0;
    v26 = (int)(float)(sqrtf_0((float)v11) + 1.0);
    while ( 1 )
    {
      if ( v5 >= v11 )
      {
LABEL_16:
        if ( v6 >= 0 )
        {
          if ( v13 )
          {
            LODWORD(SecuritySet) = v12;
            v6 = StringCchPrintfW(v29, 21LL, L"%s%u", L"Slideshow", SecuritySet);
            if ( v6 >= 0 )
            {
              v21 = v8;
              v8 = 0LL;
              v6 = (*(__int64 (__fastcall **)(struct ICachedPrivateProfile *, unsigned __int16 *, void *))(*(_QWORD *)a2 + 88LL))(
                     a2,
                     v29,
                     v21);
              CoTaskMemFree(v21);
              ++v12;
              goto LABEL_20;
            }
          }
          else
          {
LABEL_20:
            if ( v6 >= 0 )
              CFileSource::_RemoveExtraSections(v14, a2, v12);
          }
        }
        goto LABEL_23;
      }
      Ptr = DPA_GetPtr(**((HDPA **)v27 + 2), v5);
      v28 = (struct _ITEMIDLIST_RELATIVE *)ILIsParent(*((_WORD **)v27 + 1), Ptr, 0);
      v16 = ILGetSizeAndDepth(v28, 0LL);
      v14 = (CFileSource *)(unsigned int)(2 * (v25 + v16) + 40);
      if ( (unsigned int)v14 <= 0x100000 && v13 < v26 )
        goto LABEL_13;
      LODWORD(SecuritySet) = v12;
      v6 = StringCchPrintfW(v29, 21LL, L"%s%u", L"Slideshow", SecuritySet);
      if ( v6 >= 0 )
        break;
LABEL_15:
      ++v13;
      ++v5;
      if ( v6 < 0 )
        goto LABEL_16;
    }
    v17 = *(_QWORD *)a2;
    v18 = v8;
    v8 = 0LL;
    v25 = 0LL;
    v19 = *(__int64 (__fastcall **)(struct ICachedPrivateProfile *, unsigned __int16 *, void *))(v17 + 88);
    pv = 0LL;
    v6 = v19(a2, v29, v18);
    CoTaskMemFree(v18);
    v13 = 0;
    ++v12;
LABEL_13:
    if ( v6 >= 0 )
    {
      v20 = CFileSource::s_SaveChildPIDL((struct CMultiSzBuilderW *)&pv, v28, v13);
      v8 = pv;
      v6 = v20;
    }
    goto LABEL_15;
  }
LABEL_23:
  CoTaskMemFree(v8);
  return (unsigned int)v6;
}
