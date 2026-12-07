/*
 * XREFs of ??$_MergeThem@VCBackstackAppSort@@@?$CTSimpleArray@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@@@QEAAXAEBVCBackstackAppSort@@_K1@Z
 * Callers:
 *     ??$_MergeSort@VCBackstackAppSort@@@?$CTSimpleArray@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIBackstackApp@@@WRL@Microsoft@@@@@@QEAAXAEBVCBackstackAppSort@@_K1@Z
 * Callees:
 *     ?Compare@CBackstackAppSort@@QEBAHAEBV?$ComPtr@UIUnknown@@@WRL@Microsoft@@0@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     memcpy_0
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
  char *v14; // [rsp+28h] [rbp-50h]
  __int64 (__fastcall ***v15)(_QWORD, GUID *, __int64 *); // [rsp+80h] [rbp+8h] BYREF
  __int64 v16; // [rsp+88h] [rbp+10h]
  __int64 (__fastcall ***v17)(_QWORD, GUID *, __int64 *); // [rsp+90h] [rbp+18h] BYREF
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
    v14 = &v6[8 * (_QWORD)v8];
    v17 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v14;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v17);
    v13 = 8LL * (_QWORD)v7;
    v15 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(8LL * (_QWORD)v7 + *(_QWORD *)(a1 + 16));
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v15);
    v11 = CBackstackAppSort::Compare(v10, &v15, &v17);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v15);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v17);
    if ( v11 <= 0 )
    {
      result = *(char **)(a1 + 16);
      v7 = (char *)v7 + 1;
      *(_QWORD *)&v6[8 * v9] = *(_QWORD *)&result[v13];
      if ( v7 == v5 )
      {
        return result;
      }
    }
    else
    {
      v8 = (char *)v8 + 1;
      *(_QWORD *)&v6[8 * v9] = *(_QWORD *)v14;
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
