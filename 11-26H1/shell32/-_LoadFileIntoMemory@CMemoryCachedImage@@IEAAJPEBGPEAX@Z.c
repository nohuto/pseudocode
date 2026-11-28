/*
 * XREFs of ?_LoadFileIntoMemory@CMemoryCachedImage@@IEAAJPEBGPEAX@Z @ 0x1801674E4
 * Callers:
 *     ?_CreateImageResources@CMemoryCachedImage@@IEAAJPEAX@Z @ 0x180235B9C (-_CreateImageResources@CMemoryCachedImage@@IEAAJPEAX@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     PrefetchFile @ 0x18016769C (PrefetchFile.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180226E74 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMemoryCachedImage::_LoadFileIntoMemory(
        CMemoryCachedImage *this,
        const unsigned __int16 *a2,
        void *a3)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  HGLOBAL v7; // rax
  const char *v8; // r9
  __int64 v9; // rdx
  __int64 v10; // r8
  HRESULT StreamOnHGlobal; // eax
  __int64 v13; // rdx
  IStream *ppstm; // [rsp+30h] [rbp-28h] BYREF
  int v15; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  PrefetchFile(a2, *((unsigned int *)this + 142));
  ppstm = 0LL;
  v5 = SHCreateStreamOnFileEx(a2, 0, 0x80u, 0, 0LL, &ppstm);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x248,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
  v7 = GlobalAlloc(0, *((unsigned int *)this + 142));
  *((_QWORD *)this + 72) = v7;
  if ( !v7 )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x24B,
      (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      v8);
  v9 = *((_QWORD *)this + 72);
  v6 = -2147024882;
  if ( v9 )
  {
    v10 = *((unsigned int *)this + 142);
    v15 = 0;
    StreamOnHGlobal = ((__int64 (__fastcall *)(IStream *, __int64, __int64, int *))ppstm->lpVtbl->Read)(
                        ppstm,
                        v9,
                        v10,
                        &v15);
    if ( StreamOnHGlobal < 0 )
    {
      v13 = 592LL;
    }
    else
    {
      if ( v15 != *((_DWORD *)this + 142) )
      {
LABEL_7:
        GlobalFree(*((HGLOBAL *)this + 72));
        *((_QWORD *)this + 72) = 0LL;
        goto LABEL_9;
      }
      StreamOnHGlobal = CreateStreamOnHGlobal(*((HGLOBAL *)this + 72), 1, (LPSTREAM *)this + 1);
      v6 = StreamOnHGlobal;
      if ( StreamOnHGlobal >= 0 )
        goto LABEL_9;
      v13 = 594LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v13,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)StreamOnHGlobal);
    goto LABEL_7;
  }
LABEL_9:
  if ( !*((_QWORD *)this + 1) )
    v6 = -2147467259;
  ((void (*)(void))ppstm->lpVtbl->Release)();
  return v6;
}
