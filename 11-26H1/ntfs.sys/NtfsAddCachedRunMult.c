/*
 * XREFs of NtfsAddCachedRunMult
 * Callers:
 *     NtfsFindFreeBitmapRun
 *     NtfsScanBitmapRange
 * Callees:
 *     NtfsAttachCorruptionSimple
 *     NtfsAttachRepairInfoPriv
 *     NtfsInsertCachedRunInTier
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsAddCachedRunMult(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned int a5, char a6)
{
  unsigned int v6; // r12d
  __int64 result; // rax
  __int64 v8; // r10
  __int64 v9; // r8
  __int64 **v10; // r11
  unsigned __int16 v11; // bx
  __int64 v12; // rdx
  __int64 v13; // rdi
  __int64 v14; // rcx
  char v15; // r10
  _QWORD **v16; // r8
  _QWORD *v17; // r15
  __int64 v18; // r13
  _QWORD *v19; // r12
  _QWORD *v20; // rsi
  bool v21; // bp
  __int64 v22; // r9
  __int64 v23; // r8
  _QWORD *v24; // r14
  _QWORD *v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // r9
  unsigned __int16 v29; // [rsp+42h] [rbp-56h]
  __int64 v33; // [rsp+B8h] [rbp+20h]

  v33 = a4;
  v6 = a5;
  result = 0LL;
  v29 = 0;
  v8 = a3;
  v9 = a2;
  v10 = (__int64 **)a1;
  v11 = 0;
  if ( a5 )
  {
    while ( 1 )
    {
      v12 = *(unsigned int *)(a4 + 8LL * v11 + 4);
      v13 = v8 + *(unsigned int *)(a4 + 8LL * v11);
      if ( v13 )
      {
        v14 = *(_QWORD *)(v9 + 5368);
        if ( v14 >= *(_QWORD *)(v9 + 296) )
        {
          v14 = *(_QWORD *)(v9 + 296);
        }
        if ( v13 < v14 )
        {
          if ( v13 + v12 > v14 )
          {
            v12 = v14 - v13;
          }
          v15 = a6 != 0;
          if ( v12 )
          {
            v16 = (_QWORD **)(v9 + 512);
            v17 = *v16;
            if ( *v16 != v16 )
            {
              v18 = v13 + v12;
              v19 = v16;
              do
              {
                v20 = v17 - 1;
                v21 = 0;
                v22 = v18 - 1;
                v23 = v13;
                v24 = 0LL;
                if ( v17 != (_QWORD *)8 )
                {
LABEL_12:
                  if ( v20[4] )
                  {
                    v25 = v20 + 9;
                    if ( !v24 )
                    {
                      v24 = v20 + 9;
                    }
                    while ( 1 )
                    {
                      v24 = (_QWORD *)*v24;
                      if ( v24 == v25 )
                      {
                        break;
                      }
                      if ( v24[4] )
                      {
                        v26 = v24[2];
                        if ( v22 >= v26 )
                        {
                          v27 = v24[3];
                          if ( v13 <= v27 )
                          {
                            if ( (_QWORD *)*v24 != v25 )
                            {
                              v21 = v22 > v27;
                            }
                            if ( v13 < v26 )
                            {
                              v23 = v24[2];
                            }
                            if ( v22 > v27 )
                            {
                              v22 = v24[3];
                            }
                            v28 = v22 - v23 + 1;
                            if ( v23 != -1 )
                            {
                              if ( !NtfsInsertCachedRunInTier(v10, (__int64)(v17 - 1), v23, v28, v15) )
                              {
                                goto LABEL_29;
                              }
                              v15 = a6 != 0;
                              v10 = (__int64 **)a1;
                              if ( v21 )
                              {
                                v23 = v13;
                                v22 = v18 - 1;
                                v21 = 0;
                                goto LABEL_12;
                              }
                            }
                            break;
                          }
                        }
                      }
                    }
                  }
                }
                v17 = (_QWORD *)*v17;
              }
              while ( v17 != v19 );
LABEL_29:
              v11 = v29;
              v6 = a5;
            }
          }
        }
      }
      else if ( v10 )
      {
        NtfsAttachCorruptionSimple((__int64)v10, 1u, 2050, 0xCE000422F2LL, 0);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, 0xCE000422F2LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x422F2u);
        }
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 271090LL);
      }
      result = ++v11;
      v29 = v11;
      if ( v11 >= v6 )
      {
        break;
      }
      v9 = a2;
      v10 = (__int64 **)a1;
      a4 = v33;
      v8 = a3;
    }
  }
  return result;
}
