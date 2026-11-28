/*
 * XREFs of ?GetEvictedView@CAppLayoutOperation@@UEAAJPEAPEAUIApplicationView@@@Z @ 0x180570860
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAppLayoutOperation::GetEvictedView(CAppLayoutOperation *this, struct IApplicationView **a2)
{
  __int64 v4; // r15
  __int64 v5; // rsi
  unsigned int v6; // eax
  int v7; // ecx
  int v8; // ebx
  __int64 v9; // rax
  __int64 v10; // rdi
  int v11; // ebx
  struct IApplicationView *v13; // [rsp+50h] [rbp+8h] BYREF

  *a2 = 0LL;
  v4 = 0LL;
  v13 = 0LL;
  v5 = 0LL;
  if ( *((_QWORD *)this + 10) )
  {
    while ( 1 )
    {
      v6 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 9) + 8 * v5) + 32LL))(*(_QWORD *)(*((_QWORD *)this + 9) + 8 * v5));
      if ( v6 <= 0xA )
      {
        v7 = 1470;
        if ( _bittest(&v7, v6) )
          break;
      }
      if ( (unsigned __int64)++v5 >= *((_QWORD *)this + 10) )
        goto LABEL_5;
    }
    v4 = v5;
    v8 = 0;
  }
  else
  {
LABEL_5:
    v8 = -2147319765;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  if ( v8 < 0 )
  {
    return 0;
  }
  else
  {
    v9 = *((_QWORD *)this + 9);
    v13 = 0LL;
    v10 = *(_QWORD *)(v9 + 8 * v4);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    v11 = (*(__int64 (__fastcall **)(__int64, struct IApplicationView **))(*(_QWORD *)v10 + 24LL))(v10, &v13);
    if ( v11 >= 0 )
    {
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v13);
      v11 = 0;
      *a2 = v13;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  }
  return (unsigned int)v11;
}
