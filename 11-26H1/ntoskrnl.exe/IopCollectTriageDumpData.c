/*
 * XREFs of IopCollectTriageDumpData
 * Callers:
 *     IoCapturePristineTriageDump
 *     IoWriteCrashDump
 * Callees:
 *     IoFillTriageDumpBuffer
 *     IopUpdateMinidumpContext
 *     MmSnapTriageDumpInformation
 */

__int64 __fastcall IopCollectTriageDumpData(
        int a1,
        __int64 a2,
        _QWORD *a3,
        SIZE_T a4,
        __int64 a5,
        _QWORD *a6,
        _KTHREAD *a7,
        char a8,
        int a9,
        unsigned __int64 *a10)
{
  __int64 result; // rax
  __int64 v11; // r8
  SIZE_T v12; // r9
  unsigned __int64 *v13; // rbx
  int v14; // [rsp+38h] [rbp-70h]
  __int128 v15; // [rsp+70h] [rbp-38h] BYREF
  _BYTE v16[40]; // [rsp+80h] [rbp-28h] BYREF

  a9 = 0;
  v15 = 0LL;
  if ( (KiBugCheckActive & 3) == 0 || IoPreparedTriageDumpData )
  {
    return 3221225473LL;
  }
  IopUpdateMinidumpContext(a1, a2, a3, a4, a5, a6, a7, v14, 1);
  MmSnapTriageDumpInformation((__int64)a6, (__int64)v16, v11, v12);
  *(_QWORD *)&v15 = (unsigned int)IopNumTriageDumpDataBlocks | 0x10000000000LL;
  *((_QWORD *)&v15 + 1) = IopTriageDumpDataBlocks;
  v13 = a10;
  result = IoFillTriageDumpBuffer(
             0x3E000u,
             a10,
             1,
             a8 != 0 ? 3319 : 3583,
             0LL,
             (__int64)a6,
             a7,
             CmNtCSDVersion,
             65,
             1u,
             (__int64)&v15,
             (unsigned int *)&v15,
             &a9);
  if ( (int)result >= 0 )
  {
    IoPreparedTriageDumpData = v13;
  }
  return result;
}
