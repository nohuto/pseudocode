/*
 * XREFs of ?UpdateDxgkrnlIndependentFlipDuration@CFlipExBuffer@@IEAAJIIPEBIPEAH@Z
 * Callers:
 *     ?SetIndependentFlip@CFlipExBuffer@@UEAAJ_N0IIPEBIPEAH@Z
 * Callees:
 *     DxgkSetIndependentFlipMode
 */

__int64 __fastcall CFlipExBuffer::UpdateDxgkrnlIndependentFlipDuration(
        CFlipExBuffer *this,
        int a2,
        unsigned int a3,
        const unsigned int *a4,
        int *a5)
{
  __int64 result; // rax
  __int64 v8; // [rsp+60h] [rbp+8h] BYREF

  v8 = *((_QWORD *)this + 1);
  result = DxgkSetIndependentFlipMode(
             *((HANDLE *)this + 70),
             (__int64)&v8,
             *((_QWORD *)this + 2),
             1,
             a2,
             a3,
             (__int64)a4,
             a5,
             (__int64)this + 552);
  if ( (int)result >= 0 )
  {
    *((_DWORD *)this + 159) = a2;
  }
  return result;
}
