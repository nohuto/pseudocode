/*
 * XREFs of ?PublishServices@CImmersiveShellComponent@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x1801EE040
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??$?4VCImmersiveShellComponent@@@?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAVCImmersiveShellComponent@@@Z @ 0x1801EDA0C (--$-4VCImmersiveShellComponent@@@-$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAVCIm.c)
 */

__int64 __fastcall CImmersiveShellComponent::PublishServices(
        CImmersiveShellComponent *this,
        struct IServiceProvider *a2,
        struct IProfferService *a3)
{
  int v5; // ebx
  unsigned __int64 v6; // r12
  __int64 v7; // r15
  void (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v9; // rbx
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF

  v5 = (*(__int64 (__fastcall **)(CImmersiveShellComponent *, struct IServiceProvider *, struct IProfferService *))(*(_QWORD *)this + 80LL))(
         this,
         a2,
         a3);
  if ( v5 >= 0 )
  {
    v6 = 0LL;
    v7 = 0LL;
    do
    {
      if ( v6 >= *((_QWORD *)this + 3) )
        break;
      v11 = 0LL;
      v8 = *(void (__fastcall ****)(_QWORD, GUID *, __int64 *))(v7 + *((_QWORD *)this + 2) + 16);
      if ( v8 )
      {
        (**v8)(v8, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &v11);
        v9 = v11;
        if ( v11 )
          continue;
      }
      Microsoft::WRL::ComPtr<IServiceProvider>::operator=<CImmersiveShellComponent>(&v11, (__int64)this);
      v9 = v11;
      v5 = ((__int64 (__fastcall *)(struct IProfferService *, __int64, __int64, __int64))a3->lpVtbl->ProfferService)(
             a3,
             v7 + *((_QWORD *)this + 2),
             v9,
             v7 + *((_QWORD *)this + 2) + 24);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
      ++v6;
      v7 += 32LL;
    }
    while ( v5 >= 0 );
  }
  return (unsigned int)v5;
}
