/*
 * XREFs of ?ReportBlockStates@VIDMM_RECYCLE_HEAP@@QEAAXXZ
 * Callers:
 *     ?ReportHeapStates@VIDMM_RECYCLE_HEAP_MGR@@QEAAXXZ
 * Callees:
 *     ?ReportStates@VIDMM_RECYCLE_BLOCK@@QEAAXXZ
 *     McTemplateK0pxqqt_EtwWriteTransfer
 */

void __fastcall VIDMM_RECYCLE_HEAP::ReportBlockStates(VIDMM_RECYCLE_HEAP *this, __int64 a2, __int64 a3)
{
  char *v3; // rdi
  char *i; // rbx
  __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // [rsp+28h] [rbp-20h]
  __int64 v10; // [rsp+30h] [rbp-18h]
  __int64 v11; // [rsp+38h] [rbp-10h]

  v3 = (char *)this + 32;
  for ( i = (char *)*((_QWORD *)this + 4); i != v3; i = *(char **)i )
  {
    if ( (byte_14008C2C2 & 4) != 0 )
    {
      v6 = *((_QWORD *)i + 3);
      v7 = *((_QWORD *)i + 4) - v6;
      v8 = *(unsigned int *)this;
      if ( (_DWORD)v8 == 3 || (unsigned int)(v8 - 4) <= 2 )
      {
        v6 = *((_QWORD *)i + 5);
      }
      LODWORD(v11) = 1;
      LODWORD(v10) = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 1) + 8LL) + 24LL);
      LODWORD(v9) = *(_DWORD *)this;
      McTemplateK0pxqqt_EtwWriteTransfer(v8, &EventCreateProcessAllocation, (unsigned int)v10, v6, v7, v9, v10, v11);
    }
    VIDMM_RECYCLE_BLOCK::ReportStates((VIDMM_RECYCLE_BLOCK *)(i - 16), a2, a3);
  }
}
