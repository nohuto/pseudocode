/*
 * XREFs of ??$CreateClassFactory@V?$SimpleClassFactory@VCImmersiveAppOpenExecute@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x18005F5E0
 * Callers:
 *     ??$GetClassObject@$00@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBGAEBU_GUID@@2PEAPEAX@Z @ 0x180041AE0 (--$GetClassObject@$00@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBGAEBU_GUID@@2PEAPEAX@Z.c)
 * Callees:
 *     ?QueryInterface@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800426F0 (-QueryInterface@-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAJ.c)
 *     ?Release@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x180042810 (-Release@-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ.c)
 *     ??$MakeAndInitialize@V?$SimpleClassFactory@VCImmersiveAppOpenExecute@@$0A@@WRL@Microsoft@@V123@@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VCImmersiveAppOpenExecute@@$0A@@12@@Z @ 0x18005F6A4 (--$MakeAndInitialize@V-$SimpleClassFactory@VCImmersiveAppOpenExecute@@$0A@@WRL@Microsoft@@V123@@.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CImmersiveAppOpenExecute,0>>(
        _DWORD *a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  int v7; // eax
  volatile int *v8; // rdx
  _QWORD **v9; // rbx
  unsigned int v10; // ebp
  __int64 (__fastcall *v11)(_BYTE *, __int64, _QWORD *); // rdi
  int v12; // eax
  void (__fastcall *v13)(_QWORD **); // rdi
  _QWORD v15[5]; // [rsp+20h] [rbp-28h] BYREF

  v15[0] = 0LL;
  v7 = Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::SimpleClassFactory<CImmersiveAppOpenExecute,0>,Microsoft::WRL::SimpleClassFactory<CImmersiveAppOpenExecute,0>>(v15);
  v9 = (_QWORD **)v15[0];
  v10 = v7;
  if ( v7 >= 0 )
  {
    *(_DWORD *)(v15[0] + 20LL) = *a1;
    v11 = (__int64 (__fastcall *)(_BYTE *, __int64, _QWORD *))**v9;
    v12 = v11 == Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::QueryInterface
        ? Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::QueryInterface(
            v9,
            a3,
            a4)
        : v11(v9, a3, a4);
    v10 = v12;
    if ( (*(_BYTE *)a1 & 1) != 0 )
    {
      if ( v12 < 0 )
      {
        *((_DWORD *)v9 + 5) &= 0xFFFFFFFA;
      }
      else if ( (*(_BYTE *)a1 & 4) != 0 )
      {
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
      }
      else
      {
        v9 = 0LL;
      }
    }
  }
  if ( v9 )
  {
    v13 = (void (__fastcall *)(_QWORD **))(*v9)[2];
    if ( (char *)v13 == (char *)Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release )
      Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(
        v9,
        v8);
    else
      v13(v9);
  }
  return v10;
}
