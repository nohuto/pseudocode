/*
 * XREFs of ??0CTouchProcessor@@QEAA@XZ
 * Callers:
 *     ??0CPTPProcessor@@AEAA@XZ
 *     ?Initialize@CTouchProcessor@@SAJXZ
 * Callees:
 *     ?Initialize@CEResourceLock@@QEAA_NXZ
 *     isChildPartition
 */

CTouchProcessor *__fastcall CTouchProcessor::CTouchProcessor(CTouchProcessor *this, __int64 a2, __int64 a3)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CBaseProcessor::`vftable';
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 7) = (char *)this + 48;
  *((_QWORD *)this + 6) = (char *)this + 48;
  *((_QWORD *)this + 9) = (char *)this + 64;
  *((_QWORD *)this + 8) = (char *)this + 64;
  *((_QWORD *)this + 11) = (char *)this + 80;
  *((_QWORD *)this + 10) = (char *)this + 80;
  *((_WORD *)this + 48) = 2;
  if ( isChildPartition((__int64)this, a2, a3) )
  {
    *((_WORD *)this + 48) = 0x4000;
  }
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  CEResourceLock::Initialize((CTouchProcessor *)((char *)this + 32));
  return this;
}
