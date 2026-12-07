/*
 * XREFs of ?IsDone@NewMenuExtIterator@@QEAA_NXZ
 * Callers:
 *     ?BuildNewObjectInfoCache@CNewMenu@@AEAAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@PEAG@Z
 *     ?Current@NewMenuExtIterator@@QEAA_NPEAUNEWOBJECTINFO@@PEAPEAUHKEY__@@@Z
 * Callees:
 *     ?IsRegDone@NewMenuExtIterator@@AEAA_NXZ
 */

bool __fastcall NewMenuExtIterator::IsDone(NewMenuExtIterator *this)
{
  return (!*(_QWORD *)this || *(_QWORD *)(*(_QWORD *)this + 8LL) >= *(_QWORD *)(*(_QWORD *)this + 16LL))
      && NewMenuExtIterator::IsRegDone(this);
}
