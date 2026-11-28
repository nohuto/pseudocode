/*
 * XREFs of ?s_CreateItemID@?$CItemIDFactory@UDELEGATEBASEITEM@@$0CDKDNPNF@@@SAJPEFBUDELEGATEBASEITEM@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x18053F254
 * Callers:
 *     ?ParseDisplayName@CDelegateFolderBaseNoUI@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x18053ED60 (-ParseDisplayName@CDelegateFolderBaseNoUI@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMID.c)
 * Callees:
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CItemIDFactory<DELEGATEBASEITEM,597942229>::s_CreateItemID(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        __int64 *a3,
        __int64 a4)
{
  unsigned int v4; // eax
  int v7; // ebx
  __int64 v8; // rax
  __int16 v9; // r14
  __int64 v10; // rbx
  SIZE_T v11; // rdi
  void *v12; // rax
  unsigned int Size; // [rsp+50h] [rbp+30h] BYREF
  int Size_4; // [rsp+54h] [rbp+34h]
  __int64 v16; // [rsp+58h] [rbp+38h] BYREF
  void *Src; // [rsp+60h] [rbp+40h] BYREF

  Size_4 = HIDWORD(a1);
  v4 = 0;
  *a3 = 0LL;
  Src = 0LL;
  Size = 0;
  if ( !a2 )
  {
LABEL_5:
    v8 = v4 + 12;
    v9 = v8 + 2;
    if ( a4 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a4 + 24LL))(a4, v8 + 2);
    }
    else
    {
      v11 = (unsigned int)v8 + 10LL;
      if ( v11 > 0x10001 )
        goto LABEL_14;
      v12 = CoTaskMemAlloc(v11);
      v10 = (__int64)v12;
      if ( v12 )
      {
        memset_0(v12, 0, v11);
        *(_WORD *)(v10 + 4) = v9;
        *(_WORD *)v10 = v11 - 2;
        goto LABEL_8;
      }
    }
    if ( v10 )
    {
LABEL_8:
      *(_DWORD *)(v10 + 6) = 597942229;
      *(_WORD *)(v10 + 10) = Size;
      *(_WORD *)(v10 + 12) = 4;
      if ( Src )
        memcpy_0((void *)(v10 + 18), Src, Size);
      *a3 = v10;
      v7 = 0;
      goto LABEL_15;
    }
LABEL_14:
    v7 = -2147024882;
LABEL_15:
    CoTaskMemFree(Src);
    return (unsigned int)v7;
  }
  v16 = 0LL;
  v7 = (**a2)(a2, &GUID_e318ad57_0aa0_450f_aca5_6fab7103d917, &v16);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, void **, unsigned int *))(*(_QWORD *)v16 + 40LL))(v16, &Src, &Size);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    if ( v7 >= 0 )
    {
      v4 = Size;
      goto LABEL_5;
    }
  }
  return (unsigned int)v7;
}
