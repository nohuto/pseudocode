/*
 * XREFs of ?LockServer@?$ClassFactory@UIImmersiveShellComponent@@VNil@Details@WRL@Microsoft@@V2345@$0A@@WRL@Microsoft@@UEAAJH@Z @ 0x1801C0D50
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ClassFactory<IImmersiveShellComponent,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::LockServer(
        __int64 a1,
        int a2)
{
  __int64 v3; // rax

  if ( Microsoft::WRL::Details::ModuleBase::module_ )
  {
    v3 = *(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_;
    if ( a2 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(v3 + 8))(Microsoft::WRL::Details::ModuleBase::module_);
    else
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(v3 + 16))(Microsoft::WRL::Details::ModuleBase::module_);
    return 0LL;
  }
  else
  {
    RoOriginateError(2147500037LL, 0LL);
    return 2147500037LL;
  }
}
