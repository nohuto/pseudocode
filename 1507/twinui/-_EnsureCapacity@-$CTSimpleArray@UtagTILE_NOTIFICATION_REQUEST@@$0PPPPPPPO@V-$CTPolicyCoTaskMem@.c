/*
 * XREFs of ?_EnsureCapacity@?$CTSimpleArray@UtagTILE_NOTIFICATION_REQUEST@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UtagTILE_NOTIFICATION_REQUEST@@@@V?$CSimpleArrayStandardCompareHelper@UtagTILE_NOTIFICATION_REQUEST@@@@V?$CSimpleArrayStandardMergeHelper@UtagTILE_NOTIFICATION_REQUEST@@@@@@QEAAJ_K0@Z @ 0x18032FAF8
 * Callers:
 *     ?Enum@CAppListEnumerator@@QEAAHHV?$ComPtr@UITileItem@@@WRL@Microsoft@@@Z @ 0x18032CEE4 (-Enum@CAppListEnumerator@@QEAAHHV-$ComPtr@UITileItem@@@WRL@Microsoft@@@Z.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x18005B474 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 */

__int64 __fastcall CTSimpleArray<tagTILE_NOTIFICATION_REQUEST,4294967294,CTPolicyCoTaskMem<tagTILE_NOTIFICATION_REQUEST>,CSimpleArrayStandardCompareHelper<tagTILE_NOTIFICATION_REQUEST>,CSimpleArrayStandardMergeHelper<tagTILE_NOTIFICATION_REQUEST>>::_EnsureCapacity(
        __int64 a1,
        unsigned __int64 a2,
        void *a3)
{
  unsigned __int64 v3; // rbx
  int v5; // r8d
  unsigned __int64 v6; // r10
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rax
  void *v10; // [rsp+50h] [rbp+18h] BYREF

  v10 = a3;
  v3 = 4294967294LL;
  v5 = -2147024774;
  if ( a2 <= 0xFFFFFFFE )
  {
    v6 = *(_QWORD *)(a1 + 24);
    v5 = 0;
    if ( a2 > v6 )
    {
      v7 = 2 * v6;
      if ( !is_mul_ok(v6, 2uLL) )
        return (unsigned int)-2147024362;
      if ( v6 > 0x1000 )
        v7 = v6 + 4096;
      v8 = v7;
      if ( a2 > v7 )
        v8 = a2;
      if ( v8 <= 0xFFFFFFFE )
      {
        v3 = v7;
        if ( a2 > v7 )
          v3 = a2;
      }
      v10 = 0LL;
      if ( is_mul_ok(v3, 0x28uLL) )
      {
        v5 = CTCoAllocPolicy::Realloc(
               (IMalloc *)&v10,
               (v3 * (unsigned __int128)0x28uLL) >> 64,
               *(void **)a1,
               40 * v3,
               &v10);
        if ( v5 >= 0 )
        {
          *(_QWORD *)a1 = v10;
          *(_QWORD *)(a1 + 24) = v3;
        }
      }
      else
      {
        return (unsigned int)-2147024362;
      }
    }
  }
  return (unsigned int)v5;
}
