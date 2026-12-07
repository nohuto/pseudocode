/*
 * XREFs of VidMmCreateProcess
 * Callers:
 *     <none>
 * Callees:
 *     ??0VIDMM_PROCESS@@QEAA@XZ
 *     ??_GVIDMM_PROCESS@@QEAAPEAXI@Z
 *     ?Init@VIDMM_PROCESS@@QEAAJPEAVDXGPROCESS@@@Z
 */

struct _LIST_ENTRY *__fastcall VidMmCreateProcess(struct DXGPROCESS *a1)
{
  struct _LIST_ENTRY *Pool2; // rax
  struct _LIST_ENTRY *v3; // rax
  VIDMM_PROCESS ***v4; // rdi
  struct _LIST_ENTRY *v5; // rbx

  Pool2 = (struct _LIST_ENTRY *)ExAllocatePool2(POOL_FLAG_PAGED, 0x170uLL, '90iV');
  if ( !Pool2 )
  {
    return 0LL;
  }
  v3 = VIDMM_PROCESS::VIDMM_PROCESS(Pool2);
  v4 = (VIDMM_PROCESS ***)v3;
  v5 = v3;
  if ( v3 && (int)VIDMM_PROCESS::Init((VIDMM_PROCESS *)v3, a1) < 0 )
  {
    VIDMM_PROCESS::`scalar deleting destructor'(v4);
    return 0LL;
  }
  return v5;
}
