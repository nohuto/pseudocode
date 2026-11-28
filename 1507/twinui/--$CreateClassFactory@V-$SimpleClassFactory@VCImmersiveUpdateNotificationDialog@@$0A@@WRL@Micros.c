/*
 * XREFs of ??$CreateClassFactory@V?$SimpleClassFactory@VCImmersiveUpdateNotificationDialog@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x180287930
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$MakeAndInitialize@V?$SimpleClassFactory@VCImmersiveUpdateNotificationDialog@@$0A@@WRL@Microsoft@@V123@@Details@WRL@Microsoft@@YAJPEAPEAV?$SimpleClassFactory@VCImmersiveUpdateNotificationDialog@@$0A@@12@@Z @ 0x1802879FC (--$MakeAndInitialize@V-$SimpleClassFactory@VCImmersiveUpdateNotificationDialog@@$0A@@WRL@Microso.c)
 */

__int64 __fastcall Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<CImmersiveUpdateNotificationDialog,0>>(
        _DWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  int updated; // eax
  _DWORD *v8; // rbx
  unsigned int v9; // ebp
  int v10; // eax
  _DWORD *v12; // [rsp+20h] [rbp-28h] BYREF

  v12 = 0LL;
  updated = Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::SimpleClassFactory<CImmersiveUpdateNotificationDialog,0>,Microsoft::WRL::SimpleClassFactory<CImmersiveUpdateNotificationDialog,0>>(&v12);
  v8 = v12;
  v9 = updated;
  if ( updated >= 0 )
  {
    v12[5] = *a1;
    v10 = (**(__int64 (__fastcall ***)(_DWORD *, __int64, __int64))v8)(v8, a3, a4);
    v9 = v10;
    if ( (*(_BYTE *)a1 & 1) != 0 )
    {
      if ( v10 < 0 )
      {
        v8[5] &= 0xFFFFFFFA;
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
  }
  if ( v8 )
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v8 + 16LL))(v8);
  return v9;
}
