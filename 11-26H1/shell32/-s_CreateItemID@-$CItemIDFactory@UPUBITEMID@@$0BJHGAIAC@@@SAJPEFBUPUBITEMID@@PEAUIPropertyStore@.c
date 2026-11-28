/*
 * XREFs of ?s_CreateItemID@?$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@SAJPEFBUPUBITEMID@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x1804730F4
 * Callers:
 *     ?_CreateItemId@CPublishedItemsFolder@@AEAAJPEAUIPropertyStore@@W4FOLDER_ENUM_MODE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180472194 (-_CreateItemId@CPublishedItemsFolder@@AEAAJPEAUIPropertyStore@@W4FOLDER_ENUM_MODE@@PEAPEAU_ITEMI.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CItemIDFactory<PUBITEMID,427165698>::s_CreateItemID(
        _DWORD *a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        __int64 *a3,
        __int64 a4)
{
  int v4; // eax
  __int64 (__fastcall ***v7)(_QWORD, GUID *, _QWORD *); // r9
  int v9; // ebx
  __int64 v10; // rax
  __int16 v11; // r14
  __int64 v12; // rbx
  SIZE_T v13; // rdi
  void *v14; // rax
  __int64 v16; // [rsp+20h] [rbp-20h] BYREF
  void *Src; // [rsp+28h] [rbp-18h] BYREF
  size_t Size; // [rsp+30h] [rbp-10h] BYREF

  v4 = 0;
  *a3 = 0LL;
  Src = 0LL;
  LODWORD(Size) = 0;
  v7 = a2;
  if ( !a2 )
  {
LABEL_5:
    v10 = (unsigned int)(v4 + 12);
    v11 = v10 + 2;
    if ( a4 )
    {
      v12 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, __int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*(_QWORD *)a4 + 24LL))(
              a4,
              v10 + 2,
              a3,
              v7);
    }
    else
    {
      v13 = (unsigned int)v10 + 10LL;
      if ( v13 > 0x10001 )
        goto LABEL_16;
      v14 = CoTaskMemAlloc(v13);
      v12 = (__int64)v14;
      if ( v14 )
      {
        memset_0(v14, 0, v13);
        *(_WORD *)(v12 + 4) = v11;
        *(_WORD *)v12 = v13 - 2;
        goto LABEL_8;
      }
    }
    if ( v12 )
    {
LABEL_8:
      *(_DWORD *)(v12 + 6) = 427165698;
      *(_WORD *)(v12 + 10) = Size;
      *(_WORD *)(v12 + 12) = 4;
      if ( a1 )
        *(_DWORD *)(v12 + 14) = *a1;
      if ( Src )
        memcpy_0((void *)(v12 + 18), Src, (unsigned int)Size);
      *a3 = v12;
      v9 = 0;
      goto LABEL_17;
    }
LABEL_16:
    v9 = -2147024882;
LABEL_17:
    CoTaskMemFree(Src);
    return (unsigned int)v9;
  }
  v16 = 0LL;
  v9 = (**a2)(a2, &GUID_e318ad57_0aa0_450f_aca5_6fab7103d917, &v16);
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, void **, size_t *))(*(_QWORD *)v16 + 40LL))(v16, &Src, &Size);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    if ( v9 >= 0 )
    {
      v4 = Size;
      goto LABEL_5;
    }
  }
  return (unsigned int)v9;
}
