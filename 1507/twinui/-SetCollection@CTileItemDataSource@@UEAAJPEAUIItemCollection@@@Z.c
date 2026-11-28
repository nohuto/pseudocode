/*
 * XREFs of ?SetCollection@CTileItemDataSource@@UEAAJPEAUIItemCollection@@@Z @ 0x1801252C0
 * Callers:
 *     ?SetCollection@CTileModel@@UEAAJPEAUIItemCollection@@@Z @ 0x180113CB0 (-SetCollection@CTileModel@@UEAAJPEAUIItemCollection@@@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ?InternalRelease@?$ComPtr@UITileCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x180123AE4 (-InternalRelease@-$ComPtr@UITileCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?OnItemCountAvailable@CViewFilter@@UEAAJ_K@Z @ 0x180123FD0 (-OnItemCountAvailable@CViewFilter@@UEAAJ_K@Z.c)
 *     ?Create@CTileCollection@@SAJPEAUIItemCollection@@PEAUICollectionEventSink@@PEAVCItemEventHandler@@PEAPEAUITileCollection@@@Z @ 0x180124C14 (-Create@CTileCollection@@SAJPEAUIItemCollection@@PEAUICollectionEventSink@@PEAVCItemEventHandler.c)
 *     ?_HandleCollectionChanged@CTileItemDataSource@@AEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z @ 0x180125A0C (-_HandleCollectionChanged@CTileItemDataSource@@AEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z.c)
 *     ?GetCountFromItemCollection@CTileCollection@@UEBAJIW4tagCOUNT_TYPE@@PEA_K@Z @ 0x180125FB0 (-GetCountFromItemCollection@CTileCollection@@UEBAJIW4tagCOUNT_TYPE@@PEA_K@Z.c)
 *     ?SetResultLimit@CTileCollection@@UEAAJI@Z @ 0x180126200 (-SetResultLimit@CTileCollection@@UEAAJI@Z.c)
 *     ?InternalRelease@?$ComPtr@UICollectionEventSink@@@WRL@Microsoft@@IEAAKXZ @ 0x180126524 (-InternalRelease@-$ComPtr@UICollectionEventSink@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIItemEventSink@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180126D60 (-Release@-$RuntimeClass@U-$InterfaceList@UIItemEventSink@@VNil@Details@WRL@Microsoft@@@Details@W.c)
 *     ??$Make@VCItemEventHandler@@PEAUIItemCollectionEventDispatcher@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCItemEventHandler@@@12@$$QEAPEAUIItemCollectionEventDispatcher@@@Z @ 0x180126DF4 (--$Make@VCItemEventHandler@@PEAUIItemCollectionEventDispatcher@@@Details@WRL@Microsoft@@YA-AV-$C.c)
 *     ?CreateCollectionEventSink@@YAJPEAUIItemCollectionEventDispatcher@@PEAPEAUICollectionEventSink@@@Z @ 0x180126E64 (-CreateCollectionEventSink@@YAJPEAUIItemCollectionEventDispatcher@@PEAPEAUICollectionEventSink@@.c)
 *     ?IsCollectionGrouped@@YA_NPEAUIItemCollection@@@Z @ 0x180126EE8 (-IsCollectionGrouped@@YA_NPEAUIItemCollection@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CreateCollectionEventSinkShim@@YAJPEAUIItemCollectionEventDispatcher@@PEAUIItemCollection@@PEAPEAUICollectionEventSink@@@Z @ 0x1802B75C4 (-CreateCollectionEventSinkShim@@YAJPEAUIItemCollectionEventDispatcher@@PEAUIItemCollection@@PEAP.c)
 */

__int64 __fastcall CTileItemDataSource::SetCollection(
        struct IItemCollectionEventDispatcher **this,
        struct IItemCollection *a2)
{
  struct ICollectionEventSink *v3; // rdi
  int v5; // eax
  int v6; // esi
  struct CItemEventHandler *v7; // rbx
  char *v8; // r15
  CTileCollection *v9; // rsi
  unsigned int v10; // r13d
  __int64 (__fastcall *v11)(CTileCollection *__hidden, unsigned int); // r15
  int v12; // eax
  __int64 (__fastcall *v13)(CItemEventHandler *); // r15
  int v15; // eax
  unsigned int v16; // edi
  __int64 (__fastcall *v17)(struct IItemCollectionEventDispatcher *, _QWORD, __int64, unsigned __int64 *); // rsi
  int CountFromItemCollection; // eax
  bool v19; // zf
  struct IItemCollectionEventDispatcher *v20; // rbx
  unsigned __int64 v21; // rdi
  __int64 (__fastcall *v22)(CViewFilter *); // rsi
  _BYTE v23[8]; // [rsp+30h] [rbp-20h] BYREF
  struct ICollectionEventSink *v24; // [rsp+38h] [rbp-18h] BYREF
  unsigned __int64 v25[2]; // [rsp+40h] [rbp-10h] BYREF
  struct IItemCollectionEventDispatcher *v26; // [rsp+A0h] [rbp+50h] BYREF
  CItemEventHandler *v27; // [rsp+A8h] [rbp+58h] BYREF

