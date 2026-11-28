/*
 * XREFs of ?OnBeforeContextMenu@CProperTreeHost@@UEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1803E4FB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ShouldShowNavigationRoots@CProperTreeHost@@AEAA_NXZ @ 0x18009B094 (-_ShouldShowNavigationRoots@CProperTreeHost@@AEAA_NXZ.c)
 *     InlineIsEqualGUID @ 0x1800A2034 (InlineIsEqualGUID.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIContextMenu@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180154E80 (-Release@-$RuntimeClass@U-$InterfaceList@UIContextMenu@@VNil@Details@WRL@Microsoft@@@Details@WRL.c)
 *     ??$Make@VCNullSpaceContextMenu@@QEAVCProperTreeHost@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCNullSpaceContextMenu@@@12@$$QEBQEAVCProperTreeHost@@@Z @ 0x1803E3E20 (--$Make@VCNullSpaceContextMenu@@QEAVCProperTreeHost@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCNul.c)
 */

__int64 __fastcall CProperTreeHost::OnBeforeContextMenu(
        CProperTreeHost *this,
        struct IShellItem *a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned int v7; // edi
  struct CProperTreeHost *v8; // rbp
  void *v9; // rsi
  struct CProperTreeHost **v10; // rax
  struct CProperTreeHost *v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rcx
  const GUID *v14; // rcx
  __int64 v16; // [rsp+58h] [rbp+10h] BYREF
  struct CProperTreeHost *v17; // [rsp+68h] [rbp+20h] BYREF

  *a4 = 0LL;
  v7 = -2147467259;
  if ( !a2 )
  {
    v8 = (CProperTreeHost *)((char *)this - 328);
    if ( CProperTreeHost::_ShouldShowNavigationRoots((CProperTreeHost *)((char *)this - 328)) )
    {
      v9 = (void *)*((_QWORD *)this + 19);
      if ( v9 )
        goto LABEL_11;
      v17 = v8;
      v10 = (struct CProperTreeHost **)Microsoft::WRL::Details::Make<CNullSpaceContextMenu,CProperTreeHost * const>(
                                         &v16,
                                         &v17);
      v11 = 0LL;
      if ( &v17 != v10 )
      {
        v11 = *v10;
        *v10 = 0LL;
      }
      v12 = *((_QWORD *)this + 19);
      *((_QWORD *)this + 19) = v11;
      if ( v12 )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IContextMenu,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          v12,
          (volatile int *)v11);
      v13 = v16;
      if ( v16 )
      {
        v16 = 0LL;
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IContextMenu,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          v13,
          (volatile int *)v11);
      }
      v9 = (void *)*((_QWORD *)this + 19);
      v7 = v9 == 0LL ? 0x8007000E : 0;
      if ( v9 )
      {
LABEL_11:
        *a4 = 0LL;
        if ( InlineIsEqualGUID(a3, &GUID_00000000_0000_0000_c000_000000000046) )
        {
          *a4 = v9;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 8LL))(v9);
          return 0;
        }
        else if ( InlineIsEqualGUID(v14, &GUID_000214e4_0000_0000_c000_000000000046) )
        {
          *a4 = v9;
          v7 = 0;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 8LL))(v9);
        }
        else
        {
          return (unsigned int)-2147467262;
        }
      }
    }
  }
  return v7;
}
