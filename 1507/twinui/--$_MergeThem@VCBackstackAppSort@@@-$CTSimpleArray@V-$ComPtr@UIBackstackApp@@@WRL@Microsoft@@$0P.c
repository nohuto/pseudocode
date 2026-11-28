/*
 * XREFs of ??$_MergeThem@VCBackstackAppSort@@@?$CTSimpleArray@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@@@QEAAXAEBVCBackstackAppSort@@_K1@Z @ 0x1801F7DB0
 * Callers:
 *     ??$_MergeSort@VCBackstackAppSort@@@?$CTSimpleArray@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@@@QEAAXAEBVCBackstackAppSort@@_K1@Z @ 0x1801F7C98 (--$_MergeSort@VCBackstackAppSort@@@-$CTSimpleArray@V-$ComPtr@UIBackstackApp@@@WRL@Microsoft@@$0P.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ @ 0x1800758F8 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ.c)
 *     memcpy_0 @ 0x18013B9F4 (memcpy_0.c)
 *     ?Compare@CBackstackAppSort@@QEBAHAEBV?$ComPtr@UIUnknown@@@WRL@Microsoft@@0@Z @ 0x1801F8084 (-Compare@CBackstackAppSort@@QEBAHAEBV-$ComPtr@UIUnknown@@@WRL@Microsoft@@0@Z.c)
 */

void *__fastcall CTSimpleArray<Microsoft::WRL::ComPtr<IBackstackApp>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IBackstackApp>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IBackstackApp>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IBackstackApp>>>::_MergeThem<CBackstackAppSort>(
        __int64 *a1,
        CEdgeUiInput *a2,
        __int64 a3,
        unsigned __int64 a4)
{
  __int64 v4; // rax
  char *v5; // rsi
  void *v7; // rcx
  size_t v8; // rbx
  char *v9; // rdi
  __int64 v10; // r14
  CEdgeUiInput **v11; // r15
  __int64 v12; // rbp
  char *v13; // r12
  char v14; // si
  __int64 v15; // rcx
  bool v16; // bl
  volatile int *v17; // rdx
  volatile int *v18; // rdx
  void *result; // rax
  CEdgeUiInput *v20; // [rsp+70h] [rbp+8h] BYREF
  CEdgeUiInput *v21; // [rsp+78h] [rbp+10h] BYREF
  unsigned __int64 v22; // [rsp+80h] [rbp+18h]
  char *v23; // [rsp+88h] [rbp+20h]

  v23 = (char *)a4;
  v21 = a2;
  v4 = *a1;
  v5 = (char *)(a4 >> 1);
  v7 = (void *)a1[2];
  v8 = 8 * (a4 >> 1);
  v9 = (char *)(v4 + 8 * a3);
  v22 = a4 >> 1;
  memcpy_0(v7, v9, v8);
  v10 = 0LL;
  v11 = (CEdgeUiInput **)&v9[v8];
  v12 = 0LL;
  v13 = v5;
  v14 = 0;
  do
  {
    v20 = *v11;
    Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef((__int64 *)&v20);
    v21 = *(CEdgeUiInput **)(a1[2] + 8 * v10);
    Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef((__int64 *)&v21);
    v16 = (int)CBackstackAppSort::Compare(v15, &v21, &v20) > 0;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v21, v17);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v20, v18);
    if ( v16 )
    {
      memmove(v9, v11, 8uLL);
      result = v23;
      ++v12;
      ++v13;
      v9 += 8;
      ++v11;
      if ( v13 == v23 )
      {
        result = memcpy_0(v9, (const void *)(a1[2] + 8 * v10), 8LL * (_QWORD)&v23[-v12]);
        v14 = 1;
      }
    }
    else
    {
      result = memmove(v9, (const void *)(a1[2] + 8 * v10), 8uLL);
      ++v12;
      ++v10;
      v9 += 8;
      if ( v10 == v22 )
        v14 = 1;
    }
  }
  while ( !v14 );
  return result;
}
