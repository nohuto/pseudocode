/*
 * XREFs of MiPrepareDataViewSubsections
 * Callers:
 *     MiMapViewOfDataSection
 * Callees:
 *     MiAddViewsForSection
 *     MiCheckPurgeAndUpMapCount
 *     MiDereferenceControlArea
 *     MiGetCommittedPages
 *     MiGetControlAreaPtes
 *     MiLocatePagefileSubsection
 *     MiLocateSubsectionNode
 */

__int64 __fastcall MiPrepareDataViewSubsections(__int64 *a1)
{
  unsigned __int64 v1; // rbp
  __int64 v3; // rbx
  unsigned __int64 *v4; // rsi
  unsigned __int64 v5; // r12
  unsigned __int64 v6; // r14
  bool v7; // bl
  unsigned __int64 v8; // r15
  LONG **SubsectionNode; // r13
  unsigned __int64 v10; // rsi
  int v11; // ebx
  unsigned __int64 v12; // r14
  LONG *v13; // rax
  unsigned __int64 CommittedPages; // rax
  unsigned __int64 v16; // [rsp+60h] [rbp+8h] BYREF
  __int64 v17; // [rsp+68h] [rbp+10h]
  unsigned __int64 ControlAreaPtes; // [rsp+70h] [rbp+18h]

  v1 = a1[3];
  v3 = *a1;
  v4 = (unsigned __int64 *)a1[2];
  MiCheckPurgeAndUpMapCount(v1);
  v5 = *v4;
  v6 = *v4 >> 12;
  v17 = *(_QWORD *)(v3 + 24);
  ControlAreaPtes = MiGetControlAreaPtes(v1);
  if ( v6 >= ControlAreaPtes )
  {
    MiDereferenceControlArea(v1);
    return 3221225503LL;
  }
  else
  {
    v7 = 0;
    v8 = 1LL;
    if ( *(_QWORD *)(v1 + 64) )
    {
      SubsectionNode = (LONG **)MiLocateSubsectionNode(v1, *v4, 0);
    }
    else
    {
      v16 = v6;
      SubsectionNode = (LONG **)MiLocatePagefileSubsection((unsigned int *)(v1 + 128), &v16);
      if ( !a1[6] && *((_DWORD *)a1 + 8) == 24 )
      {
        v7 = (*(_DWORD *)(v1 + 56) & 0x1000) != 0;
      }
    }
    v10 = *((unsigned int *)SubsectionNode + 9) | ((unsigned __int64)((_DWORD)SubsectionNode[4] & 0xFFC0) << 26);
    if ( !v7 )
    {
      v8 = ((v5 + v17) >> 12) - v10;
    }
    v11 = MiAddViewsForSection(SubsectionNode, v8, 4u);
    if ( v11 < 0 )
    {
      MiDereferenceControlArea(v1);
    }
    else
    {
      v12 = v6 - v10;
      a1[10] = (__int64)SubsectionNode;
      v13 = SubsectionNode[1];
      a1[11] = v12;
      a1[12] = v8;
      a1[9] = (__int64)&v13[2 * v12];
      if ( !*(_QWORD *)(v1 + 64) && a1[6] )
      {
        CommittedPages = MiGetCommittedPages((_QWORD *)v1);
        if ( CommittedPages < ControlAreaPtes )
        {
          a1[8] = ((a1[6] & 0xFFF) != 0) + ((unsigned __int64)a1[6] >> 12);
        }
      }
    }
    return (unsigned int)v11;
  }
}
