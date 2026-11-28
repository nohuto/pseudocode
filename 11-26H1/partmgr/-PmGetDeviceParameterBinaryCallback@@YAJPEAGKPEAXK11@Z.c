/*
 * XREFs of ?PmGetDeviceParameterBinaryCallback@@YAJPEAGKPEAXK11@Z @ 0x1400215D0
 * Callers:
 *     <none>
 * Callees:
 *     memmove @ 0x140011F00 (memmove.c)
 */

__int64 __fastcall PmGetDeviceParameterBinaryCallback(
        unsigned __int16 *a1,
        __int64 a2,
        void *a3,
        unsigned int a4,
        _DWORD *a5,
        _QWORD *a6)
{
  size_t v7; // rsi
  void *Pool2; // rax
  void *v9; // rdi
  unsigned int v10; // ebx

  v7 = a4;
  Pool2 = (void *)ExAllocatePool2(66LL, a4, 1112108368LL);
  v9 = Pool2;
  if ( Pool2 )
  {
    v10 = 0;
    memmove(Pool2, a3, v7);
    *a5 = v7;
    *a6 = v9;
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v10;
}
