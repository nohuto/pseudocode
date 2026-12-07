/*
 * XREFs of ?Repeat@KeyframeSequence@@QEAAXH@Z
 * Callers:
 *     ?CalculateValueWorker@CKeyframeAnimation@@UEAAJPEAVCExpressionValueStack@@PEAUCalculateValueResult@@@Z
 * Callees:
 *     ?ConfigureTimer@KeyframeSequence@@QEAAXXZ
 *     ?Play@KeyframeSequence@@QEAAXXZ
 *     ModuleFailFastForHRESULT
 */

void __fastcall KeyframeSequence::Repeat(KeyframeSequence *this, int a2)
{
  KeyframeSequence *v4; // rcx
  __int64 v5; // r8
  unsigned int v6; // r9d
  __int64 v7; // r10
  void *retaddr; // [rsp+28h] [rbp+0h]

  KeyframeSequence::ConfigureTimer(this);
  KeyframeSequence::Play(v4);
  *((_DWORD *)this + 21) += a2;
  v5 = 0LL;
  v6 = *((_DWORD *)this + 26);
  if ( v6 )
  {
    v7 = *((_QWORD *)this + 12);
    do
    {
      if ( *(_DWORD *)(*(_QWORD *)(v7 + 24 * v5 + 8) + 20LL) != 1
        && (unsigned int)(*(_DWORD *)(*(_QWORD *)(v7 + 24 * v5 + 8) + 20LL) - 2) >= 2 )
      {
        ModuleFailFastForHRESULT(0x8000FFFF, retaddr);
      }
      v5 = (unsigned int)(v5 + 1);
    }
    while ( (unsigned int)v5 < v6 );
  }
}
