/*
 * XREFs of ?Deserialize@HIDDENRECYCLEBINDATAV21@@SAJPEBEGPEAPEAU1@@Z @ 0x18005C3B4
 * Callers:
 *     ?ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV?$unique_struct@UtagDELETEDITEM@@P6AXPEAU1@@Z$1?UnInitDeletedItem@@YAX0@Z$$T$0A@@wil@@@Z @ 0x18005C158 (-ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV-$unique_struct@UtagDELETEDITEM@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall HIDDENRECYCLEBINDATAV21::Deserialize(
        BYTE *pInit,
        unsigned __int16 a2,
        struct HIDDENRECYCLEBINDATAV21 **a3)
{
  UINT v4; // ebx
  char *v6; // rax
  char *v7; // rdi
  char *v8; // rsi
  IStream *v9; // rax
  int StrLong; // ebx
  __int64 v11; // rcx
  __int64 v13[2]; // [rsp+30h] [rbp-48h] BYREF
  char *v14; // [rsp+40h] [rbp-38h]

  v4 = a2;
  *a3 = 0LL;
  v6 = (char *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  v14 = v6;
  if ( v6 )
  {
    *(_OWORD *)(v6 + 8) = 0LL;
    *(_OWORD *)(v6 + 24) = 0LL;
    InitDeletedItem(0LL, 0LL, (struct tagDELETEDITEM *)(v6 + 8));
  }
  else
  {
    v7 = 0LL;
  }
  v8 = v7;
  v14 = v7;
  if ( v7 )
  {
    if ( (unsigned __int16)v4 <= 0x18u )
    {
      StrLong = -2147418113;
    }
    else
    {
      *(_OWORD *)v7 = *(_OWORD *)pInit;
      *((_QWORD *)v7 + 2) = *((_QWORD *)pInit + 2);
      v13[0] = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v13);
      v9 = SHCreateMemStream(pInit, v4);
      v13[0] = (__int64)v9;
      if ( v9 )
      {
        v13[1] = 24LL;
        StrLong = ((__int64 (__fastcall *)(IStream *, __int64, _QWORD, _QWORD))v9->lpVtbl->Seek)(v9, 24LL, 0LL, 0LL);
        if ( StrLong >= 0 )
        {
          StrLong = IStream_ReadStrLong(v13[0], v7 + 24);
          if ( StrLong >= 0 )
          {
            StrLong = IStream_ReadStrLong(v13[0], v7 + 32);
            if ( StrLong >= 0 )
            {
              v8 = 0LL;
              v14 = 0LL;
              *a3 = (struct HIDDENRECYCLEBINDATAV21 *)v7;
            }
          }
        }
      }
      else
      {
        StrLong = -2147024882;
      }
      v11 = v13[0];
      if ( v13[0] )
      {
        v13[0] = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
    }
  }
  else
  {
    StrLong = -2147024882;
  }
  if ( v8 )
  {
    UnInitDeletedItem((struct tagDELETEDITEM *)(v8 + 8));
    operator delete(v8, (const struct std::nothrow_t *)0x28);
  }
  return (unsigned int)StrLong;
}
