/*
 * XREFs of ??$_Add@AEBI@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAJAEBIPEA_K@Z @ 0x180074748
 * Callers:
 *     CSimpleHashTable_unsigned_int_Geometry::CPoint_CDefaultHashPolicy_unsigned_int__CDefaultKeyCompare_unsigned_int__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_8a55444102b6b67efc5471364167208d___ @ 0x1802581EC (CSimpleHashTable_unsigned_int_Geometry--CPoint_CDefaultHashPolicy_unsigned_int__CDe_ea_1802581EC.c)
 *     ??0CMessageNotificationHolder@@QEAA@PEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@PEAUIImmersiveWindowMessageNotification@@@Z @ 0x18036D640 (--0CMessageNotificationHolder@@QEAA@PEAV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSimpleArrayStandardComp.c)
 * Callees:
 *     memset_0 @ 0x18010705C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_Add<unsigned int const &>(
        __int64 a1,
        _DWORD *a2,
        IMalloc *a3)
{
  unsigned __int64 v3; // rbx
  __int64 *v4; // r15
  __int64 result; // rax
  __int64 v7; // rcx
  __int64 *v9; // r8
  unsigned __int64 v10; // rcx
  __int64 v11; // r8
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // r14
  char *v15; // rsi
  unsigned __int64 v16; // rbp
  __int64 v17; // rdx
  _DWORD *v18; // r8
  LPMALLOC ppMalloc; // [rsp+60h] [rbp+18h] BYREF

  ppMalloc = a3;
  v3 = *(_QWORD *)(a1 + 24);
  v4 = (__int64 *)(a1 + 8);
  result = 0LL;
  v7 = *(_QWORD *)(a1 + 8);
  v9 = v4;
  if ( v7 == v3 )
  {
    v10 = v7 + 1;
    result = 2147942522LL;
    if ( v10 > 0xFFFFFFFE || (result = 0LL, v10 <= v3) )
    {
      if ( (int)result < 0 )
        return result;
    }
    else
    {
      ppMalloc = 0LL;
      v11 = 2 * v3;
      if ( !is_mul_ok(v3, 2uLL) )
        return 2147942934LL;
      v12 = v3;
      v13 = v3 + 4096;
      if ( v12 <= 0x1000 )
        v13 = v11;
      if ( v10 > v13 )
      {
        v13 = v10;
      }
      else if ( v13 > 0xFFFFFFFE )
      {
        v13 = 4294967294LL;
      }
      ppMalloc = 0LL;
      v14 = 4 * v13;
      if ( !is_mul_ok(v13, 4uLL) )
        return 2147942934LL;
      v15 = (char *)CoTaskMemRealloc(*(LPVOID *)a1, 4 * v13);
      if ( !v15 )
        return 2147942414LL;
      ppMalloc = 0LL;
      if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
      {
        v16 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->GetSize)(ppMalloc, v15);
        ((void (__fastcall *)(LPMALLOC))ppMalloc->Release)(ppMalloc);
        if ( v16 > v14 )
          memset_0(&v15[v14], 0, v16 - v14);
      }
      result = 0LL;
      *(_QWORD *)(a1 + 24) = v13;
      *(_QWORD *)a1 = v15;
    }
    v9 = (__int64 *)(a1 + 8);
  }
  v17 = *v4 + 1;
  *v9 = v17;
  v18 = (_DWORD *)(*(_QWORD *)a1 - 4LL + 4 * v17);
  if ( v18 )
    *v18 = *a2;
  return result;
}
