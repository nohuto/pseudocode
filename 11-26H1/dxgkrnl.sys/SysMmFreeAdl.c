/*
 * XREFs of ?SysMmFreeAdl@@YAXPEAUSYSMM_ADAPTER_OBJECT@@PEAU_DXGK_ADL@@@Z
 * Callers:
 *     ?PinFrameBufferForSave@DXGADAPTER@@QEAAJI_KIPEAPEAU_MDL@@PEAPEAU_DXGK_ADL@@@Z
 *     ?UnpinFrameBufferForSave@DXGADAPTER@@QEAAJI@Z
 *     DxgkFreeAdlCB
 * Callees:
 *     ?SmmFreeLogicalAddress@@YAXPEAUSYSMM_LOGICAL_ALLOCATOR@@PEAUSYSMM_LOGICAL_BLOCK@@@Z
 *     SmmFreeAdl
 */

void __fastcall SysMmFreeAdl(struct SYSMM_ADAPTER_OBJECT *a1, struct _DXGK_ADL *a2)
{
  void **v3; // rdi
  bool v4; // zf
  _QWORD *v5; // rdx
  _QWORD *v6; // rax
  __int64 v7; // rcx

  v3 = (void **)((char *)a2 - 8);
  ExAcquirePushLockExclusiveEx((PULONG_PTR)a1 - 4, 0);
  v4 = (*((_DWORD *)a1 + 8))-- == 1;
  if ( v4 && (((unsigned int)dword_14016B780 >> 3) & 3) == 2 )
  {
    SmmFreeLogicalAddress(
      *(struct SYSMM_LOGICAL_ALLOCATOR **)(*((_QWORD *)a1 + 2) + 352LL),
      *((struct SYSMM_LOGICAL_BLOCK **)a1 + 3));
    *((_QWORD *)a1 + 3) = 0LL;
  }
  if ( (dword_14016B780 & 0x20) != 0 )
  {
    v6 = *v3;
    v7 = *(_QWORD *)*v3;
    *((_QWORD *)*v3 + 2) = 0LL;
    if ( v7 )
    {
      if ( *(_QWORD **)(v7 + 8) != v6 || (v5 = (_QWORD *)v6[1], (_QWORD *)*v5 != v6) )
      {
        __fastfail(3u);
      }
      *v5 = v7;
      *(_QWORD *)(v7 + 8) = v5;
    }
  }
  ExReleasePushLockExclusiveEx((PULONG_PTR)a1 - 4, 0);
  SmmFreeAdl(v3);
}
