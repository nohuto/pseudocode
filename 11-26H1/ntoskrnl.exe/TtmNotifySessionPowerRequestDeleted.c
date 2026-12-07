/*
 * XREFs of TtmNotifySessionPowerRequestDeleted
 * Callers:
 *     PopPowerRequestDelete
 * Callees:
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     TtmiLogError
 *     TtmiLogSessionPowerRequestDeleted
 *     TtmpAcquireSessionById
 */

void __fastcall TtmNotifySessionPowerRequestDeleted(unsigned int a1, int a2)
{
  unsigned __int64 v2; // r14
  int v4; // eax
  __int64 v5; // r8
  __int64 v6; // rdi
  char v7; // bl
  _QWORD *i; // rdx
  _QWORD *v9; // rcx
  __int64 v10; // [rsp+80h] [rbp+48h] BYREF

  v2 = a2;
  v10 = 0LL;
  v4 = TtmpAcquireSessionById(&v10, a1);
  v6 = v10;
  if ( v4 >= 0 )
  {
    if ( *(_DWORD *)(v10 + 272) )
    {
      v5 = -1LL << (*(_DWORD *)(v10 + 276) & 0x1F);
      v7 = 1;
      for ( i = (_QWORD *)(*(_QWORD *)(v10 + 280)
                         + 8
                         * (((*(_DWORD *)(v10 + 276) >> 5) - 1) & (37
                                                                 * (37
                                                                  * (37
                                                                   * (37
                                                                    * (37
                                                                     * (37
                                                                      * (37 * (unsigned __int8)(v5 & v2)
                                                                       + (unsigned __int8)((unsigned __int16)(v5 & v2) >> 8))
                                                                      + (unsigned __int8)(((unsigned int)v5 & (unsigned int)v2) >> 16))
                                                                     + (((unsigned int)v5 & (unsigned int)v2) >> 24))
                                                                    + (unsigned __int8)((v5 & v2) >> 32))
                                                                   + (unsigned __int8)((unsigned __int16)((v5 & v2) >> 32) >> 8))
                                                                  + (unsigned __int8)((v5 & v2) >> 48))
                                                                 + ((v5 & v2) >> 56)
                                                                 - 877075889))); ; i = (_QWORD *)*i )
      {
        v9 = (_QWORD *)*i;
        if ( (*i & 1) != 0 )
        {
          break;
        }
        if ( (v5 & v9[1]) == (v5 & v2) )
        {
          *i = *v9;
          --*(_DWORD *)(v6 + 272);
          *v9 |= 0x8000000000000002uLL;
          if ( !v9 )
          {
            break;
          }
          ExFreePoolWithTag(v9, 'RPtT');
          goto LABEL_11;
        }
      }
    }
    v7 = 0;
LABEL_11:
    LOBYTE(v5) = v7;
    TtmiLogSessionPowerRequestDeleted(a1, (unsigned int)v2, v5);
  }
  else
  {
    TtmiLogError("TtmNotifySessionPowerRequestDeleted", 3623, v4, -1);
  }
  if ( v6 )
  {
    ExReleaseResourceLite(&TtmpSessionLock);
    KeLeaveCriticalRegion();
  }
}
