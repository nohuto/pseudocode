/*
 * XREFs of ?RuntimeClassInitialize@CMotionBackgroundData@@QEAAJPEBG@Z @ 0x18056145C
 * Callers:
 *     ??$MakeAndInitialize@VCMotionBackgroundData@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCMotionBackgroundData@@AEAPEBG@Z @ 0x18055E39C (--$MakeAndInitialize@VCMotionBackgroundData@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCMotion.c)
 * Callees:
 *     ?RuntimeClassInitialize@CMotionBackgroundData@@QEAAJPEAX@Z @ 0x1805613C4 (-RuntimeClassInitialize@CMotionBackgroundData@@QEAAJPEAX@Z.c)
 */

__int64 __fastcall CMotionBackgroundData::RuntimeClassInitialize(CMotionBackgroundData *this, LPCWSTR lpFileName)
{
  unsigned int v3; // ebx
  HANDLE FileW; // rax

  v3 = -2147467259;
  FileW = CreateFileW(lpFileName, 0x80000000, 1u, 0LL, 3u, 0, 0LL);
  *((_QWORD *)this + 2) = FileW;
  if ( FileW != (HANDLE)-1LL )
    return (unsigned int)CMotionBackgroundData::RuntimeClassInitialize(this, FileW);
  return v3;
}
