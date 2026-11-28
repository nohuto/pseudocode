/*
 * XREFs of ?IsDone@NewMenuExtIterator@@QEAA_NXZ @ 0x18002CDA8
 * Callers:
 *     ?Current@NewMenuExtIterator@@QEAA_NPEAUNEWOBJECTINFO@@PEAPEAUHKEY__@@@Z @ 0x18002CC90 (-Current@NewMenuExtIterator@@QEAA_NPEAUNEWOBJECTINFO@@PEAPEAUHKEY__@@@Z.c)
 *     ?BuildNewObjectInfoCache@CNewMenu@@AEAAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@PEAG@Z @ 0x18002F800 (-BuildNewObjectInfoCache@CNewMenu@@AEAAXAEAV-$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-$CSi.c)
 * Callees:
 *     ?IsRegDone@NewMenuExtIterator@@AEAA_NXZ @ 0x18002E238 (-IsRegDone@NewMenuExtIterator@@AEAA_NXZ.c)
 */

bool __fastcall NewMenuExtIterator::IsDone(NewMenuExtIterator *this)
{
  return (!*(_QWORD *)this || *(_QWORD *)(*(_QWORD *)this + 8LL) >= *(_QWORD *)(*(_QWORD *)this + 16LL))
      && NewMenuExtIterator::IsRegDone(this);
}
