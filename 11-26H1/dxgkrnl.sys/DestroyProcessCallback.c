/*
 * XREFs of ?DestroyProcessCallback@@YAJPEAVDXGADAPTER@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ?NotifyDxgProcessDestroyed@ADAPTER_RENDER@@QEAAXPEAVDXGPROCESS@@@Z
 */

__int64 __fastcall DestroyProcessCallback(struct DXGADAPTER *const **a1, struct DXGPROCESS *a2)
{
  struct DXGADAPTER *const *v4; // rcx
  _BYTE v6[40]; // [rsp+20h] [rbp-28h] BYREF

  DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
    (DXGADAPTERSTOPRESETLOCKSHARED *)v6,
    (struct DXGADAPTER *)a1,
    1);
  if ( *((_DWORD *)a1 + 50) == 1 )
  {
    v4 = a1[405];
    if ( v4 )
    {
      ADAPTER_RENDER::NotifyDxgProcessDestroyed(v4, a2);
    }
  }
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v6);
  return 0LL;
}
