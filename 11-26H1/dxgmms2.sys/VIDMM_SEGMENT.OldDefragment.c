/*
 * XREFs of ?OldDefragment@VIDMM_SEGMENT@@QEAAXXZ
 * Callers:
 *     ?Defragment@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_SEGMENT@@@Z
 * Callees:
 *     _guard_dispatch_icall
 *     McTemplateK0x_EtwWriteTransfer
 */

void __fastcall VIDMM_SEGMENT::OldDefragment(VIDMM_SEGMENT *this)
{
  _QWORD *v1; // rbx
  __int64 v2; // r8
  __int64 v3; // rsi
  _QWORD *v4; // rdi
  __int64 v5; // rcx
  int v6; // [rsp+20h] [rbp-28h]

  v1 = (_QWORD *)((char *)this + 264);
  v2 = *((unsigned __int16 *)this + 34);
  v3 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 1) + 40328LL) + 8 * v2);
  while ( (_QWORD *)*v1 != v1 )
  {
    v4 = (_QWORD *)(*v1 - 256LL);
    LOBYTE(v2) = 1;
    LOBYTE(v6) = 0;
    (*(void (__fastcall **)(__int64, _QWORD, __int64, _QWORD, int, _QWORD))(*(_QWORD *)v3 + 240LL))(
      v3,
      *v4,
      v2,
      0LL,
      v6,
      0LL);
    if ( (byte_14008C2C1 & 1) != 0 )
    {
      McTemplateK0x_EtwWriteTransfer(v5, &EventEvictAllocation, v2, v4);
    }
  }
}
