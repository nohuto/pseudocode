/*
 * XREFs of ?_AreAllItemsCurated@CAppLayout@@AEAAHXZ @ 0x180574B04
 * Callers:
 *     ?IsCurated@CAppLayout@@UEAAHPEAUIAppLayoutItem@@@Z @ 0x180573B30 (-IsCurated@CAppLayout@@UEAAHPEAUIAppLayoutItem@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?ComputeGutterWidth@ImmersiveApplicationLayout@@YAHUtagSIZE@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x18052BC60 (-ComputeGutterWidth@ImmersiveApplicationLayout@@YAHUtagSIZE@@W4DEVICE_SCALE_FACTOR@@@Z.c)
 *     ?GetItemCountOfType@CAppLayout@@UEAAIW4APP_LAYOUT_ITEM_TYPE@@@Z @ 0x180573620 (-GetItemCountOfType@CAppLayout@@UEAAIW4APP_LAYOUT_ITEM_TYPE@@@Z.c)
 *     ?VerifyLayout@CAppLayout@@UEAAJXZ @ 0x180574660 (-VerifyLayout@CAppLayout@@UEAAJXZ.c)
 */

__int64 __fastcall CAppLayout::_AreAllItemsCurated(CAppLayout *this)
{
  unsigned int v2; // esi
  int ItemCountOfType; // esi
  int v4; // edi
  int v5; // ebx
  int v6; // ecx
  struct tagSIZE v7; // rdx
  enum DEVICE_SCALE_FACTOR v8; // r8d
  int v9; // eax
  unsigned int v10; // ecx
  unsigned __int64 v11; // r12
  unsigned __int64 v12; // r14
  unsigned int i; // r13d
  __int64 v14; // rax
  int v15; // r15d
  ImmersiveApplicationLayout *v17[2]; // [rsp+20h] [rbp-48h] BYREF

  v2 = 0;
  if ( (int)CAppLayout::VerifyLayout((_RTL_CRITICAL_SECTION *)this) >= 0 )
  {
    ItemCountOfType = CAppLayout::GetItemCountOfType((__int64)this, 1);
    v4 = CAppLayout::GetItemCountOfType((__int64)this, 4);
    v5 = CAppLayout::GetItemCountOfType((__int64)this, 2);
    v6 = *((_DWORD *)this + 20) - *((_DWORD *)this + 18);
    HIDWORD(v17[0]) = *((_DWORD *)this + 21) - *((_DWORD *)this + 19);
    v7 = (struct tagSIZE)*((unsigned int *)this + 22);
    LODWORD(v17[0]) = v6;
    v9 = ImmersiveApplicationLayout::ComputeGutterWidth(v17[0], v7, v8);
    v10 = v4 + ItemCountOfType;
    v11 = *((_QWORD *)this + 15);
    v2 = 1;
    v12 = 0LL;
    for ( i = (*((_DWORD *)this + 20) - v5 * v9 - *((_DWORD *)this + 18)) / v10; v12 < v11; ++v12 )
    {
      if ( !v2 )
        break;
      v14 = *((_QWORD *)this + 14);
      *(_OWORD *)v17 = 0LL;
      (*(void (__fastcall **)(_QWORD, _QWORD, ImmersiveApplicationLayout **))(**(_QWORD **)(v14 + 8 * v12) + 48LL))(
        *(_QWORD *)(v14 + 8 * v12),
        0LL,
        v17);
      v15 = LODWORD(v17[1]) - LODWORD(v17[0]);
      if ( ((*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 14) + 8 * v12) + 24LL))(*(_QWORD *)(*((_QWORD *)this + 14) + 8 * v12)) == 1
         || (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 14) + 8 * v12) + 24LL))(*(_QWORD *)(*((_QWORD *)this + 14) + 8 * v12)) == 4)
        && v15 != i
        && v15 != i + 1 )
      {
        v2 = 0;
      }
    }
  }
  return v2;
}
