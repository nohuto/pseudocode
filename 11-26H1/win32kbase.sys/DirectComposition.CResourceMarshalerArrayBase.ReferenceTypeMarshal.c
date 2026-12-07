/*
 * XREFs of ?ReferenceTypeMarshal@CResourceMarshalerArrayBase@DirectComposition@@IEAA_NPEAPEAVCBatch@2@IW4MILCMD@@1@Z
 * Callers:
 *     ?Marshal@?$CResourceMarshalerArray@$0BB@$0O@$00$0DB@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@I@Z
 *     ?Marshal@?$CResourceMarshalerArray@$0BBA@$0BAP@$0A@$0JI@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@I@Z
 *     ?Marshal@?$CResourceMarshalerArray@$0BGN@$0BGO@$0A@$09@DirectComposition@@QEAA_NPEAPEAVCBatch@2@I@Z
 *     ?Marshal@?$CResourceMarshalerArray@$0BMB@$0BMC@$0A@$0BA@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@I@Z
 *     ?Marshal@?$CResourceMarshalerArray@$0BMJ@$0BMK@$0A@$0DC@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@I@Z
 *     ?Marshal@?$CResourceMarshalerArray@$0BMN@$0BMO@$0A@$0BP@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@I@Z
 *     ?Marshal@?$CResourceMarshalerArray@$0BOI@$0BOJ@$0A@$0BE@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@I@Z
 *     ?Marshal@?$CResourceMarshalerArray@$0CCD@$0CCE@$0A@$0FB@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@I@Z
 *     ?Marshal@?$CResourceMarshalerArray@$0CCF@$0CCG@$0A@$0EA@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@I@Z
 *     ?Marshal@?$CResourceMarshalerArray@$0CCO@$0CCP@$0A@$0JK@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@I@Z
 *     ?Marshal@?$CResourceMarshalerArray@$0CDA@$0CDB@$0A@$0JK@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@I@Z
 *     ?Marshal@?$CResourceMarshalerArray@$0CII@$0CIJ@$0A@$0HL@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@I@Z
 *     ?Marshal@?$CResourceMarshalerArray@$0CIK@$0CIL@$0A@$0HE@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@I@Z
 *     ?Marshal@?$CResourceMarshalerArray@$0CND@$0CNE@$0A@$0JC@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@I@Z
 *     ?Marshal@?$CResourceMarshalerArray@$0CNF@$0CNG@$0A@$0JB@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@I@Z
 *     ?Marshal@?$CResourceMarshalerArray@$0COE@$0COF@$00$0JK@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@I@Z
 *     ?Marshal@?$CResourceMarshalerArray@$0EC@$0EA@$0A@$0DB@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@I@Z
 *     ?Marshal@?$CResourceMarshalerArray@$0EE@$0EB@$0A@$0DB@$0FG@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@I@Z
 *     ?Marshal@?$CResourceMarshalerArray@$0EH@$0EG@$0A@$0JI@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@I@Z
 *     ?Marshal@?$CResourceMarshalerArray@$0IO@$0IL@$0A@$0DB@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@I@Z
 *     ?Marshal@?$CResourceMarshalerArray@$0NE@$0NB@$0A@$0FM@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@I@Z
 *     ?Marshal@?$CResourceMarshalerArray@$0NG@$0NC@$0A@$0BP@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@I@Z
 *     ?Marshal@?$CResourceMarshalerArray@$0OB@$0NO@$0A@$0FP@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@I@Z
 *     ?Marshal@?$CResourceMarshalerArray@$0OI@$0NP@$0A@$0GA@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@I@Z
 * Callees:
 *     ?EnsureBatchBuffer@CBatch@DirectComposition@@SA_NPEAPEAV12@_KPEAPEAX@Z
 *     ?GetBatchFragment@CApplicationChannel@DirectComposition@@QEAAPEAVCBatch@2@K_N00@Z
 */

bool __fastcall DirectComposition::CResourceMarshalerArrayBase::ReferenceTypeMarshal(
        _QWORD *a1,
        struct DirectComposition::CBatch ***a2,
        int a3,
        int a4,
        int a5)
{
  __int64 v5; // r10
  __int64 i; // rsi
  struct DirectComposition::CBatch **v12; // rbx
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rax
  __int64 v15; // rdx
  unsigned __int64 v16; // rsi
  char *v17; // rdx
  int v18; // eax
  __int64 v19; // r8
  _DWORD *v20; // rdx
  int v21; // r9d
  __int64 v22; // rcx
  struct DirectComposition::CBatch *BatchFragment; // rax
  void *v24; // [rsp+50h] [rbp+8h] BYREF

  v5 = a1[2];
  for ( i = a1[1]; v5 != i; i = a1[1] )
  {
    v12 = *a2;
    v13 = 4096LL - *((_QWORD *)(*a2)[17] + 5);
    v14 = 16LL;
    if ( v5 == -1 )
    {
      v14 = 12LL;
    }
    if ( v13 < v14 )
    {
      BatchFragment = DirectComposition::CApplicationChannel::GetBatchFragment(
                        v12[1],
                        *((_DWORD *)v12 + 4),
                        (_BYTE)v12[4] & 1,
                        1,
                        0);
      if ( !BatchFragment )
      {
        return a1[2] == a1[1];
      }
      *((_BYTE *)v12[17] + 64) = 0;
      *v12 = BatchFragment;
      *a2 = (struct DirectComposition::CBatch **)BatchFragment;
      i = a1[1];
      v13 = 4096LL - *(_QWORD *)(*((_QWORD *)BatchFragment + 17) + 40LL);
    }
    v15 = a1[2];
    if ( v15 == -1 )
    {
      a1[2] = 0LL;
      v15 = 0LL;
    }
    v16 = i - v15;
    v24 = 0LL;
    if ( v16 >= (v13 - 12) >> 2 )
    {
      LODWORD(v16) = (v13 - 12) >> 2;
    }
    DirectComposition::CBatch::EnsureBatchBuffer(a2, (unsigned int)(4 * v16 + 12), &v24);
    v17 = (char *)v24;
    *(_DWORD *)v24 = 4 * v16 + 12;
    *(_QWORD *)(v17 + 4) = 0LL;
    v18 = a4;
    if ( a1[2] )
    {
      v18 = a5;
    }
    *((_DWORD *)v17 + 1) = v18;
    *((_DWORD *)v17 + 2) = a3;
    if ( (_DWORD)v16 )
    {
      v19 = a1[2];
      v20 = v17 + 12;
      v21 = v16;
      do
      {
        v22 = v19++;
        *v20++ = *(_DWORD *)(*(_QWORD *)(*a1 + 8 * v22) + 32LL);
        --v21;
      }
      while ( v21 );
      a1[2] += (unsigned int)v16;
    }
    v5 = a1[2];
  }
  return a1[2] == a1[1];
}
