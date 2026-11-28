/*
 * XREFs of ?ForceImagePresent@CComposeCallback@@UEAAJPEAUIAggregateImageList@@H@Z @ 0x1800CEE60
 * Callers:
 *     <none>
 * Callees:
 *     ?StretchFromImageListToImageList@@YAJPEAUIImageList@@HHHPEAUIImageList2@@HPEAUIImageListImageDecorator@@@Z @ 0x1800CF248 (-StretchFromImageListToImageList@@YAJPEAUIImageList@@HHHPEAUIImageList2@@HPEAUIImageListImageDec.c)
 *     ?ReplaceAggregatedAndResizeIfRequired@@YAJPEAUIAggregateImageList@@_NHIH@Z @ 0x1800CF814 (-ReplaceAggregatedAndResizeIfRequired@@YAJPEAUIAggregateImageList@@_NHIH@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetDecorator@CTLTStore@@QEAAJHAEBU_GUID@@PEAPEAX@Z @ 0x1805B8CC0 (-GetDecorator@CTLTStore@@QEAAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CComposeCallback::ForceImagePresent(
        CComposeCallback *this,
        struct IAggregateImageList *a2,
        unsigned int a3)
{
  int v6; // ebx
  bool v7; // si
  const struct _GUID *v8; // r8
  int v9; // r9d
  struct IImageListImageDecorator *v10; // rdx
  void *v11; // rcx
  void *v13; // [rsp+40h] [rbp-40h] BYREF
  int v14; // [rsp+48h] [rbp-38h] BYREF
  unsigned int v15; // [rsp+4Ch] [rbp-34h] BYREF
  struct IImageList2 *v16; // [rsp+50h] [rbp-30h] BYREF
  struct IImageList *v17; // [rsp+58h] [rbp-28h] BYREF
  int v18; // [rsp+60h] [rbp-20h] BYREF
  int v19; // [rsp+64h] [rbp-1Ch] BYREF
  int v20; // [rsp+68h] [rbp-18h] BYREF
  int v21; // [rsp+6Ch] [rbp-14h] BYREF
  int v22; // [rsp+70h] [rbp-10h] BYREF
  int v23; // [rsp+74h] [rbp-Ch] BYREF

  v17 = 0LL;
  v6 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IImageList **))this + 3))(
         *((_QWORD *)this + 3),
         &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
         &v17);
  if ( v6 >= 0 )
  {
    v6 = ((__int64 (__fastcall *)(struct IImageList *, _QWORD, __int64))v17->lpVtbl[1].SetOverlayImage)(v17, a3, 1LL);
    if ( v6 >= 0 )
    {
      v14 = -1;
      v15 = 0;
      v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned int *, int *))(**((_QWORD **)this + 3) + 56LL))(
             *((_QWORD *)this + 3),
             a3,
             &v15,
             &v14);
      if ( v6 >= 0 )
      {
        v7 = v15 == 0;
        v6 = ReplaceAggregatedAndResizeIfRequired(a2, v15 == 0, a3, v15, v14);
        if ( v6 >= 0 )
        {
          v16 = 0LL;
          v6 = (*(__int64 (__fastcall **)(struct IAggregateImageList *, _QWORD, GUID *, struct IImageList2 **))(*(_QWORD *)a2 + 32LL))(
                 a2,
                 v15,
                 &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                 &v16);
          if ( v6 >= 0 )
          {
            v6 = ((__int64 (__fastcall *)(struct IImageList2 *, _QWORD, __int64))v16->lpVtbl->ForceImagePresent)(
                   v16,
                   (unsigned int)v14,
                   1LL);
            if ( v6 == -2147483638 )
            {
              v18 = 0;
              v20 = 0;
              v6 = ((__int64 (__fastcall *)(struct IImageList *, int *, int *))v17->lpVtbl->GetIconSize)(
                     v17,
                     &v18,
                     &v20);
              if ( v6 >= 0 )
              {
                v23 = 0;
                v22 = 0;
                v6 = ((__int64 (__fastcall *)(struct IImageList2 *, int *, int *))v16->lpVtbl->GetIconSize)(
                       v16,
                       &v23,
                       &v22);
                if ( v6 >= 0 )
                {
                  v19 = 0;
                  v21 = 0;
                  if ( ((int (__fastcall *)(struct IImageList *, _QWORD, _QWORD, int *, int *))v17->lpVtbl[1].AddRef)(
                         v17,
                         a3,
                         0LL,
                         &v19,
                         &v21) < 0 )
                  {
                    v19 = v18;
                    v21 = v20;
                  }
                  v10 = 0LL;
                  v13 = 0LL;
                  if ( !v7 )
                  {
                    CTLTStore::GetDecorator(*((CTLTStore **)this + 2), a3, v8, &v13);
                    v10 = (struct IImageListImageDecorator *)v13;
                  }
                  v6 = StretchFromImageListToImageList(v17, a3, (int)v16, v9, v16, v14, v10);
                  v11 = v13;
                  v13 = 0LL;
                  if ( v11 )
                    (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
                  if ( v6 >= 0 )
                    ((void (__fastcall *)(struct IImageList2 *, _QWORD, __int64))v16->lpVtbl->ForceImagePresent)(
                      v16,
                      (unsigned int)v14,
                      1LL);
                }
              }
            }
          }
          if ( v16 )
            ((void (__fastcall *)(struct IImageList2 *))v16->lpVtbl->Release)(v16);
        }
      }
    }
  }
  if ( v17 )
    ((void (__fastcall *)(struct IImageList *))v17->lpVtbl->Release)(v17);
  return (unsigned int)v6;
}
