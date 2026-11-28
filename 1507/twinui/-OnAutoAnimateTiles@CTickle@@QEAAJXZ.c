/*
 * XREFs of ?OnAutoAnimateTiles@CTickle@@QEAAJXZ @ 0x1802F0928
 * Callers:
 *     ?OnAutoAnimateTiles@CTileView@@UEAAJXZ @ 0x1802CF970 (-OnAutoAnimateTiles@CTileView@@UEAAJXZ.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ??_I@YAXPEAX_KHP6AX0@Z@Z @ 0x18005CA44 (--_I@YAXPEAX_KHP6AX0@Z@Z.c)
 *     ??_H@YAXPEAX_KHP6APEAX0@Z@Z @ 0x1800C3B38 (--_H@YAXPEAX_KHP6APEAX0@Z@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18012739C (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     Template_qt @ 0x18012F2BC (Template_qt.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Remove@?$CSet@I@@QEAAJAEBI@Z @ 0x1802B5CD4 (-Remove@-$CSet@I@@QEAAJAEBI@Z.c)
 *     ??$Enumerate@I_NV_lambda_37358f339197c21f2f7be32688b25e37_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_37358f339197c21f2f7be32688b25e37_@@@Z @ 0x1802F06CC (--$Enumerate@I_NV_lambda_37358f339197c21f2f7be32688b25e37_@@@SimpleHashTableHelpers@@YA_NAEBV-$C.c)
 *     ??$s_EnumAdaptor@V_lambda_130d3e1350bd66da76e72dd2b36537d7_@@@?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_130d3e1350bd66da76e72dd2b36537d7_@@AEBIAEA_N@Z @ 0x1802F0754 (--$s_EnumAdaptor@V_lambda_130d3e1350bd66da76e72dd2b36537d7_@@@-$CSimpleHashTable@I_NV-$CDefaultH.c)
 *     ?_AnimateTiles@CTickle@@AEAAJIPEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@W4TileAnimationType@@PEAI@Z @ 0x1802F0E10 (-_AnimateTiles@CTickle@@AEAAJIPEAV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSimpleArrayStandardCompareHel.c)
 *     ?_AnimateTilesInArray@CTickle@@AEAAJAEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@IW4TileAnimationType@@PEAI@Z @ 0x1802F0F14 (-_AnimateTilesInArray@CTickle@@AEAAJAEAV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSimpleArrayStandardComp.c)
 */

