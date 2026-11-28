/*
 * XREFs of ?_EnsureCapacity@?$CTSimpleArray@UISC_SERVICE@CImmersiveShellComponent@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UISC_SERVICE@CImmersiveShellComponent@@@@V?$CSimpleArrayStandardCompareHelper@UISC_SERVICE@CImmersiveShellComponent@@@@V?$CSimpleArrayStandardMergeHelper@UISC_SERVICE@CImmersiveShellComponent@@@@@@QEAAJ_K0@Z @ 0x1800E3980
 * Callers:
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x1800CDD78 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

__int64 __fastcall CTSimpleArray<CImmersiveShellComponent::ISC_SERVICE,4294967294,CTPolicyCoTaskMem<CImmersiveShellComponent::ISC_SERVICE>,CSimpleArrayStandardCompareHelper<CImmersiveShellComponent::ISC_SERVICE>,CSimpleArrayStandardMergeHelper<CImmersiveShellComponent::ISC_SERVICE>>::_EnsureCapacity(
        __int64 a1,
        unsigned __int64 a2,
        IMalloc *a3)
{
  unsigned __int64 v3; // rbx
  unsigned __int64 v5; // r9
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rax
  void *v8; // rbp
  unsigned __int64 v9; // r12
  char *v10; // rbp
  unsigned __int64 v11; // r15
  __int64 result; // rax
  LPMALLOC ppMalloc; // [rsp+58h] [rbp+10h] BYREF
  LPMALLOC v14; // [rsp+60h] [rbp+18h] BYREF

  v14 = a3;
  v3 = 4294967294LL;
  if ( a2 > 0xFFFFFFFE )
    return 2147942522LL;
  v5 = *(_QWORD *)(a1 + 24);
  if ( a2 <= v5 )
    return 0LL;
  v6 = 2 * v5;
  if ( !is_mul_ok(v5, 2uLL) )
    return 2147942934LL;
  if ( v5 > 0x1000 )
    v6 = v5 + 4096;
  v7 = v6;
  if ( a2 > v6 )
    v7 = a2;
  if ( v7 <= 0xFFFFFFFE )
  {
    v3 = v6;
    if ( a2 > v6 )
      v3 = a2;
  }
  v8 = *(void **)a1;
  if ( !is_mul_ok(v3, 0x20uLL) )
    return 2147942934LL;
  v9 = 0LL;
  if ( v8 )
  {
    if ( CoGetMalloc(1u, &v14) >= 0 )
    {
      v9 = ((__int64 (__fastcall *)(LPMALLOC, void *))v14->GetSize)(v14, v8);
      ((void (__fastcall *)(LPMALLOC))v14->Release)(v14);
    }
    if ( 32 * v3 < v9 )
      v9 = 32 * v3;
  }
  v10 = (char *)CoTaskMemRealloc(v8, 32 * v3);
  if ( !v10 )
    return 2147942414LL;
  if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
  {
    v11 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->GetSize)(ppMalloc, v10);
    ((void (__fastcall *)(LPMALLOC))ppMalloc->Release)(ppMalloc);
    if ( v11 > v9 )
      memset_0(&v10[v9], 0, v11 - v9);
  }
  *(_QWORD *)(a1 + 24) = v3;
  result = 0LL;
  *(_QWORD *)a1 = v10;
  return result;
}
