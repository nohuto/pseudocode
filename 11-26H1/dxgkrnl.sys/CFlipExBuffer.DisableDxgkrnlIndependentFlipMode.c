/*
 * XREFs of ?DisableDxgkrnlIndependentFlipMode@CFlipExBuffer@@IEAAJPEAH@Z
 * Callers:
 *     ??1CFlipExBuffer@@MEAA@XZ
 *     ?SetIndependentFlip@CFlipExBuffer@@UEAAJ_N0IIPEBIPEAH@Z
 * Callees:
 *     DxgkSetIndependentFlipMode
 *     memset
 */

__int64 __fastcall CFlipExBuffer::DisableDxgkrnlIndependentFlipMode(CFlipExBuffer *this, int *a2)
{
  char *v2; // rbx
  __int64 v3; // r8
  unsigned int v6; // eax
  unsigned int v7; // ebp
  int v9; // [rsp+70h] [rbp+8h] BYREF
  __int64 v10; // [rsp+78h] [rbp+10h] BYREF

  v2 = (char *)this + 568;
  v3 = *((_QWORD *)this + 2);
  v10 = *((_QWORD *)this + 1);
  v9 = 0;
  v6 = DxgkSetIndependentFlipMode(
         *((HANDLE *)this + 70),
         (__int64)&v10,
         v3,
         0,
         *((_DWORD *)this + 159),
         *((_DWORD *)this + 158),
         (__int64)this + 568,
         &v9,
         (__int64)this + 552);
  *((_DWORD *)this + 100) = 0;
  *((_DWORD *)this + 158) = 0;
  v7 = v6;
  memset(v2, 0, 0x40uLL);
  ObCloseHandle(*((HANDLE *)this + 70), 0);
  *((_QWORD *)this + 70) = 0LL;
  *((_BYTE *)this + 644) = 0;
  if ( a2 )
  {
    *a2 = v9;
  }
  return v7;
}
