/*
 * XREFs of ?_ShutdownViews@CViewFramework@@AEAAXXZ @ 0x18027C5EC
 * Callers:
 *     ?_InitViews@CViewFramework@@AEAAJXZ @ 0x18027BE0C (-_InitViews@CViewFramework@@AEAAJXZ.c)
 *     ?_Shutdown@CViewFramework@@AEAAXXZ @ 0x18027C4EC (-_Shutdown@CViewFramework@@AEAAXXZ.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAVCQuickLinkInfoPriv@@$0PPPPPPPO@V?$CTPolicyLocalMem@PEAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCQuickLinkInfoPriv@@@@@@QEAAXXZ @ 0x18027B308 (-RemoveAll@-$CTSimpleArray@PEAVCQuickLinkInfoPriv@@$0PPPPPPPO@V-$CTPolicyLocalMem@PEAVCQuickLink.c)
 *     ?_FreeView@CViewFramework@@AEAAXPEAUVIEW@@@Z @ 0x18027B9A0 (-_FreeView@CViewFramework@@AEAAXPEAUVIEW@@@Z.c)
 */

void __fastcall CViewFramework::_ShutdownViews(CViewFramework *this)
{
  unsigned __int64 v1; // rsi
  unsigned int v2; // edi
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rax
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  _OWORD v11[5]; // [rsp+20h] [rbp-68h] BYREF
  __int64 v12; // [rsp+70h] [rbp-18h]

  v1 = *((_QWORD *)this + 19);
  v2 = 0;
  if ( v1 )
  {
    v4 = 0LL;
    do
    {
      v5 = 88 * v4;
      v6 = *((_QWORD *)this + 18);
      v7 = *(_OWORD *)(v5 + v6 + 16);
      v11[0] = *(_OWORD *)(v5 + v6);
      v8 = *(_OWORD *)(v5 + v6 + 32);
      v11[1] = v7;
      v9 = *(_OWORD *)(v5 + v6 + 48);
      v11[2] = v8;
      v10 = *(_OWORD *)(v5 + v6 + 64);
      v11[3] = v9;
      *(_QWORD *)&v9 = *(_QWORD *)(v5 + v6 + 80);
      v11[4] = v10;
      v12 = v9;
      CViewFramework::_FreeView(this, (struct VIEW *)v11);
      v4 = ++v2;
    }
    while ( v2 < v1 );
  }
  CTSimpleArray<CQuickLinkInfoPriv *,4294967294,CTPolicyLocalMem<CQuickLinkInfoPriv *>,CSimpleArrayStandardCompareHelper<CQuickLinkInfoPriv *>,CSimpleArrayStandardMergeHelper<CQuickLinkInfoPriv *>>::RemoveAll((__int64)this + 144);
  *((GUID *)this + 11) = GUID_NULL;
}
