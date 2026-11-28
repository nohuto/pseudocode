/*
 * XREFs of NtfsRemoveCachedRun @ 0x1401412F0
 * Callers:
 *     NtfsEvalSmartTrimState @ 0x1400CC338 (NtfsEvalSmartTrimState.c)
 *     NtfsInitializeMftZone @ 0x1401396C8 (NtfsInitializeMftZone.c)
 *     NtfsAllocateClustersPriv @ 0x140143940 (NtfsAllocateClustersPriv.c)
 *     NtfsChangeVolumeSize @ 0x140278B2C (NtfsChangeVolumeSize.c)
 * Callees:
 *     NtfsRemoveCachedRunInTier @ 0x140141420 (NtfsRemoveCachedRunInTier.c)
 */

void __fastcall NtfsRemoveCachedRun(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v6; // rsi
  _QWORD *v7; // rbx
  __int64 v8; // r13
  _QWORD *v9; // rbp
  bool v10; // r15
  _QWORD *v11; // rdi
  __int64 v12; // r9
  __int64 v13; // r8
  _QWORD *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r9
  _QWORD *v18; // [rsp+68h] [rbp+20h]

  if ( a4 )
  {
    v6 = (_QWORD *)(a2 + 512);
    v7 = *(_QWORD **)(a2 + 512);
    v18 = (_QWORD *)(a2 + 512);
    if ( v7 != (_QWORD *)(a2 + 512) )
    {
      v8 = a3 + a4;
      do
      {
        v9 = v7 - 1;
        v10 = 0;
        v11 = 0LL;
        v12 = v8 - 1;
        v13 = a3;
        if ( v7 != (_QWORD *)8 )
        {
LABEL_5:
          if ( v9[4] )
          {
            v14 = v9 + 9;
            if ( !v11 )
              v11 = v9 + 9;
            while ( 1 )
            {
              v11 = (_QWORD *)*v11;
              if ( v11 == v14 )
                break;
              if ( v11[4] )
              {
                v15 = v11[2];
                if ( v12 >= v15 )
                {
                  v16 = v11[3];
                  if ( a3 <= v16 )
                  {
                    if ( (_QWORD *)*v11 != v14 )
                      v10 = v12 > v16;
                    if ( a3 < v15 )
                      v13 = v11[2];
                    if ( v12 > v16 )
                      v12 = v11[3];
                    v17 = v12 - v13 + 1;
                    if ( v13 != -1 )
                    {
                      NtfsRemoveCachedRunInTier(a1, v7 - 1, v13, v17);
                      if ( v10 )
                      {
                        v13 = a3;
                        v12 = v8 - 1;
                        v10 = 0;
                        goto LABEL_5;
                      }
                    }
                    break;
                  }
                }
              }
            }
          }
          v6 = v18;
        }
        v7 = (_QWORD *)*v7;
      }
      while ( v7 != v6 );
    }
  }
}
