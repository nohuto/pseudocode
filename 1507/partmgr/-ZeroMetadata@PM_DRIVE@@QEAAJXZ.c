/*
 * XREFs of ?ZeroMetadata@PM_DRIVE@@QEAAJXZ @ 0x1C001BD7C
 * Callers:
 *     PmCreateSpacesMetadata @ 0x1C001BE38 (PmCreateSpacesMetadata.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0004C70 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0004FC0 (memset.c)
 */

__int64 __fastcall PM_DRIVE::ZeroMetadata(PM_DRIVE *this)
{
  PVOID PoolWithTag; // rax
  void *v3; // rbx
  int v4; // edi
  __int64 v5; // rbp

  PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x100000uLL, 0x42496D50u);
  v3 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x100000uLL);
    v5 = *((_QWORD *)this + 5);
    v4 = (*(__int64 (__fastcall **)(PM_DRIVE *, __int64, __int64, void *))(*(_QWORD *)this + 16LL))(
           this,
           v5,
           0x100000LL,
           v3);
    if ( v4 >= 0 )
      v4 = (*(__int64 (__fastcall **)(PM_DRIVE *, __int64, __int64, void *))(*(_QWORD *)this + 16LL))(
             this,
             v5 + 535822336,
             0x100000LL,
             v3);
    ExFreePoolWithTag(v3, 0);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v4;
}
