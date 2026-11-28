/*
 * XREFs of ??_E?$CDCompBatchAnimationCallback@V_lambda_baa43ed93dffb7753660b07d642815c7_@@@@UEAAPEAXI@Z @ 0x1803995E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CDCompBatchAnimationCallback@V_lambda_baa43ed93dffb7753660b07d642815c7_@@@@UEAA@XZ @ 0x180399338 (--1-$CDCompBatchAnimationCallback@V_lambda_baa43ed93dffb7753660b07d642815c7_@@@@UEAA@XZ.c)
 */

void *__fastcall CDCompBatchAnimationCallback<_lambda_baa43ed93dffb7753660b07d642815c7_>::`vector deleting destructor'(
        void *a1,
        volatile int *a2)
{
  char v2; // bl

  v2 = (char)a2;
  CDCompBatchAnimationCallback<_lambda_baa43ed93dffb7753660b07d642815c7_>::~CDCompBatchAnimationCallback<_lambda_baa43ed93dffb7753660b07d642815c7_>(
    (__int64)a1,
    a2);
  if ( (v2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
