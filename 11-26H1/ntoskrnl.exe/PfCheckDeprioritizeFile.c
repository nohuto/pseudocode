/*
 * XREFs of PfCheckDeprioritizeFile
 * Callers:
 *     CcUnmapVacb
 *     MiUnmapVad
 *     MiUnmapViewOfSection
 *     MmAccessFault
 *     NtUnmapViewOfSection
 *     NtUnmapViewOfSectionEx
 * Callees:
 *     PfLockSharedRelease
 *     PfLockSharedTryAcquire
 *     PfpPartitionDereferenceParent
 *     PfpPartitionReferenceParentSafeByProcess
 *     PfpRpLogDeprioEvent
 */

__int64 __fastcall PfCheckDeprioritizeFile(__int64 a1, int a2, __int64 a3, int a4)
{
  unsigned int v4; // esi
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // rbx
  char v13; // cl
  __int64 v14; // r11
  __int64 v15; // rax
  unsigned __int64 v16; // r8
  __int64 *v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // r9
  __int64 v21; // [rsp+A0h] [rbp+58h] BYREF

  v4 = 0;
  v21 = 0LL;
  if ( a3 && (unsigned int)PfLockSharedTryAcquire((struct _KTHREAD *)&unk_140E67518) )
  {
    v9 = qword_140E674F8;
    if ( a3 == *(_QWORD *)(qword_140E674F8 + 8) )
    {
LABEL_4:
      v10 = *(_QWORD *)(v9 + 16);
      PfLockSharedRelease((volatile signed __int64 *)&unk_140E67518);
      if ( unk_140E67538 != v10 )
      {
        if ( !(unsigned int)PfLockSharedTryAcquire((struct _KTHREAD *)&unk_140E67540) )
        {
          return v4;
        }
        if ( !dword_140E6752C )
        {
          goto LABEL_10;
        }
        v15 = (37
             * (37
              * (37
               * (37 * (37 * (37 * (37 * (unsigned __int8)v10 + BYTE1(v10)) + BYTE2(v10)) + BYTE3(v10)) + BYTE4(v10))
               + BYTE5(v10))
              + BYTE6(v10))
             + HIBYTE(v10)
             - 877075889) & (unsigned int)(dword_140E6752C - 1);
        v16 = (unsigned int)v15;
        v17 = (__int64 *)(unk_140E67520 + (v15 << unk_140E67528));
        v18 = *v17;
        if ( *v17 )
        {
          v19 = 0LL;
          v20 = 2654435761LL * v10;
          do
          {
            if ( v18 == v10 )
            {
              break;
            }
            if ( !v19 )
            {
              v19 = 2654435761LL * v10;
              if ( (v20 & 1) == 0 )
              {
                v19 = v20 + 1;
              }
            }
            v16 = (unsigned int)(dword_140E6752C - 1) & (v19 + v16);
            v17 = (__int64 *)(unk_140E67520 + (v16 << unk_140E67528));
            v18 = *v17;
          }
          while ( *v17 );
        }
        if ( *v17 )
        {
          unk_140E67538 = v10;
        }
        else
        {
LABEL_10:
          v4 = 1;
          unk_140E67578 = SharedUserData.TickCountQuad;
        }
        PfLockSharedRelease((volatile signed __int64 *)&unk_140E67540);
      }
      v11 = PfpPartitionReferenceParentSafeByProcess(&v21, a1);
      PfpRpLogDeprioEvent(v21, a3, a2, v4 != 0 ? a4 : 0);
      if ( v11 )
      {
        PfpPartitionDereferenceParent(v11);
      }
    }
    else
    {
      if ( (unsigned int)dword_140E674EC >= 0x20 )
      {
        v13 = dword_140E674EC & 0x1F;
        v14 = a3 & (-1LL << (dword_140E674EC & 0x1F));
        v9 = qword_140E674F0
           + 8LL
           * ((((unsigned int)dword_140E674EC >> 5) - 1) & (37
                                                          * (37
                                                           * (37
                                                            * (37
                                                             * (37
                                                              * (37
                                                               * (37 * (unsigned __int8)(a3 & (-1 << v13))
                                                                + (unsigned __int8)((unsigned __int16)(a3 & (-1 << v13)) >> 8))
                                                               + (unsigned __int8)(((unsigned int)a3 & (-1 << v13)) >> 16))
                                                              + (((unsigned int)a3 & (-1 << v13)) >> 24))
                                                             + BYTE4(v14))
                                                            + BYTE5(v14))
                                                           + BYTE6(v14))
                                                          + HIBYTE(v14)
                                                          - 877075889));
        while ( 1 )
        {
          v9 = *(_QWORD *)v9;
          if ( (v9 & 1) != 0 )
          {
            break;
          }
          if ( v14 == ((-1LL << (dword_140E674EC & 0x1F)) & *(_QWORD *)(v9 + 8)) )
          {
            if ( !v9 )
            {
              break;
            }
            qword_140E674F8 = v9;
            goto LABEL_4;
          }
        }
      }
      PfLockSharedRelease((volatile signed __int64 *)&unk_140E67518);
    }
  }
  return v4;
}