  v3 = 0LL;
  v24 = 0LL;
  if ( IsCollectionGrouped(a2) )
    goto LABEL_16;
  if ( ((_BYTE)this[13] & 2) != 0 )
  {
    Microsoft::WRL::ComPtr<ICollectionEventSink>::InternalRelease(&v24);
    v5 = CreateCollectionEventSinkShim(this[7], a2, &v24);
  }
  else
  {
    Microsoft::WRL::ComPtr<ICollectionEventSink>::InternalRelease(&v24);
    v5 = CreateCollectionEventSink(this[7], &v24);
  }
  v6 = v5;
  if ( v5 >= 0 )
  {
    v26 = this[7];
    Microsoft::WRL::Details::Make<CItemEventHandler,IItemCollectionEventDispatcher *>(&v27, &v26);
    v7 = v27;
    if ( !v27 )
    {
      v6 = -2147024882;
      goto LABEL_17;
    }
    v8 = (char *)(this + 5);
    Microsoft::WRL::ComPtr<ITileCollection>::InternalRelease(this + 5);
    v3 = v24;
    v6 = CTileCollection::Create(a2, v24, v7, this + 5);
    if ( v6 >= 0 )
    {
      v9 = *(CTileCollection **)v8;
      v10 = *((_DWORD *)this + 24);
      v11 = *(__int64 (__fastcall **)(CTileCollection *__hidden, unsigned int))(**(_QWORD **)v8 + 88LL);
      if ( v11 == CTileCollection::SetResultLimit )
        v12 = CTileCollection::SetResultLimit(v9, v10);
      else
        v12 = v11(v9, v10);
      v6 = v12;
    }
    v13 = *(__int64 (__fastcall **)(CItemEventHandler *))(*(_QWORD *)v7 + 16LL);
    if ( v13 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IItemEventSink,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IItemEventSink,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v7);
    else
      v13(v7);
    if ( v6 >= 0 )
    {
LABEL_16:
      *((_BYTE *)this + 84) = 0;
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
        TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Grid_Model_Item_Enumeration_Start);
      v6 = (*(__int64 (__fastcall **)(struct IItemCollection *, __int64, _QWORD, _BYTE *, CItemEventHandler **, struct IItemCollectionEventDispatcher **))(*(_QWORD *)a2 + 32LL))(
             a2,
             1LL,
             0LL,
             v23,
             &v27,
             &v26);
      if ( v6 >= 0 )
      {
        if ( (_DWORD)v27 )
        {
          if ( ((_BYTE)this[13] & 2) != 0 && v3 )
          {
            v15 = (*(__int64 (__fastcall **)(struct ICollectionEventSink *, _QWORD, __int64, _QWORD))(*(_QWORD *)v3 + 32LL))(
                    v3,
                    (unsigned int)v26,
                    1LL,
                    (unsigned int)v6);
          }
          else
          {
            v16 = (unsigned int)v26;
            v17 = *(__int64 (__fastcall **)(struct IItemCollectionEventDispatcher *, _QWORD, __int64, unsigned __int64 *))(*(_QWORD *)this[5] + 104LL);
            if ( (char *)v17 == (char *)CTileCollection::GetCountFromItemCollection )
              CountFromItemCollection = CTileCollection::GetCountFromItemCollection(
                                          this[5],
                                          (unsigned int)v26,
                                          1LL,
                                          v25);
            else
              CountFromItemCollection = v17(this[5], (unsigned int)v26, 1LL, v25);
            v6 = CountFromItemCollection;
            if ( CountFromItemCollection < 0 )
              goto LABEL_17;
            if ( !*((_BYTE *)this + 84) )
            {
              if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
                Template_q(Microsoft_Windows_Immersive_ShellHandle, &Grid_Model_Item_Enumeration_Stop, v25[0]);
              v19 = v25[0] == 0;
              *((_BYTE *)this + 84) = 1;
              if ( v19 || *((_DWORD *)this + 22) != 1 )
                v6 = CTileItemDataSource::_HandleCollectionChanged(this, v16);
            }
            if ( v6 < 0 )
              goto LABEL_17;
            v20 = this[6];
            if ( !v20 )
              goto LABEL_17;
            v21 = v25[0];
            if ( *((_DWORD *)this + 23) != -1 )
              v21 = *((unsigned int *)this + 23);
            v22 = *(__int64 (__fastcall **)(CViewFilter *))(*(_QWORD *)v20 + 48LL);
            if ( v22 == CViewFilter::OnItemCountAvailable )
              v15 = CViewFilter::OnItemCountAvailable(this[6]);
            else
              v15 = ((__int64 (__fastcall *)(struct IItemCollectionEventDispatcher *, unsigned __int64))v22)(
                      this[6],
                      v21);
          }
          v6 = v15;
        }
      }
    }
  }
LABEL_17:
  Microsoft::WRL::ComPtr<ICollectionEventSink>::InternalRelease(&v24);
  return (unsigned int)v6;
}
