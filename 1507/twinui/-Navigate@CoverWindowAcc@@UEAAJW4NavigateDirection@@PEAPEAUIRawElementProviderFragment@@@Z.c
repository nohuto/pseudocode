/*
 * XREFs of ?Navigate@CoverWindowAcc@@UEAAJW4NavigateDirection@@PEAPEAUIRawElementProviderFragment@@@Z @ 0x1804DF120
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CoverWindowAcc::Navigate(
        CoverWindowAcc *this,
        signed int a2,
        struct IRawElementProviderFragment **a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  int v10; // eax
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v13; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  if ( !a2 )
  {
    if ( *((_QWORD *)this + 4) )
    {
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)this + 4);
      *a3 = (struct IRawElementProviderFragment *)*((_QWORD *)this + 4);
    }
    return 0LL;
  }
  if ( a2 > 0 )
  {
    if ( a2 > 2 )
    {
      if ( a2 == 3 )
      {
        if ( !*((_QWORD *)this + 4) )
        {
          v6 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IRawElementProviderFragment **))this + 5))(
                 *((_QWORD *)this + 5),
                 &GUID_f7063da8_8359_439c_9297_bbc5299a7d87,
                 a3);
          v7 = v6;
          if ( v6 < 0 )
          {
            v8 = 231LL;
            goto LABEL_12;
          }
          return v7;
        }
      }
      else if ( a2 == 4 && !*((_QWORD *)this + 4) )
      {
        v6 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IRawElementProviderFragment **))this + 7))(
               *((_QWORD *)this + 7),
               &GUID_f7063da8_8359_439c_9297_bbc5299a7d87,
               a3);
        v7 = v6;
        if ( v6 < 0 )
        {
          v8 = 238LL;
LABEL_12:
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)v8,
            (__int64)"shell\\twinui\\tabletmode\\lib\\coverwindowacc.cpp",
            (const char *)(unsigned int)v6);
          return v7;
        }
        return v7;
      }
      return 0LL;
    }
    if ( !*((_QWORD *)this + 4) )
      return 0LL;
    v13 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    v10 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 4))(
            *((_QWORD *)this + 4),
            &GUID_231595a6_2227_4cb4_910c_0b70e7e3a76c,
            &v13);
    v7 = v10;
    if ( v10 >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64, char *, _QWORD, struct IRawElementProviderFragment **))(*(_QWORD *)v13 + 24LL))(
              v13,
              (char *)this - 8,
              (unsigned int)a2,
              a3);
      v7 = v10;
      if ( v10 >= 0 )
      {
LABEL_20:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
        return v7;
      }
      v11 = 248LL;
    }
    else
    {
      v11 = 247LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v11,
      (__int64)"shell\\twinui\\tabletmode\\lib\\coverwindowacc.cpp",
      (const char *)(unsigned int)v10);
    goto LABEL_20;
  }
  return 0LL;
}
