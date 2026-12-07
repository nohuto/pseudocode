/*
 * XREFs of ?_AreAllItemsCurated@CAppLayout@@AEAAHXZ
 * Callers:
 *     ?IsCurated@CAppLayout@@UEAAHPEAUIAppLayoutItem@@@Z
 * Callees:
 *     ?_GetItemCountOfType@CAppLayout@@AEAAIW4APP_LAYOUT_ITEM_TYPE@@@Z
 *     ?ComputeGutterWidth@ImmersiveApplicationLayout@@YAHUtagSIZE@@W4DEVICE_SCALE_FACTOR@@@Z
 *     ?VerifyLayout@CAppLayout@@UEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAppLayout::_AreAllItemsCurated(CAppLayout *this)
{
  unsigned int v2; // ebx
  int ItemCountOfType; // ebp
  int v4; // esi
  int v5; // eax
  int v6; // edi
  int v7; // ebx
  struct tagSIZE v8; // rdx
  enum DEVICE_SCALE_FACTOR v9; // r8d
  int v10; // eax
  unsigned __int64 v11; // r15
  int v12; // eax
  unsigned int v13; // eax
  unsigned __int64 v14; // rdi
  unsigned int v15; // ebp
  __int64 v16; // rax
  int v17; // esi
  __int64 v18; // rcx
  __int64 v19; // rcx
  ImmersiveApplicationLayout *v21[2]; // [rsp+20h] [rbp-48h] BYREF

  v2 = 0;
  if ( (int)CAppLayout::VerifyLayout((RTL_SRWLOCK *)this + 5) >= 0 )
  {
    ItemCountOfType = CAppLayout::_GetItemCountOfType((__int64)this, 1);
    v4 = CAppLayout::_GetItemCountOfType((__int64)this, 4);
    v5 = CAppLayout::_GetItemCountOfType((__int64)this, 2);
    v6 = *((_DWORD *)this + 18);
    v7 = v5;
    v8 = (struct tagSIZE)*((unsigned int *)this + 20);
    LODWORD(v21[0]) = v6 - *((_DWORD *)this + 16);
    HIDWORD(v21[0]) = *((_DWORD *)this + 19) - *((_DWORD *)this + 17);
    v10 = ImmersiveApplicationLayout::ComputeGutterWidth(v21[0], v8, v9);
    v11 = *((_QWORD *)this + 14);
    v12 = v7 * v10;
    v2 = 1;
    v13 = v6 - v12 - *((_DWORD *)this + 16);
    v14 = 0LL;
    v15 = v13 / (v4 + ItemCountOfType);
    while ( v14 < v11 )
    {
      if ( !v2 )
      {
        break;
      }
      v16 = *((_QWORD *)this + 13);
      *(_OWORD *)v21 = 0LL;
      (*(void (__fastcall **)(_QWORD, _QWORD, ImmersiveApplicationLayout **))(**(_QWORD **)(v16 + 8 * v14) + 56LL))(
        *(_QWORD *)(v16 + 8 * v14),
        0LL,
        v21);
      v17 = LODWORD(v21[1]) - LODWORD(v21[0]);
      v18 = *(_QWORD *)(*((_QWORD *)this + 13) + 8 * v14);
      if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v18 + 24LL))(v18) != 1 )
      {
        v19 = *(_QWORD *)(*((_QWORD *)this + 13) + 8 * v14);
        if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v19 + 24LL))(v19) != 4 )
        {
          continue;
        }
      }
      if ( v17 != v15 && v17 != v15 + 1 )
      {
        v2 = 0;
      }
      ++v14;
    }
  }
  return v2;
}
