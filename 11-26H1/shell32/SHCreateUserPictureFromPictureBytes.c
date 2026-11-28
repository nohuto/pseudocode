/*
 * XREFs of SHCreateUserPictureFromPictureBytes @ 0x180535BB8
 * Callers:
 *     ?NetSetUserPicture@@YAJPEBG00@Z @ 0x18035CED8 (-NetSetUserPicture@@YAJPEBG00@Z.c)
 *     SHSetUserPictureBytes @ 0x180536328 (SHSetUserPictureBytes.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18005CB88 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ULongLongToULong@@YAJ_KPEAK@Z @ 0x180151510 (-ULongLongToULong@@YAJ_KPEAK@Z.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 *     ?AddUserPictureElementSize@@YAJIPEAK@Z @ 0x180534878 (-AddUserPictureElementSize@@YAJIPEAK@Z.c)
 *     ?NEXT_USER_PICTURE_ELEMENT@@YAPEAU_USER_PICTURE_ELEMENT@@PEAU1@@Z @ 0x1805348B0 (-NEXT_USER_PICTURE_ELEMENT@@YAPEAU_USER_PICTURE_ELEMENT@@PEAU1@@Z.c)
 *     ?StringCbCopyW@@YAJPEAG_KPEBG@Z @ 0x180534ED4 (-StringCbCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall SHCreateUserPictureFromPictureBytes(
        unsigned __int16 *a1,
        const void *a2,
        unsigned int a3,
        unsigned __int16 *a4,
        _QWORD *a5,
        _DWORD *a6)
{
  size_t v6; // r13
  unsigned __int16 *v8; // r14
  int v9; // ebx
  __int64 v10; // rax
  void *v11; // rcx
  __int64 v12; // r9
  unsigned int v13; // edi
  unsigned int v14; // eax
  SIZE_T v15; // r12
  _DWORD *v16; // rsi
  unsigned __int64 v17; // rbx
  struct _USER_PICTURE_ELEMENT *v18; // rax
  unsigned __int64 v19; // rdx
  struct _USER_PICTURE_ELEMENT *v20; // r11
  struct _USER_PICTURE_ELEMENT *v21; // rax
  unsigned int v23; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v24; // [rsp+24h] [rbp-24h] BYREF
  unsigned int v25; // [rsp+28h] [rbp-20h] BYREF
  HLOCAL hMem[3]; // [rsp+30h] [rbp-18h] BYREF

  v6 = a3;
  v8 = a1;
  v9 = -2147024809;
  if ( a2 && a3 )
  {
    v24 = 0;
    if ( !a1 )
      v8 = L"bmp";
    v10 = -1LL;
    do
      ++v10;
    while ( v8[v10] );
    v9 = ULongLongToULong(2LL * (unsigned int)(v10 + 1), &v24);
    if ( v9 >= 0 )
    {
      v23 = 8;
      v9 = AddUserPictureElementSize(v6, &v23);
      if ( v9 >= 0 )
      {
        v9 = AddUserPictureElementSize(v24, &v23);
        if ( v9 >= 0 )
        {
          v25 = 0;
          v13 = 0;
          if ( a4 && *a4 )
          {
            do
              ++v12;
            while ( a4[v12] );
            v9 = ULongLongToULong(2LL * (unsigned int)(v12 + 1), &v25);
            if ( v9 < 0 )
              return (unsigned int)v9;
            v13 = v25;
            LODWORD(hMem[0]) = 0;
            v9 = AddUserPictureElementSize(v25, (unsigned int *)hMem);
            if ( v9 < 0 )
              return (unsigned int)v9;
            v14 = LODWORD(hMem[0]) + v23;
          }
          else
          {
            v14 = v23;
          }
          hMem[0] = 0LL;
          v15 = (v14 + 3) & 0xFFFFFFFC;
          v9 = CTLocalAllocPolicy::Alloc(v11, 64, v15, hMem);
          if ( v9 >= 0 )
          {
            v16 = hMem[0];
            *(_DWORD *)hMem[0] = 1;
            v17 = ((unsigned __int64)v16 + 11) & 0xFFFFFFFFFFFFFFFCuLL;
            v16[1] = 2;
            *(_DWORD *)v17 = 1;
            memcpy_0((void *)(v17 + 8), a2, v6);
            *(_DWORD *)(v17 + 4) = (v6 + 3) & 0xFFFFFFFC;
            v18 = NEXT_USER_PICTURE_ELEMENT((struct _USER_PICTURE_ELEMENT *)v17);
            *(_DWORD *)v18 = 0;
            v19 = v24;
            *((_DWORD *)v18 + 1) = (v24 + 3) & 0xFFFFFFFC;
            v9 = StringCbCopyW((unsigned __int16 *)v18 + 4, v19, v8);
            if ( v9 >= 0 )
            {
              if ( !v13
                || (++v16[1],
                    v21 = NEXT_USER_PICTURE_ELEMENT(v20),
                    *((_DWORD *)v21 + 1) = (v13 + 3) & 0xFFFFFFFC,
                    *(_DWORD *)v21 = 2,
                    v9 = StringCbCopyW((unsigned __int16 *)v21 + 4, v13, a4),
                    v9 >= 0) )
              {
                *a5 = v16;
                v16 = 0LL;
                *a6 = v15;
              }
            }
            LocalFree(v16);
          }
        }
      }
    }
  }
  return (unsigned int)v9;
}
