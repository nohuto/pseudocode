/*
 * XREFs of ?OnForceTileLayoutUpdate@CTileController@@UEAAXXZ @ 0x18058D8B0
 * Callers:
 *     <none>
 * Callees:
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18012739C (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CTileController::OnForceTileLayoutUpdate(CTileController *this)
{
  __int64 v1; // rax
  __int64 v2; // rbp
  __int64 v3; // rsi
  __int64 v4; // rax
  __int64 v5; // rdi
  int v6; // eax
  _QWORD v7[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( *((_QWORD *)this + 69) )
  {
    v1 = *((_QWORD *)this + 70);
    v2 = *((_QWORD *)this + 68);
    v3 = *((_QWORD *)this + 69);
    *((_QWORD *)this + 68) = 0LL;
    *((_QWORD *)this + 70) = 0LL;
    *((_QWORD *)this + 69) = 0LL;
    v7[2] = v1;
    v4 = *((_QWORD *)this + 71);
    *((_QWORD *)this + 71) = 0LL;
    v5 = *((_QWORD *)this + 7);
    v7[3] = v4;
    v7[0] = v2;
    v7[1] = v3;
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v5 + 264LL))(v5, v3, v2);
    if ( v6 < 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 0x4000) != 0 )
      Template_q(Microsoft_Windows_Immersive_ShellHandle, &Grid_Controller_ForceTileLayoutUpdate_Failure, v6);
    CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)v7);
  }
}
