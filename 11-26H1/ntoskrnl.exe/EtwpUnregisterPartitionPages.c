/*
 * XREFs of EtwpUnregisterPartitionPages
 * Callers:
 *     EtwpFreePartitionMemory
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockExclusive
 */

__int64 __fastcall EtwpUnregisterPartitionPages(_QWORD *a1, __int64 a2)
{
  __int64 v4; // r14
  void *v5; // rbx
  KIRQL v6; // r12
  unsigned int v7; // r8d
  __int64 v8; // r11
  __int64 v9; // r15
  unsigned int v10; // r9d
  _QWORD *v11; // r8
  _QWORD *i; // rdx
  __int64 v14; // [rsp+28h] [rbp-10h]

  v4 = 0LL;
  v5 = 0LL;
  v6 = ExAcquireSpinLockExclusive(&dword_140F03D50);
  v7 = (unsigned int)dword_140F03D44 >> 5;
  if ( (unsigned int)dword_140F03D44 >> 5 )
  {
    v8 = -1LL << (dword_140F03D44 & 0x1F);
    v9 = a2 & v8;
    v10 = v7 - 1;
    v11 = (char *)qword_140F03D48
        + 8
        * ((v7 - 1) & (37
                     * (37
                      * (37
                       * (37 * (37 * (37 * (37 * (unsigned __int8)v9 + BYTE1(v9)) + BYTE2(v9)) + BYTE3(v9)) + BYTE4(v9))
                       + BYTE5(v9))
                      + BYTE6(v9))
                     + HIBYTE(v9)
                     - 877075889));
    while ( 1 )
    {
      v11 = (_QWORD *)*v11;
      if ( ((unsigned __int8)v11 & 1) != 0 )
      {
        break;
      }
      if ( v9 == (v8 & v11[1]) )
      {
        if ( v11 )
        {
          v4 = v11[2];
          v5 = v11;
          if ( a1 )
          {
            *a1 = v11[3];
          }
          v14 = v8 & v11[1];
          for ( i = (char *)qword_140F03D48
                  + 8
                  * ((37
                    * (37
                     * (37
                      * (37 * (37 * (37 * (37 * (unsigned __int8)v14 + BYTE1(v14)) + BYTE2(v14)) + BYTE3(v14))
                       + BYTE4(v14))
                      + BYTE5(v14))
                     + BYTE6(v14))
                    + HIBYTE(v14)
                    - 877075889) & v10); (*i & 1) == 0; i = (_QWORD *)*i )
          {
            if ( (_QWORD *)*i == v11 )
            {
              *i = *v11;
              --EtwpMdlTable;
              *v11 |= 0x8000000000000002uLL;
              goto LABEL_13;
            }
          }
        }
        break;
      }
    }
  }
LABEL_13:
  ExReleaseSpinLockExclusive(&dword_140F03D50, v6);
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 'OwtE');
  }
  return v4;
}
