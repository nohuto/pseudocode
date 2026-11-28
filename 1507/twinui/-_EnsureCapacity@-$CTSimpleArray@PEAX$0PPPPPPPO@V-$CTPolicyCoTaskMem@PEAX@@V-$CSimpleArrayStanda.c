/*
 * XREFs of ?_EnsureCapacity@?$CTSimpleArray@PEAX$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAX@@V?$CSimpleArrayStandardCompareHelper@PEAX@@V?$CSimpleArrayStandardMergeHelper@PEAX@@@@QEAAJ_K0@Z @ 0x1800B2D94
 * Callers:
 *     ?RegisterWithDeviceIfApplicable@CEdgeUiManager@@UEAAJPEAX@Z @ 0x1800444E0 (-RegisterWithDeviceIfApplicable@CEdgeUiManager@@UEAAJPEAX@Z.c)
 *     ?AddThumbnailToUnregister@CSwitchThumbnailDeviceManager@@UEAAXPEAX@Z @ 0x180092CC0 (-AddThumbnailToUnregister@CSwitchThumbnailDeviceManager@@UEAAXPEAX@Z.c)
 *     ?_PerformWait@CWaitForApplications@@AEAAXXZ @ 0x1804429E4 (-_PerformWait@CWaitForApplications@@AEAAXXZ.c)
 * Callees:
 *     ?_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z @ 0x18005B554 (-_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

__int64 __fastcall CTSimpleArray<void *,4294967294,CTPolicyCoTaskMem<void *>,CSimpleArrayStandardCompareHelper<void *>,CSimpleArrayStandardMergeHelper<void *>>::_EnsureCapacity(
        __int64 a1,
        unsigned __int64 a2,
        IMalloc *a3)
{
  unsigned __int64 v3; // rbp
  unsigned int v5; // esi
  unsigned __int64 v6; // r9
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rax
  void *v9; // rbx
  unsigned __int64 v10; // r14
  char *v11; // r12
  unsigned __int64 v12; // r13
  LPMALLOC ppMalloc; // [rsp+60h] [rbp+18h] BYREF

  ppMalloc = a3;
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
      v9 = *(void **)a1;
      if ( is_mul_ok(v3, 8uLL) )
      {
        v10 = 0LL;
        if ( v9 )
        {
          v10 = CTCoAllocPolicy::_CoTaskMemSize(*(void **)a1);
          if ( 8 * v3 < v10 )
            v10 = 8 * v3;
        }
        v11 = (char *)CoTaskMemRealloc(v9, 8 * v3);
        if ( v11 )
        {
          if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
          {
            v12 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->GetSize)(ppMalloc, v11);
            ((void (__fastcall *)(LPMALLOC))ppMalloc->Release)(ppMalloc);
            if ( v12 > v10 )
              memset_0(&v11[v10], 0, v12 - v10);
          }
          *(_QWORD *)(a1 + 24) = v3;
          *(_QWORD *)a1 = v11;
        }
        else
        {
          return (unsigned int)-2147024882;
        }
      }
      else
      {
        return (unsigned int)-2147024362;
      }
    }
  }
  return v5;
}
