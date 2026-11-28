/*
 * XREFs of ?v_DrawContent@CPinPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x18016C270
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsureImageList@CPinPropertyControl@@AEAAJXZ @ 0x18016C428 (-EnsureImageList@CPinPropertyControl@@AEAAJXZ.c)
 *     ImageList_Draw @ 0x18016C64C (ImageList_Draw.c)
 *     ImageList_GetIconSize @ 0x18016C6C8 (ImageList_GetIconSize.c)
 *     _GetProcFromComCtl32 @ 0x1801AC3C8 (_GetProcFromComCtl32.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPinPropertyControl::v_DrawContent(
        struct IImageList **this,
        HDC a2,
        struct tagRECT *a3,
        __int64 a4,
        int a5)
{
  int v8; // eax
  unsigned int v9; // esi
  struct _IMAGELIST *v11; // rcx
  __int64 v12; // rdx
  LONG left; // r9d
  unsigned int (__fastcall *v14)(struct IImageList *, int *, int *); // rax
  struct IImageList *v15; // rdi
  int v16; // [rsp+30h] [rbp-10h] BYREF
  int cy; // [rsp+34h] [rbp-Ch] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]

  v8 = CPinPropertyControl::EnsureImageList((CPinPropertyControl *)this);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3E,
      (int)"shell\\shell32\\pincontrol.cpp",
      (const char *)(unsigned int)v8);
    return v9;
  }
  if ( a5 )
  {
    v14 = (unsigned int (__fastcall *)(struct IImageList *, int *, int *))qword_1807242A8;
    v15 = this[42];
    v16 = 0;
    cy = 0;
    if ( qword_1807242A8 == -1 )
    {
      GetProcFromComCtl32(&qword_1807242A8, "ImageList_GetIconSize");
      v14 = (unsigned int (__fastcall *)(struct IImageList *, int *, int *))qword_1807242A8;
    }
    if ( !v14 || !v14(v15, &v16, &cy) )
    {
      v12 = 83LL;
      goto LABEL_21;
    }
    a3->right = v16;
    a3->bottom = cy;
    *(_QWORD *)&a3->left = 0LL;
    return 0LL;
  }
  if ( !*((_BYTE *)this + 328) )
    return 0LL;
  v11 = (struct _IMAGELIST *)this[42];
  if ( ((_DWORD)this[18] & 0x200) == 0 )
  {
    if ( !ImageList_Draw(v11, 0, a2, a3->left, a3->top, 0) )
    {
      v12 = 76LL;
      goto LABEL_21;
    }
    return 0LL;
  }
  v16 = 0;
  cy = 0;
  if ( ImageList_GetIconSize(v11, &v16, &cy) )
  {
    left = a3->left;
    if ( a3->left <= a3->right - v16 )
      left = a3->right - v16;
    if ( !ImageList_MirroredDraw(this[43], 0, a2, left, a3->top, 0) )
    {
      v12 = 72LL;
      goto LABEL_21;
    }
    return 0LL;
  }
  v12 = 70LL;
LABEL_21:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (int)"shell\\shell32\\pincontrol.cpp",
    (const char *)0x80004005LL);
  return 2147500037LL;
}
