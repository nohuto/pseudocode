/*
 * XREFs of PopFanUpdateStatistics
 * Callers:
 *     PopFanReadFanNoiseInfo
 *     PopFanSxEntry
 *     PopFanUpdateSpeed
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     PopFanFindBucketIndex
 */

void __fastcall PopFanUpdateStatistics(__int64 a1)
{
  unsigned int BucketIndex; // r8d
  __int64 v3; // r9
  int v4; // [rsp+30h] [rbp-49h] BYREF
  unsigned int v5; // [rsp+34h] [rbp-45h] BYREF
  __int64 v6; // [rsp+38h] [rbp-41h] BYREF
  __int64 v7; // [rsp+40h] [rbp-39h] BYREF
  __int64 v8; // [rsp+48h] [rbp-31h] BYREF
  char v9[32]; // [rsp+50h] [rbp-29h] BYREF
  __int64 *v10; // [rsp+70h] [rbp-9h]
  __int64 v11; // [rsp+78h] [rbp-1h]
  __int64 *v12; // [rsp+80h] [rbp+7h]
  __int64 v13; // [rsp+88h] [rbp+Fh]
  __int64 *v14; // [rsp+90h] [rbp+17h]
  __int64 v15; // [rsp+98h] [rbp+1Fh]
  int *v16; // [rsp+A0h] [rbp+27h]
  __int64 v17; // [rsp+A8h] [rbp+2Fh]
  int *v18; // [rsp+B0h] [rbp+37h]
  __int64 v19; // [rsp+B8h] [rbp+3Fh]

  if ( !*(_BYTE *)(a1 + 200) )
  {
    if ( *(_QWORD *)(a1 + 208) )
    {
      BucketIndex = PopFanFindBucketIndex(a1, *(_DWORD *)(a1 + 84), 0LL, 0LL);
      *(_QWORD *)(a1 + 8LL * BucketIndex + 216) += *(_QWORD *)&SharedUserData.InterruptTime.LowPart
                                                 - *(_QWORD *)(a1 + 208);
      if ( (unsigned int)dword_140E075F8 > 5 )
      {
        v5 = BucketIndex;
        v10 = &v6;
        v7 = *(_QWORD *)(a1 + 208);
        v6 = a1;
        v12 = &v7;
        v14 = &v8;
        v4 = *(_DWORD *)(a1 + 84);
        v16 = &v4;
        v18 = (int *)&v5;
        v11 = 8LL;
        v13 = 8LL;
        v8 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        v15 = 8LL;
        v17 = 4LL;
        v19 = 4LL;
        tlgWriteTransfer_EtwWriteTransfer(&dword_140E075F8, word_140051192, 0LL, v3, 7, v9);
      }
    }
    *(_QWORD *)(a1 + 208) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  }
}
