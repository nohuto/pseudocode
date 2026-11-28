/*
 * XREFs of ?NotifyAnimationComplete@CElementAnimationManager@@UEAAJKPEA_N0@Z @ 0x1802F4220
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIElementAnimationGroup@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIElementAnimationGroup@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIElementAnimationGroup@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIElementAnimationGroup@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x1802F4450 (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UIElementAnimationGroup@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPol.c)
 */

__int64 __fastcall CElementAnimationManager::NotifyAnimationComplete(
        CElementAnimationManager *this,
        unsigned int a2,
        bool *a3,
        bool *a4)
{
  int v4; // ebp
  int v7; // esi
  __int64 v8; // r14
  _QWORD *v9; // r12
  int v10; // eax
  __int64 result; // rax

  v4 = 0;
  *a3 = 0;
  *a4 = 0;
  v7 = *((_DWORD *)this + 6) - 1;
  *((_BYTE *)this + 48) = 1;
  v8 = 8LL * v7;
  do
  {
    if ( v7 < 0 )
      break;
    v9 = (_QWORD *)((char *)this + 16);
    v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v8 + *((_QWORD *)this + 2)) + 120LL))(
            *(_QWORD *)(v8 + *((_QWORD *)this + 2)),
            a2);
    v4 = v10;
    if ( *((_DWORD *)this + 6) > v7
      && v10 >= 0
      && (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(v8 + *v9) + 104LL))(*(_QWORD *)(v8 + *v9)) == 4 )
    {
      if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(v8 + *v9) + 112LL))(*(_QWORD *)(v8 + *v9)) )
        *a3 = 1;
      if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(v8 + *v9) + 96LL))(*(_QWORD *)(v8 + *v9)) )
        *a4 = 1;
      v4 = CTSimpleArray<Microsoft::WRL::ComPtr<IElementAnimationGroup>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IElementAnimationGroup>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IElementAnimationGroup>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IElementAnimationGroup>>>::RemoveAt(
             (char *)this + 16,
             v7);
    }
    --v7;
    v8 -= 8LL;
  }
  while ( v4 >= 0 );
  result = (unsigned int)v4;
  *((_BYTE *)this + 48) = 0;
  return result;
}
