/*
 * XREFs of ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x1801E79B4
 * Callers:
 *     sub_1801777F7 @ 0x1801777F7 (sub_1801777F7.c)
 *     sub_1801E84C3 @ 0x1801E84C3 (sub_1801E84C3.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __fastcall CAutoHandle<void *>::~CAutoHandle<void *>(void **a1)
{
  return CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(a1);
}
