/*
 * XREFs of ?MarshalIconAsStream@CJumpViewContextMenuWrapper@@UEAAJPEAUHBITMAP__@@PEAPEAUIStream@@@Z @ 0x180279EC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CJumpViewContextMenuWrapper::MarshalIconAsStream(
        CJumpViewContextMenuWrapper *this,
        HBITMAP a2,
        struct IStream **a3)
{
  __int64 v4; // rdx
  unsigned int v5; // ebx
  IStream *v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // r9
  HRESULT v9; // eax
  _BYTE pv[4]; // [rsp+20h] [rbp-20h] BYREF
  int v12; // [rsp+24h] [rbp-1Ch]
  int v13; // [rsp+28h] [rbp-18h]
  void *v14; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  int v16; // [rsp+70h] [rbp+30h] BYREF
  int v17; // [rsp+74h] [rbp+34h]
  IStream *v18; // [rsp+78h] [rbp+38h] BYREF

  *a3 = 0LL;
  if ( GetObjectW(a2, 32, pv) > 0 )
  {
    if ( !v14 )
    {
      v4 = 91LL;
      goto LABEL_3;
    }
    v18 = SHCreateMemStream(0LL, 0);
    v6 = v18;
    if ( v18 )
    {
      v16 = v12;
      v17 = v13;
      v9 = IStream_Write(v18, &v16, 8u);
      v5 = v9;
      if ( v9 >= 0 )
      {
        v9 = IStream_Write(v6, v14, 4 * v16 * v17);
        v5 = v9;
        if ( v9 >= 0 )
        {
          v9 = IStream_Reset(v6);
          v5 = v9;
          if ( v9 >= 0 )
          {
            Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v18);
            v5 = 0;
            *a3 = v6;
            goto LABEL_17;
          }
          v7 = 104LL;
        }
        else
        {
          v7 = 102LL;
        }
      }
      else
      {
        v7 = 99LL;
      }
      v8 = (unsigned int)v9;
    }
    else
    {
      v5 = -2147024882;
      v7 = 96LL;
      v8 = 2147942414LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\jumpviewexecutehelper\\lib\\contextmenuwrapper.cpp",
      (const char *)v8);
LABEL_17:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v18);
    return v5;
  }
  v4 = 90LL;
LABEL_3:
  v5 = -2147467259;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v4,
    (__int64)"shell\\twinui\\jumpviewexecutehelper\\lib\\contextmenuwrapper.cpp",
    (const char *)0x80004005LL);
  return v5;
}
