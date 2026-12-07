/*
 * XREFs of IpEnumerateFeatureFallbackParameters
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IpEnumerateFeatureFallbackParameters(__int64 a1)
{
  int v2; // esi
  KIRQL v3; // si
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v4; // rax
  KIRQL v5; // dl
  __int64 v7; // r15
  __int64 v8; // r14
  KIRQL v9; // r12
  __int64 v10; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v11; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v12; // r9
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+20h] [rbp-30h] BYREF

  if ( *(_DWORD *)(a1 + 32) == 1 )
  {
    v2 = *(_DWORD *)(a1 + 88);
    if ( !v2 )
    {
      v3 = KeAcquireSpinLockRaiseToDpc(&qword_140230A58);
      memset(&Enumerator, 0, sizeof(Enumerator));
      if ( dword_140230A50 )
      {
        RtlInitEnumerationHashTable(&stru_140230A28, &Enumerator);
        while ( 1 )
        {
          v4 = RtlEnumerateEntryHashTable(&stru_140230A28, &Enumerator);
          if ( !v4 )
          {
            break;
          }
          if ( v4[3].Linkage.Blink )
          {
            ++*(_DWORD *)(a1 + 88);
          }
        }
        RtlEndEnumerationHashTable(&stru_140230A28, &Enumerator);
      }
      v5 = v3;
LABEL_10:
      KeReleaseSpinLock(&qword_140230A58, v5);
      return 0LL;
    }
    v7 = *(_QWORD *)(a1 + 16);
    if ( v7 )
    {
      v8 = *(_QWORD *)(a1 + 56);
      if ( v8 )
      {
        *(_DWORD *)(a1 + 88) = 0;
        v9 = KeAcquireSpinLockRaiseToDpc(&qword_140230A58);
        memset(&Enumerator, 0, sizeof(Enumerator));
        if ( dword_140230A50 )
        {
          RtlInitEnumerationHashTable(&stru_140230A28, &Enumerator);
          while ( 1 )
          {
            v11 = RtlEnumerateEntryHashTable(&stru_140230A28, &Enumerator);
            v12 = v11;
            if ( !v11 )
            {
              break;
            }
            if ( v11[3].Linkage.Blink )
            {
              v10 = *(unsigned int *)(a1 + 88);
              if ( (_DWORD)v10 == v2 )
              {
                break;
              }
              *(LIST_ENTRY *)(v7 + 20 * v10) = v12[1].Linkage;
              *(_DWORD *)(v7 + 20LL * *(unsigned int *)(a1 + 88) + 16) = 0;
              *(_BYTE *)(v8 + 8LL * *(unsigned int *)(a1 + 88) + 4) = (HIDWORD(v12[3].Linkage.Blink->Blink) != 0) | *(_BYTE *)(v8 + 8LL * *(unsigned int *)(a1 + 88) + 4) & 0xFE;
              *(_BYTE *)(v8 + 8LL * *(unsigned int *)(a1 + 88) + 4) ^= (*(_BYTE *)(v8
                                                                                 + 8LL * *(unsigned int *)(a1 + 88)
                                                                                 + 4) ^ (2
                                                                                       * LOBYTE(v12[3].Linkage.Blink[1].Flink))) & 2;
              *(_DWORD *)(v8 + 8LL * *(unsigned int *)(a1 + 88)) = v12[3].Linkage.Blink->Blink;
              *(_BYTE *)(v8 + 8LL * (unsigned int)(*(_DWORD *)(a1 + 88))++ + 5) = BYTE4(v12[3].Linkage.Blink->Blink);
            }
          }
          RtlEndEnumerationHashTable(&stru_140230A28, &Enumerator);
        }
        v5 = v9;
        goto LABEL_10;
      }
    }
  }
  return 3221225485LL;
}
