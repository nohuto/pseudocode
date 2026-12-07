/*
 * XREFs of ?ShouldGenerateMessagesForNode@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@PEBUCPointerInfoNode@@H@Z
 * Callers:
 *     ?CheckandDeliverContainerInput@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@HH@Z
 *     ?GenerateMessagesCore@CTouchProcessor@@QEAAHHHHPEBUCPointerInputFrame@@@Z
 *     ?GeneratePointerInputMessages@CTouchProcessor@@IEAAXPEBUCPointerInputFrame@@KHHKKH@Z
 *     ?ProcessPrimaryDown@CTouchProcessor@@IEAAHPEBUCPointerInputFrame@@_N@Z
 * Callees:
 *     ?GetPointerInfoNodeQFrame@CTouchProcessor@@AEAAPEBUCPointerQFrame@@PEBUCPointerInputFrame@@PEBUCPointerInfoNode@@@Z
 *     ?IsForManipulationThread@CPointerInfoNode@@QEBAHXZ
 */

__int64 __fastcall CTouchProcessor::ShouldGenerateMessagesForNode(
        CTouchProcessor *this,
        const struct CPointerInputFrame *a2,
        const struct CPointerInfoNode *a3,
        int a4)
{
  unsigned int v4; // ebx
  int v8; // eax

  v4 = 0;
  if ( *((_QWORD *)a3 + 2) )
  {
    if ( (*((_DWORD *)CTouchProcessor::GetPointerInfoNodeQFrame(this, a2, a3) + 35) & 4) == 0
      && CPointerInfoNode::IsForManipulationThread(a3) == (a4 != 0) )
    {
      if ( !a4 )
      {
        return 1;
      }
      v8 = *((_DWORD *)a3 + 1);
      if ( (v8 & 0x200) != 0 && (v8 & 0x400) == 0 )
      {
        return 1;
      }
    }
  }
  return v4;
}
