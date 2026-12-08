/*
 * XREFs of ?OnBeforeContextMenu@CProperTreeHost@@UEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Make@VCNullSpaceContextMenu@@PEAVCProperTreeHost@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCNullSpaceContextMenu@@@12@$$QEAPEAVCProperTreeHost@@@Z
 *     ?_ShouldShowNavigationRoots@CProperTreeHost@@AEAA_NXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITypeAheadSearchHistorySettings@@@Details@WRL@Microsoft@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     InlineIsEqualGUID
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
  int *v9; // rcx
  __int64 v10; // rax
  int *v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rcx
  GUID *v14; // rcx
  void *v15; // r8
  void *v16; // r8
  int v18[10]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v19; // [rsp+58h] [rbp+10h] BYREF
  char *v20; // [rsp+68h] [rbp+20h] BYREF

  *a4 = 0LL;
  v7 = -2147467259;
  if ( !a2 )
  {
    v8 = (char *)this - 336;
    if ( CProperTreeHost::_ShouldShowNavigationRoots((CProperTreeHost *)((char *)this - 336)) )
    {
      if ( *((_QWORD *)this + 19) )
      {
        goto LABEL_11;
      }
      v20 = v8;
      v9 = (int *)Microsoft::WRL::Details::Make<CNullSpaceContextMenu,CProperTreeHost *>(&v19, (__int64 *)&v20);
      v10 = 0LL;
      v11 = v18;
      if ( v18 != v9 )
      {
        v10 = *(_QWORD *)v9;
        *(_QWORD *)v9 = 0LL;
      }
      v12 = *((_QWORD *)this + 19);
      *((_QWORD *)this + 19) = v10;
      if ( v12 )
      {
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITypeAheadSearchHistorySettings>::Release(
          v12,
          v18);
      }
      v13 = v19;
      if ( v19 )
      {
        v19 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITypeAheadSearchHistorySettings>::Release(
          v13,
          v11);
      }
      v7 = *((_QWORD *)this + 19) == 0LL ? 0x8007000E : 0;
      if ( *((_QWORD *)this + 19) )
      {
LABEL_11:
        *a4 = 0LL;
        if ( InlineIsEqualGUID((GUID *)a3, &GUID_00000000_0000_0000_c000_000000000046) )
        {
          *a4 = v15;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 8LL))(v15);
          return 0;
        }
        else if ( InlineIsEqualGUID(v14, &GUID_000214e4_0000_0000_c000_000000000046) )
        {
          *a4 = v16;
          v7 = 0;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 8LL))(v16);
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
