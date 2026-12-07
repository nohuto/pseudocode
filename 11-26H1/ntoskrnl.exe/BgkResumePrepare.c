/*
 * XREFs of BgkResumePrepare
 * Callers:
 *     PopAllocateHiberContext
 *     PopMarkComponentsBootPhase
 * Callees:
 *     BgGetContext
 *     BgkpLockBgfxCodeSection
 *     BgkpUnlockBgfxCodeSection
 *     BgMarkHiberPhase
 *     PoSetHiberRange
 */

__int64 __fastcall BgkResumePrepare(PVOID MemoryMap, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  __int64 Context; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  struct _KLOCK_ENTRIES *v9; // r9
  void *v10; // rdi
  unsigned int v11; // ebx
  void *v12; // r8
  _QWORD *v13; // rbx
  void *v14; // r8

  if ( MemoryMap )
  {
    BgkpLockBgfxCodeSection((__int64)MemoryMap, a2, a3, a4);
    Context = BgGetContext();
    v10 = (void *)Context;
    if ( !Context )
    {
      BgkpUnlockBgfxCodeSection(v7, v6, v8, v9);
      return (unsigned int)-1073741670;
    }
    v12 = *(void **)(Context + 16);
    v11 = 0;
    if ( v12 )
    {
      PoSetHiberRange(MemoryMap, 0x8000u, v12, *(unsigned int *)(Context + 24), 'KIGB');
    }
    qword_140E661C8 = v10;
  }
  else
  {
    v13 = qword_140E661C8;
    if ( !qword_140E661C8 )
    {
      return (unsigned int)-1073741670;
    }
    PoSetHiberRange(0LL, 0x10000u, qword_140E661C8, *(unsigned int *)qword_140E661C8, 0);
    v14 = (void *)v13[2];
    if ( v14 )
    {
      PoSetHiberRange(0LL, 0x10000u, v14, *((unsigned int *)v13 + 6), 0);
    }
    return (unsigned int)BgMarkHiberPhase();
  }
  return v11;
}
