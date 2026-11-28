/*
 * XREFs of ??$CreateClassFactory@VCActionExecutionBrokerCF@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x180104390
 * Callers:
 *     ??$GetClassObject@$04@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBGAEBU_GUID@@2PEAPEAX@Z @ 0x180104298 (--$GetClassObject@$04@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBGAEBU_GUID@@2PEAPEAX@Z.c)
 * Callees:
 *     ?AddRef@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x180042690 (-AddRef@-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ.c)
 *     ?Release@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x180042810 (-Release@-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ.c)
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?Create@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$00@Details@23@XZ @ 0x180060A80 (-Create@-$Module@$00V-$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV-$DefaultM.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::CreateClassFactory<CActionExecutionBrokerCF>(
        _DWORD *a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  _QWORD **v7; // rax
  _QWORD **v8; // rbx
  __int64 *v9; // rax
  volatile int *v10; // rdx
  __int64 (__fastcall *v11)(__int64, volatile int *); // rdi
  volatile int *v12; // rdx
  void (__fastcall *v13)(_QWORD **); // rdi
  volatile int *v14; // rdx
  __int64 (__fastcall *v15)(_BYTE *, __int64, _QWORD *); // rdi
  volatile int *v16; // rdx
  int v17; // ebp
  __int64 (__fastcall *v18)(__int64, volatile int *); // rdi
  void (__fastcall *v19)(_QWORD **); // rdi
  __int64 (__fastcall *v21)(__int64, volatile int *); // rdi
  _QWORD v22[5]; // [rsp+20h] [rbp-28h] BYREF

  v22[1] = 0LL;
  v7 = (_QWORD **)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v22[0] = v7;
  v8 = v7;
  if ( v7 )
  {
    *((_DWORD *)v7 + 3) = 1;
    *((_DWORD *)v7 + 5) = 4;
    *v7 = &CActionExecutionBrokerCF::`vftable';
    v7[3] = 0LL;
    v9 = Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create();
    (*(void (__fastcall **)(__int64 *))(*v9 + 8))(v9);
    v11 = (__int64 (__fastcall *)(__int64, volatile int *))(*v8)[1];
    if ( v11 == Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef )
      Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef(
        (__int64)v8,
        v10);
    else
      ((void (__fastcall *)(_QWORD **))v11)(v8);
    v13 = (void (__fastcall *)(_QWORD **))(*v8)[2];
    if ( (char *)v13 == (char *)Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release )
      Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(
        v8,
        v12);
    else
      v13(v8);
    *((_DWORD *)v8 + 5) = *a1;
    v15 = (__int64 (__fastcall *)(_BYTE *, __int64, _QWORD *))**v8;
    if ( v15 == Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::QueryInterface )
    {
      *a4 = 0LL;
      if ( !*(_DWORD *)a3
        && *(_DWORD *)(a3 + 4) == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
        && *(_DWORD *)(a3 + 8) == *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
        && *(_DWORD *)(a3 + 12) == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
      {
        *a4 = v8;
        v21 = (__int64 (__fastcall *)(__int64, volatile int *))(*v8)[1];
        if ( v21 == Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef )
          Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef(
            (__int64)v8,
            v14);
        else
          ((void (__fastcall *)(_QWORD **))v21)(v8);
        v17 = 0;
      }
      else if ( InlineIsEqualGUID((const GUID *)a3, &GUID_00000001_0000_0000_c000_000000000046) )
      {
        *a4 = v8;
        v17 = 0;
        v18 = (__int64 (__fastcall *)(__int64, volatile int *))(*v8)[1];
        if ( v18 == Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef )
          Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef(
            (__int64)v8,
            v16);
        else
          ((void (__fastcall *)(_QWORD **))v18)(v8);
      }
      else
      {
        v17 = -2147467262;
      }
    }
    else
    {
      v17 = v15(v8, a3, a4);
    }
    if ( (*(_BYTE *)a1 & 1) != 0 )
    {
      if ( v17 < 0 )
      {
        *((_DWORD *)v8 + 5) &= 0xFFFFFFFA;
      }
      else if ( (*(_BYTE *)a1 & 4) != 0 )
      {
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
      }
      else
      {
        v8 = 0LL;
      }
    }
    if ( v8 )
    {
      v19 = (void (__fastcall *)(_QWORD **))(*v8)[2];
      if ( (char *)v19 == (char *)Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release )
        Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(
          v8,
          v16);
      else
        v19(v8);
    }
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(v22);
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v17;
}
