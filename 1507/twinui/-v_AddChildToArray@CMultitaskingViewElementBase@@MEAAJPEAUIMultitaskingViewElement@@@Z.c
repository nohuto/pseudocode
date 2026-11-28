/*
 * XREFs of ?v_AddChildToArray@CMultitaskingViewElementBase@@MEAAJPEAUIMultitaskingViewElement@@@Z @ 0x1800819C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@@@VElementCompare@ElementHelpers@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1800A4650 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@$0PPPPPPPO.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VCShrinkButtonElement@@U?$InterfaceList@UIMultitaskingViewDragSource@@U?$InterfaceList@UISwitchItemThumbnailElement@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x180393088 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VCShrinkButtonElement@@U-$InterfaceList@UIMultit.c)
 */

__int64 __fastcall CMultitaskingViewElementBase::v_AddChildToArray(
        CMultitaskingViewElementBase *this,
        struct IMultitaskingViewElement *a2)
{
  struct IMultitaskingViewElement *v2; // rbx
  __int64 (__fastcall *v4)(); // rdi
  char **v5; // rdi
  int v6; // ebp
  __int64 v7; // rsi
  unsigned __int64 v8; // rsi
  char *v9; // r8
  char *v10; // rax
  char v12; // [rsp+30h] [rbp+8h] BYREF

  v2 = a2;
  if ( a2 )
  {
    v4 = *(__int64 (__fastcall **)())(*(_QWORD *)a2 + 8LL);
    if ( v4 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CShrinkButtonElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewDragSource,Microsoft::WRL::Details::InterfaceList<ISwitchItemThumbnailElement,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CShrinkButtonElement,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewDragSource,Microsoft::WRL::Details::InterfaceList<ISwitchItemThumbnailElement,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(a2);
    else
      ((void (__fastcall *)(struct IMultitaskingViewElement *))v4)(a2);
  }
  v5 = (char **)((char *)this + 8);
  v6 = 0;
  v7 = *((_QWORD *)this + 2);
  if ( v7 )
    v8 = v7 + 1;
  else
    v8 = 1LL;
  if ( v8 <= (unsigned __int64)v5[3]
    || (v6 = CTSimpleArray<Microsoft::WRL::ComPtr<IMultitaskingViewElement>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IMultitaskingViewElement>>,ElementHelpers::ElementCompare,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IMultitaskingViewElement>>>::_EnsureCapacity(
               v5,
               v8),
        v6 >= 0) )
  {
    v9 = v5[1];
    if ( v9 )
      memmove(*v5 + 8, *v5, 8LL * (_QWORD)v9);
    v5[1] = (char *)v8;
    v10 = *v5;
    if ( *v5 )
    {
      *(_QWORD *)v10 = 0LL;
      if ( v10 != &v12 )
      {
        *(_QWORD *)v10 = v2;
        v2 = 0LL;
      }
    }
  }
  if ( v2 )
    (*(void (__fastcall **)(struct IMultitaskingViewElement *))(*(_QWORD *)v2 + 16LL))(v2);
  return (unsigned int)v6;
}
