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
  __int64 v5; // rdi
  __int64 v6; // r8
  _QWORD *i; // rdx
  _QWORD *v8; // rcx
  __int64 v9; // [rsp+80h] [rbp+48h] BYREF

  v2 = a2;
  v9 = 0LL;
  v4 = TtmpAcquireSessionById(&v9, a1);
  v5 = v9;
  if ( v4 >= 0 )
  {
    if ( *(_DWORD *)(v9 + 272) )
    {
      v6 = -1LL << (*(_DWORD *)(v9 + 276) & 0x1F);
      for ( i = (_QWORD *)(*(_QWORD *)(v9 + 280)
                         + 8
                         * (((*(_DWORD *)(v9 + 276) >> 5) - 1) & (37
                                                                * (37
                                                                 * (37
                                                                  * (37
                                                                   * (37
                                                                    * (37
                                                                     * (37 * (unsigned __int8)(v6 & v2)
                                                                      + (unsigned __int8)((unsigned __int16)(v6 & v2) >> 8))
                                                                     + (unsigned __int8)(((unsigned int)v6 & (unsigned int)v2) >> 16))
                                                                    + (((unsigned int)v6 & (unsigned int)v2) >> 24))
                                                                   + (unsigned __int8)((v6 & v2) >> 32))
                                                                  + (unsigned __int8)((unsigned __int16)((v6 & v2) >> 32) >> 8))
                                                                 + (unsigned __int8)((v6 & v2) >> 48))
                                                                + ((v6 & v2) >> 56)
                                                                - 877075889))); ; i = (_QWORD *)*i )
      {
        v8 = (_QWORD *)*i;
        if ( (*i & 1) != 0 )
        {
          break;
        }
        if ( (v6 & v8[1]) == (v6 & v2) )
        {
          *i = *v8;
          --*(_DWORD *)(v5 + 272);
          *v8 |= 0x8000000000000002uLL;
          if ( v8 )
          {
            ExFreePoolWithTag(v8, 'RPtT');
          }
          break;
        }
      }
    }
    TtmiLogSessionPowerRequestDeleted(a1, (unsigned int)v2);
  }
  else
  {
    TtmiLogError("TtmNotifySessionPowerRequestDeleted", 3623, v4, -1);
  }
  if ( v5 )
  {
    ExReleaseResourceLite(&TtmpSessionLock);
    KeLeaveCriticalRegion();
  }
}
