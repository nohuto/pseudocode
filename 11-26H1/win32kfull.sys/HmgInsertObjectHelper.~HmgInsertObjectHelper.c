/*
 * XREFs of ??1HmgInsertObjectHelper@@QEAA@XZ
 * Callers:
 *     ?bInit@UMPDOBJ@@QEAAHXZ
 *     ?hCreate@COLORTRANSFORMOBJ@@QEAAPEAXAEAVXDCOBJ@@PEAUtagLOGCOLORSPACEW@@PEAXK2K2K@Z
 *     EngCreateDriverObj
 *     NtGdiCreateServerMetaFile
 * Callees:
 *     <none>
 */

void __fastcall HmgInsertObjectHelper::~HmgInsertObjectHelper(HmgInsertObjectHelper *this)
{
  __int64 v1; // rax

  v1 = *((_QWORD *)this + 4);
  if ( v1 && !*((_BYTE *)this + 40) )
  {
    _InterlockedDecrement16((volatile signed __int16 *)(v1 + 12));
  }
  PopThreadGuardedObject((__int64)this);
}
