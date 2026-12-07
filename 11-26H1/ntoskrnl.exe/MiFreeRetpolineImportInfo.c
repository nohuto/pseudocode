/*
 * XREFs of MiFreeRetpolineImportInfo
 * Callers:
 *     MiUnloadSystemImage
 * Callees:
 *     ExFreePoolWithTag
 *     MI_LOCK_RELOCATIONS_EXCLUSIVE
 *     MI_UNLOCK_RELOCATIONS_EXCLUSIVE
 *     MiGetBaseLoaderPortion
 *     MiSectionControlArea
 *     MiWalkEntireImage
 *     VslFreeSecureImageIat
 */

void __fastcall MiFreeRetpolineImportInfo(__int64 a1)
{
  __int64 v1; // rcx
  void *v2; // rbx
  ULONG_PTR v3; // rdi
  struct _KTHREAD *CurrentThread; // rbp
  __int64 v5; // rsi
  __int64 v6; // rax
  int v7; // eax
  _QWORD v8[2]; // [rsp+30h] [rbp-58h] BYREF
  int v9; // [rsp+40h] [rbp-48h]
  int v10; // [rsp+44h] [rbp-44h]
  __int64 v11; // [rsp+48h] [rbp-40h]
  __int64 (__fastcall *v12)(); // [rsp+50h] [rbp-38h]

  if ( *(_QWORD *)(a1 + 112) )
  {
    v2 = 0LL;
    v3 = MiSectionControlArea(*(_QWORD *)(a1 + 112));
    CurrentThread = KeGetCurrentThread();
    v5 = *(_QWORD *)((*(_QWORD *)(v3 + 96) & 0xFFFFFFFFFFFFFFF8uLL) + 32);
    MI_LOCK_RELOCATIONS_EXCLUSIVE((__int64)CurrentThread, v5);
    v6 = *(_QWORD *)(v5 + 88);
    if ( v6 )
    {
      v2 = *(void **)(v6 + 16);
      *(_QWORD *)(v6 + 16) = 0LL;
    }
    MI_UNLOCK_RELOCATIONS_EXCLUSIVE((__int64)CurrentThread, v5);
    if ( (MiFlags & 0x20000) != 0 )
    {
      v7 = VslFreeSecureImageIat(*(_QWORD *)((*(_QWORD *)(v3 + 96) & 0xFFFFFFFFFFFFFFF8uLL) + 64));
      if ( v7 < 0 )
      {
        KeBugCheckEx(0x1Au, 0x1085uLL, v3, v7, 0LL);
      }
    }
    v11 = 128LL;
    v12 = MiWalkImageApplyImportOptimizationToPage;
    v8[1] = stru_140E2D510.WaitBlock[2].WaitListEntry.Flink;
    v8[0] = v3;
    v9 = 3;
    v10 = -1;
    MiWalkEntireImage((__int64)v8);
  }
  else
  {
    v1 = *(_QWORD *)(MiGetBaseLoaderPortion(a1) + 280);
    if ( !v1 )
    {
      return;
    }
    v2 = *(void **)(v1 + 16);
    *(_QWORD *)(v1 + 16) = 0LL;
  }
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 0);
  }
}
