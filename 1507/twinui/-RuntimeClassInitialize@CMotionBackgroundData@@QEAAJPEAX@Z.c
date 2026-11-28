/*
 * XREFs of ?RuntimeClassInitialize@CMotionBackgroundData@@QEAAJPEAX@Z @ 0x1805613C4
 * Callers:
 *     ?RuntimeClassInitialize@CMotionBackgroundData@@QEAAJPEBG@Z @ 0x18056145C (-RuntimeClassInitialize@CMotionBackgroundData@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?_Load@CMotionBackgroundData@@AEAAJXZ @ 0x1805614C4 (-_Load@CMotionBackgroundData@@AEAAJXZ.c)
 */

__int64 __fastcall CMotionBackgroundData::RuntimeClassInitialize(CMotionBackgroundData *this, HANDLE hFile)
{
  unsigned int v4; // ebx
  HANDLE FileMappingW; // rax
  LPVOID v6; // rax

  v4 = -2147467259;
  FileMappingW = CreateFileMappingW(hFile, 0LL, 2u, 0, 0, 0LL);
  *((_QWORD *)this + 3) = FileMappingW;
  if ( FileMappingW != (HANDLE)-1LL )
  {
    v6 = MapViewOfFile(FileMappingW, 4u, 0, 0, 0LL);
    *((_QWORD *)this + 6) = v6;
    if ( v6 )
    {
      *((_QWORD *)this + 5) = GetFileSize(hFile, 0LL);
      return (unsigned int)CMotionBackgroundData::_Load(this);
    }
  }
  return v4;
}
