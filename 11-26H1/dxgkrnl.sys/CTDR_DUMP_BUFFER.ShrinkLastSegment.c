/*
 * XREFs of ?ShrinkLastSegment@CTDR_DUMP_BUFFER@@AEAAXXZ
 * Callers:
 *     ??_GCTDR_DUMP_BUFFER@@QEAAPEAXI@Z
 *     ?AddSegment@CTDR_DUMP_BUFFER@@QEAAPEAXKK@Z
 *     ?TdrCollectDbgInfoStage1@@YAXPEAU_TDR_RECOVERY_CONTEXT@@_NIPEAX@Z
 *     ?TdrCollectDbgInfoStage2@@YAXPEAU_TDR_RECOVERY_CONTEXT@@@Z
 * Callees:
 *     <none>
 */

void __fastcall CTDR_DUMP_BUFFER::ShrinkLastSegment(CTDR_DUMP_BUFFER *this)
{
  __int16 v1; // ax
  __int64 v3; // rdx
  __int64 v4; // r9
  __int64 v5; // r10
  int v6; // ecx
  __int64 v7; // rcx
  bool v8; // zf
  int v9; // ecx

  v1 = *((_WORD *)this + 10);
  if ( v1 )
  {
    v3 = *((_QWORD *)this + 1);
    v4 = *(unsigned int *)(v3 + 8LL * (unsigned __int16)(v1 - 1) + 8);
    v5 = v3 + v4;
    if ( !(v3 + v4) )
    {
      goto LABEL_11;
    }
    v6 = *((_DWORD *)this + 6) - v4;
    if ( !v6 )
    {
      goto LABEL_11;
    }
    v7 = (unsigned int)(v6 - 1);
    if ( (_DWORD)v7 )
    {
      do
      {
        if ( *(_BYTE *)(v5 + v7) )
        {
          break;
        }
        v8 = (_DWORD)v7 == 1;
        v7 = (unsigned int)(v7 - 1);
      }
      while ( !v8 );
    }
    if ( !*(_BYTE *)(v7 + v5) || (v9 = v7 + 1) == 0 )
    {
LABEL_11:
      v9 = 1;
    }
    *((_DWORD *)this + 6) = v9 + v4;
  }
}
