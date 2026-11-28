/*
 * XREFs of ?OnBeforeContextMenu@CProperTreeHost@@UEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1801DDAB0
 * Callers:
 *     <none>
 * Callees:
 *     InlineIsEqualGUID @ 0x180064680 (InlineIsEqualGUID.c)
 *     ?_ShouldShowNavigationRoots@CProperTreeHost@@AEAA_NXZ @ 0x1800C61B4 (-_ShouldShowNavigationRoots@CProperTreeHost@@AEAA_NXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITypeAheadSearchHistorySettings@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18035B560 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITypeAheadSearch.c)
 *     ??$Make@VCNullSpaceContextMenu@@PEAVCProperTreeHost@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCNullSpaceContextMenu@@@12@$$QEAPEAVCProperTreeHost@@@Z @ 0x1803AF08C (--$Make@VCNullSpaceContextMenu@@PEAVCProperTreeHost@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCNul.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CProperTreeHost::OnBeforeContextMenu(
        CProperTreeHost *this,
        struct IShellItem *a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned int v7; // ebx
  char *v8; // rbp
  char *v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  const GUID *v12; // rcx
  void *v13; // r8
  void *v14; // r8
  char v16; // [rsp+20h] [rbp-28h] BYREF
  __int64 v17; // [rsp+58h] [rbp+10h] BYREF
  char *v18; // [rsp+68h] [rbp+20h] BYREF

  *a4 = 0LL;
  v7 = -2147467259;
  if ( !a2 )
  {
    v8 = (char *)this - 336;
    if ( CProperTreeHost::_ShouldShowNavigationRoots((CProperTreeHost *)((char *)this - 336)) )
    {
      if ( *((_QWORD *)this + 19) )
        goto LABEL_11;
      v18 = v8;
      v9 = (char *)Microsoft::WRL::Details::Make<CNullSpaceContextMenu,CProperTreeHost *>(&v17, &v18);
      v10 = 0LL;
      if ( &v16 != v9 )
      {
        v10 = *(_QWORD *)v9;
        *(_QWORD *)v9 = 0LL;
      }
      v11 = *((_QWORD *)this + 19);
      *((_QWORD *)this + 19) = v10;
      if ( v11 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITypeAheadSearchHistorySettings>::Release();
      if ( v17 )
      {
        v17 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITypeAheadSearchHistorySettings>::Release();
      }
      v7 = *((_QWORD *)this + 19) == 0LL ? 0x8007000E : 0;
      if ( *((_QWORD *)this + 19) )
      {
LABEL_11:
        *a4 = 0LL;
        if ( InlineIsEqualGUID(a3, &GUID_00000000_0000_0000_c000_000000000046) )
        {
          *a4 = v13;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 8LL))(v13);
          return 0;
        }
        else if ( InlineIsEqualGUID(v12, &GUID_000214e4_0000_0000_c000_000000000046) )
        {
          *a4 = v14;
          v7 = 0;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 8LL))(v14);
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
