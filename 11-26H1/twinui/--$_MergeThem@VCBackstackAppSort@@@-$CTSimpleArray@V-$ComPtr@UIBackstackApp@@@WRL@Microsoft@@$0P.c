/*
 * XREFs of ??$_MergeThem@VCBackstackAppSort@@@?$CTSimpleArray@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@@@QEAAXAEBVCBackstackAppSort@@_K1@Z @ 0x18016AAC4
 * Callers:
 *     ??$_MergeSort@VCBackstackAppSort@@@?$CTSimpleArray@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@@@QEAAXAEBVCBackstackAppSort@@_K1@Z @ 0x18016A9C4 (--$_MergeSort@VCBackstackAppSort@@@-$CTSimpleArray@V-$ComPtr@UIBackstackApp@@@WRL@Microsoft@@$0P.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180030750 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180032210 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     memcpy_0 @ 0x1801086CE (memcpy_0.c)
 *     ?Compare@CBackstackAppSort@@QEBAHAEBV?$ComPtr@UIUnknown@@@WRL@Microsoft@@0@Z @ 0x18016B15C (-Compare@CBackstackAppSort@@QEBAHAEBV-$ComPtr@UIUnknown@@@WRL@Microsoft@@0@Z.c)
 */

char *__fastcall CTSimpleArray<Microsoft::WRL::ComPtr<IBackstackApp>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IBackstackApp>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IBackstackApp>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IBackstackApp>>>::_MergeThem<CBackstackAppSort>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  void *v5; // r15
  char *v6; // rdi
  void *v7; // rbp
  void *v8; // r12
  __int64 v9; // rsi
  __int64 v10; // rcx
  int v11; // ebx
  char *result; // rax
  __int64 v13; // [rsp+20h] [rbp-58h]
  __int64 *v14; // [rsp+28h] [rbp-50h]
  __int64 v15; // [rsp+80h] [rbp+8h] BYREF
  __int64 v16; // [rsp+88h] [rbp+10h]
  __int64 v17; // [rsp+90h] [rbp+18h] BYREF
  char *v18; // [rsp+98h] [rbp+20h]

  v18 = (char *)a4;
  v16 = a2;
  v5 = (void *)(a4 >> 1);
  v6 = (char *)(*(_QWORD *)a1 + 8 * a3);
  memcpy_0(*(void **)(a1 + 16), v6, 8 * (a4 >> 1));
  v7 = 0LL;
  v8 = v5;
  v9 = 0LL;
  LOBYTE(v16) = 0;
  do
  {
    v14 = (__int64 *)&v6[8 * (_QWORD)v8];
    v17 = *v14;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v17);
    v13 = 8LL * (_QWORD)v7;
    v15 = *(_QWORD *)(8LL * (_QWORD)v7 + *(_QWORD *)(a1 + 16));
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v15);
    v11 = CBackstackAppSort::Compare(v10, &v15, &v17);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v15);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v17);
    if ( v11 <= 0 )
    {
      result = *(char **)(a1 + 16);
      v7 = (char *)v7 + 1;
      *(_QWORD *)&v6[8 * v9] = *(_QWORD *)&result[v13];
      if ( v7 == v5 )
        return result;
    }
    else
    {
      v8 = (char *)v8 + 1;
      *(_QWORD *)&v6[8 * v9] = *v14;
      result = v18;
      if ( v8 == v18 )
      {
        result = (char *)memcpy_0(
                           &v6[8 * v9 + 8],
                           (const void *)(*(_QWORD *)(a1 + 16) + v13),
                           8LL * (_QWORD)&v18[-v9 - 1]);
        LOBYTE(v16) = 1;
      }
    }
    ++v9;
  }
  while ( !(_BYTE)v16 );
  return result;
}