__int64 __fastcall CTickle::OnAutoAnimateTiles(CTickle *this)
{
  int v2; // eax
  int v3; // esi
  __int64 v4; // rcx
  unsigned __int64 i; // rbx
  unsigned int v6; // r15d
  DWORD TickCount; // eax
  int v8; // eax
  __int64 v9; // rdi
  _BOOL8 v10; // rcx
  unsigned int v11; // ebx
  unsigned int v13; // [rsp+38h] [rbp-D0h] BYREF
  int v14; // [rsp+3Ch] [rbp-CCh] BYREF
  int v15; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v16; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int64 v17; // [rsp+50h] [rbp-B8h]
  __int64 v18; // [rsp+58h] [rbp-B0h]
  __int64 v19; // [rsp+60h] [rbp-A8h]
  _QWORD v20[4]; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v21; // [rsp+88h] [rbp-80h] BYREF
  __int128 v22; // [rsp+98h] [rbp-70h]
  char *v23; // [rsp+A8h] [rbp-60h]
  __int128 *v24; // [rsp+B0h] [rbp-58h] BYREF
  CTickle ***v25; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v26; // [rsp+C0h] [rbp-48h] BYREF
  __int128 v27; // [rsp+D0h] [rbp-38h]
  char *v28; // [rsp+E0h] [rbp-28h]
  char v29[96]; // [rsp+E8h] [rbp-20h] BYREF
  char v30[96]; // [rsp+148h] [rbp+40h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Grid_View_OnAutoTickle_Start);
  v2 = *((_DWORD *)this + 48);
  v3 = 0;
  if ( v2 > 0 )
    *((_DWORD *)this + 48) = v2 - 1;
  memset(v20, 0, sizeof(v20));
  *((_QWORD *)&v26 + 1) = v20;
  *(_QWORD *)&v27 = &v16;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  *(_QWORD *)&v26 = this;
  if ( *((_QWORD *)this + 23) )
  {
    v4 = *((_QWORD *)this + 23);
    v21 = v26;
    *(_QWORD *)&v22 = v27;
    SimpleHashTableHelpers::Enumerate<unsigned int,bool,_lambda_37358f339197c21f2f7be32688b25e37_>(v4, (__int64)&v21);
  }
  CTickle::_AnimateTilesInArray(this, &v13);
  for ( i = 0LL; i < v17; ++i )
    CSet<unsigned int>::Remove((_QWORD *)this + 23, v16 + 4 * i);
  v14 = 0;
  v13 = 0;
  v6 = 0;
  `vector constructor iterator'(
    (Microsoft::WRL::WeakRef *)v30,
    32LL,
    3,
    (CTTEDPowerMonitor *(__fastcall *)(CTTEDPowerMonitor *))CCoSimpleArray<_GUID,4294967294,CSimpleArrayStandardCompareHelper<_GUID>>::CCoSimpleArray<_GUID,4294967294,CSimpleArrayStandardCompareHelper<_GUID>>);
  `vector constructor iterator'(
    (Microsoft::WRL::WeakRef *)v29,
    32LL,
    3,
    (CTTEDPowerMonitor *(__fastcall *)(CTTEDPowerMonitor *))CCoSimpleArray<_GUID,4294967294,CSimpleArrayStandardCompareHelper<_GUID>>::CCoSimpleArray<_GUID,4294967294,CSimpleArrayStandardCompareHelper<_GUID>>);
  if ( !byte_180731689 )
  {
    TickCount = GetTickCount();
    srand(TickCount);
    byte_180731689 = 1;
  }
  v8 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 64LL))(*(_QWORD *)this);
  v9 = *((_QWORD *)this + 22);
  v15 = v8;
  *((_QWORD *)&v21 + 1) = &v15;
  *(_QWORD *)&v22 = v20;
  *((_QWORD *)&v22 + 1) = v30;
  v23 = v29;
  *(_QWORD *)&v21 = this;
  if ( !v9 )
    goto LABEL_19;
  v10 = 1LL;
  v24 = &v26;
  v26 = v21;
  v25 = (CTickle ***)&v24;
  v28 = v23;
  v27 = v22;
  if ( !*(_QWORD *)(v9 + 16) )
    goto LABEL_19;
  v11 = 0;
  do
  {
    if ( v11 >= *(_DWORD *)(v9 + 4) )
      break;
    if ( *(_DWORD *)(*(_QWORD *)(v9 + 16) + 12LL * v11) == 1 )
      v10 = CSimpleHashTable<unsigned int,bool,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_130d3e1350bd66da76e72dd2b36537d7_>(&v25);
    ++v11;
  }
  while ( v10 );
  if ( v10 )
  {
LABEL_19:
    rand();
    CTickle::_AnimateTiles(this, (__int64)&v13);
    rand();
    CTickle::_AnimateTiles(this, (__int64)&v14);
    v3 = v14;
    v6 = v13;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_qt(v10, &Grid_View_OnAutoTickle_Stop, v3, v6);
  `vector destructor iterator'(
    v29,
    32LL,
    3,
    (void (__fastcall *)(CConnectedSearchTransport::HTTP_ENDPOINT_REGISTRATION *))CCoSimpleArray<unsigned int,4294967294,CSimpleArrayStandardCompareHelper<unsigned int>>::~CCoSimpleArray<unsigned int,4294967294,CSimpleArrayStandardCompareHelper<unsigned int>>);
  `vector destructor iterator'(
    v30,
    32LL,
    3,
    (void (__fastcall *)(CConnectedSearchTransport::HTTP_ENDPOINT_REGISTRATION *))CCoSimpleArray<unsigned int,4294967294,CSimpleArrayStandardCompareHelper<unsigned int>>::~CCoSimpleArray<unsigned int,4294967294,CSimpleArrayStandardCompareHelper<unsigned int>>);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v16);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)v20);
  return 0LL;
}
